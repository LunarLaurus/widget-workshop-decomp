"""Links the whole WIDGET.EXE again with Borland's own linker, with the compiled files of src/ in it, and compares every byte.

usage: python -I tools/relink.py                   all of src/, the whole-file proof
       python -I tools/relink.py src/A.cpp ...     only these files; everything else is cut out of the original exe
       python -I tools/relink.py --only-src        check the source files without the link (faster, proves less)
       python -I tools/relink.py --none            no source at all: is the tool itself all right?
       python -I tools/relink.py --selftest        one right and three wrong files: does the tool see what is wrong?
  --lib                take the run-time library from Borland's own C0W32.OBJ and CW32.LIB, not from the original exe
  --release 4.5|4.52   compiler and linker (default: see tools/bcc.py)
  --out DIR            where objects, map and new exe go (default build/relink)

First line: IDENTICAL ...  |  DIFF 0xADDRESS name (source file) ...  |  SETUP ... (what to do).  Exit 0 / 1 / 2.
--only-src prints SOURCE-OK in place of IDENTICAL.

A source file takes part when it has a comment line  // 0xADDRESS MATCH flags=... [size=N]  above each finished function.
A function with another word (OPEN, ...) or without a line stays cut out. What is checked, in this order:
  1. the file compiles and the bytes of each MATCH function are the bytes at its address (addresses inside the bytes left out);
  2. the file is linked in the place of the original bytes. The linker fills in every call and data address from the NAMES that the
     source uses. fn_0041783b and g_00491488 mean these addresses; a function with a real name has the address of its MATCH line;
     any other name needs a line "0xADDRESS name" in config/link_names.txt. So a call to the wrong function gives DIFF.
  3. the new exe must have the same size and the same bytes as the original.
A file that fails step 1 is reported and left out. It is never forced: one MATCH line that is not true gives DIFF.
How it works, and what is written into the exe after the link (4 bytes, the link time): docs/RELINK.md. Standard library only."""
import argparse, bisect, concurrent.futures, csv, hashlib, json, os, pathlib, re, shutil, struct, sys, tempfile, time

ROOT = pathlib.Path(__file__).resolve().parent.parent
sys.path[:0] = [str(ROOT / 'tools'), str(ROOT / 'kit' / 'tools')]
try:
    import borland_omf as B, exe_to_res, omf_write as W
except ImportError:
    print('SETUP the folder kit/ is empty.\n  Do: git submodule update --init'); sys.exit(2)
import bcc

# The exe's own layout, measured (docs/RELINK.md). [start, end) of what the linker got from objects; the rest is made by the linker.
#        kind    segment   class       start     end
AREAS = [('code', '_TEXT', 'CODE',     0x410000, 0x484793),
         ('data', '_DATA', 'DATA',     0x490000, 0x4a20b4),
         ('init', '_INIT_', 'INITDATA', 0x4a20b4, 0x4a22e2),
         ('exit', '_EXIT_', 'EXITDATA', 0x4a22e2, 0x4a2408),
         ('const', 'CONST', 'CONST',   0x4a2408, 0x4a2450),
         ('bss', '_BSS', 'BSS',        0x4a2450, 0x4a47ac)]
# With --lib: what is left for the program's own files when C0W32.OBJ and CW32.LIB give the rest.
OWN = {'code': (0x410073, 0x47bb50), 'data': (0x49006e, 0x4a0914), 'init': (0x4a20b4, 0x4a229a), 'exit': (0x4a22e2, 0x4a23fc),
       'const': (0x4a2408, 0x4a2408), 'bss': (0x4a2450, 0x4a4320)}
THUNKS = (0x484793, 0x485099)             # jmp [import], made by the linker
SEG = {k: (s, c) for k, s, c, a, b in AREAS}
KIND_OF = {'CODE': 'code', 'DATA': 'data', 'INITDATA': 'init', 'EXITDATA': 'exit', 'CONST': 'const', 'BSS': 'bss'}
SEGKIND = {s: k for k, s, c, a, b in AREAS}
LINK_TIME = 0x64121f33                    # DOS date and time: 1995-09-19 12:32:36
RES_TIME = 0x305ec66a                     # the same minute, in seconds since 1970
EXE = 'widget.exe'                        # the export table holds this name, in small letters
EXPORT = (0x41006e, '__GetExceptDLLinfo')
C0W32 = set('__acrtused __GetExceptDLLinfo __TLS_index __TLS_index4 ___isGUI ___isDLL __hInstance'.split())
IMPORT_NAME = {'wsprintfA': '_wsprintfA'}     # imports whose object name differs
DEF = 'NAME WIDGET\r\n'
ADDRNAME = re.compile(r'(?:^|[^0-9a-zA-Z])[A-Za-z]{1,6}_(00[4][0-9a-f]{5})(?![0-9a-f])')
HEAD = re.compile(r'^\s*//\s*0x([0-9a-fA-F]{6,8})\s+(\w[\w-]*)(.*)$', re.M)


class Stop(Exception):
    """A setup problem; the text says what to do."""


class Refused(Exception):
    """A source file that does not do what its MATCH line says."""


class Piece:
    """A range of the exe that one object fills: cut out of the exe, or an item of a source file."""
    def __init__(self, kind, start, end, src=None, data=None, fix=(), label=''):
        self.kind, self.start, self.end, self.src, self.data, self.fix, self.label = kind, start, end, src, data, list(fix), label
        self.publics = {}                 # name -> offset

    @property
    def base(self):
        return '_at_%08x' % self.start


class Target:
    """The original exe."""
    def __init__(self, path):
        self.path = path
        want = json.loads((ROOT / 'target.json').read_text())
        if not path.exists():
            raise Stop('orig/WIDGET.EXE is missing. Copy it there from your own disc, then run tools/verify_target.py.')
        self.d = path.read_bytes()
        if hashlib.sha256(self.d).hexdigest() != want['sha256']:
            raise Stop('orig/WIDGET.EXE is another file than the one in target.json. Run tools/verify_target.py.')
        self.pe = B.PE(str(path))
        self.relocs = sorted(self.pe.relocs())
        slots = self.pe.imports()
        self.imports = [slots[a] for a in sorted(slots)]
        self.thunk = {}
        for i in range((THUNKS[1] - THUNKS[0]) // 6):
            a = THUNKS[0] + 6 * i
            if self.pe.read(a, 2) == b'\xff\x25':
                n = slots[self.pe.u32(a + 2)]; self.thunk[a] = IMPORT_NAME.get(n, n)

    def read(self, a, n):
        """Bytes at an address; memory behind the end of the file reads as zeros."""
        b = self.pe.read(a, n)
        return b + b'\0' * (n - len(b))

    def u32(self, a):
        return struct.unpack('<I', self.read(a, 4))[0]

    def relocs_in(self, lo, hi):
        return self.relocs[bisect.bisect_left(self.relocs, lo):bisect.bisect_left(self.relocs, hi)]


def use_library():
    """--lib: the ranges shrink to the program's own part."""
    AREAS[:] = [(k, s, c) + OWN[k] for k, s, c, a, b in AREAS]


def corrected_library(d):
    """CW32.LIB with the one difference between the CD's library and the exe: in _vector_delete_ (vdel.cpp) two instructions
    give the destructor its arguments in the other registers. The exe has the version that is right."""
    old, new = bytes.fromhex('8bd3b802000000'), bytes.fromhex('ba020000008bc3')
    k = d.find(b'\x08vdel.cpp'); at = d.find(old, k)
    if k < 0 or not k < at < k + 0x800:
        raise Stop('CW32.LIB is not the one of Borland C++ 4.5 or 4.52: its module vdel.cpp looks different')
    return d[:at] + new + d[at + 7:]                           # same bytes in another order: the record's checksum stays right


def area(a):
    """The kind of the area that holds an address; the end of an area counts when nothing begins there."""
    for k, s, c, lo, hi in AREAS:
        if lo <= a < hi:
            return k
    return None


# ---------------------------------------------------------------- source files

STARTUP_SEGMENTS = ('_INIT_', '_EXIT_')


def startups(o):
    """The functions the start-up and exit records of an object point at: [(name, start, end)] in _TEXT, named as the gate names them
    (_INIT_, then _INIT_2 and so on, and the same for _EXIT_). Borland writes them for a file's static objects, with no public name.
    Each runs to the next public or record in _TEXT, or to its end."""
    starts = []
    for kind in STARTUP_SEGMENTS:
        n = 0
        for seg, site, rel, how, tgt, add in o.fixups:
            if seg.split('#')[0] == kind and how == 'seg' and not rel and tgt == '_TEXT':
                n += 1
                starts.append((kind if n == 1 else '%s%d' % (kind, n), add))
    ends = sorted({off for s, off in o.publics.values() if s == '_TEXT'} | {a for _, a in starts})
    size = len(o.data.get('_TEXT', b''))
    return [(name, a, next((e for e in ends if e > a), size)) for name, a in starts]


class Source:
    """One compiled source file: which functions it claims, and where every part of it stands in the exe."""
    def __init__(self, path, exe):
        self.path, self.exe = path, exe
        self.name = str(path.relative_to(ROOT)).replace('\\', '/') if path.is_relative_to(ROOT) else str(path)
        text = path.read_text(encoding='latin-1')
        self.claims = []                                       # (address, size or None)
        for m in HEAD.finditer(text):
            if m.group(2) == 'MATCH':
                s = re.search(r'\bsize=(\d+|0x[0-9a-fA-F]+)', m.group(3))
                self.claims.append((int(m.group(1), 16), int(s.group(1), 0) if s else None))
        self.text, self.items, self.at, self.unproven, self.notes = text, [], {}, {}, []

    def compile(self, release):
        flags = bcc.source_flags(self.path)
        obj, log = bcc.compile(self.path, flags, release)
        if not obj:
            err = [x for x in log.splitlines() if x.startswith(('Error', 'Fatal'))]
            raise Refused('%s does not compile (%s): %s' % (self.name, flags, err[0] if err else log.strip()[:200]))
        self.read_object(obj)

    def read_object(self, obj):
        self.o = B.Obj(obj)
        self.fix = {}
        for f in self.o.fixups:
            self.fix.setdefault(f[0], []).append(f)
        self.funcs = self.o.functions()                        # publics of _TEXT: (name, start, end)
        self.startups = startups(self.o)                       # the start-up and exit functions of static objects, which have no public
        used = [f[5] for f in self.o.fixups if f[3] == 'seg']  # offsets that something points to
        self.cuts = {}
        for seg in set(self.o.seglen) | set(self.o.data):
            c = {0} | {f[5] for f in self.o.fixups if f[3] == 'seg' and f[4] == seg} | {o for s, o in self.o.publics.values() if s == seg}
            self.cuts[seg] = sorted(c)

    def bytes_differ(self, seg, off, n, at):
        """The first difference between n compiled bytes and the exe at an address, or None. A call inside the file that the compiler
        already filled in may lead elsewhere in the exe when the other function stands elsewhere; it becomes a fixup by name."""
        mine, orig = bytes(self.o.data.get(seg, b'')[off:off + n]), self.exe.read(at, n)
        mask = self.o.mask.get(seg, ())
        inner, i = [], 0
        while i < n:
            if off + i in mask or mine[i] == orig[i]:
                i += 1; continue
            for k in range(max(0, i - 3), i + 1):              # inside the operand of a call or jump?
                if k and mine[k - 1] in (0xE8, 0xE9) and k + 4 <= n:
                    t = off + k + 4 + struct.unpack_from('<i', mine, k)[0]
                    f = next((f[0] for f in self.funcs if f[1] == t), None)
                    if f:
                        inner.append((k, f)); i = k + 4; break
            else:
                return i, []
        return None, inner

    def place(self, chosen=None):
        """Step 1: every MATCH function against its address, then all data that these functions point to.
        chosen (tools/check.py): address -> (name, offset, size) when the caller already knows which function is meant."""
        o, exe, left = self.o, self.exe, []
        todo = []
        free = {f[0]: f for f in self.funcs + self.startups}
        for at, size in self.claims:
            if area(at) != 'code':
                raise Refused('%s: 0x%08x is not an address of program code' % (self.name, at))
            hits = []
            for name, a, b in [] if chosen else self.funcs + self.startups:
                n = size or b - a
                if name in free and a + n <= len(o.data.get('_TEXT', b'')) and self.bytes_differ('_TEXT', a, n, at)[0] is None:
                    hits.append((name, a, n))
            if chosen:
                hits = [chosen[at]]
            named = [h for h in hits if '%08x' % at in h[0]]
            hits = named or hits
            if not hits:
                raise Refused('%s does not give the bytes at 0x%08x. Do: compare that function alone (AGENTS.md, "Matching one function"), '
                              'or write OPEN in place of MATCH' % (self.name, at))
            name, a, n = hits[0]
            del free[name]
            self.at[name] = at
            todo.append(('_TEXT', a, n, at, name))
        seen = {}
        while todo:
            seg, off, n, at, label = todo.pop(0)
            if (seg, off) in seen:
                if seen[seg, off] != at:
                    raise Refused('%s: one piece of its %s is needed at 0x%08x and at 0x%08x' % (self.name, seg, seen[seg, off], at))
                continue
            seen[seg, off] = at
            kind = self.kind_of(seg)
            data = None if kind == 'bss' else bytearray(o.data.get(seg, b'')[off:off + n])
            fix = []
            if data is not None:
                bad, inner = self.bytes_differ(seg, off, n, at)
                fix += [(k, True, f) for k, f in inner]
                for k, f in inner:
                    data[k:k + 4] = b'\0' * 4
                if bad is not None:
                    raise Refused('%s: the %s it uses at 0x%08x differs from the exe at byte %d%s' % (self.name,
                                  'text or data' if kind != 'code' else 'code', at, bad, class_names(at, data) if kind == 'code' else ''))
                for s, x, rel, how, tgt, add in self.fix.get(seg, ()):
                    if not off <= x < off + n:
                        continue
                    v = exe.u32(at + x - off)
                    if rel:
                        v = (v + at + x - off + 4) & 0xffffffff
                    if how == 'ext' and tgt not in o.communals:
                        fix.append((x - off, rel, tgt)); self.unproven.setdefault(tgt, ((v - add) & 0xffffffff, at)); continue
                    if how not in ('ext', 'seg'):
                        raise Refused('%s: a kind of address that this tool does not know, at 0x%08x' % (self.name, at + x - off))
                    # its own data, or its own code: the exe says where that stands; the bytes there are compared next
                    if how == 'ext':
                        tseg, toff = tgt, 0; tat = (v - add) & 0xffffffff
                    else:
                        tseg = tgt
                        cut = self.cuts.get(tseg, [0]); toff = cut[bisect.bisect_right(cut, add) - 1]; tat = (v - (add - toff)) & 0xffffffff
                    struct.pack_into('<I', data, x - off, add - toff)
                    if tseg == seg and off <= toff < off + n:
                        fix.append((x - off, rel, None)); struct.pack_into('<I', data, x - off, add - off); continue
                    fix.append((x - off, rel, '_at_%08x' % tat if tseg != '_TEXT' else ('*text', toff, tat)))
                    if tseg == '_TEXT':
                        continue
                    if area(tat) is None:
                        raise Refused('%s: its data would stand at 0x%08x, outside the exe' % (self.name, tat))
                    cut = self.cuts.get(tseg, [0]); k = bisect.bisect_right(cut, toff)
                    end = cut[k] if k < len(cut) else (o.communals.get(tseg) or o.seglen.get(tseg) or len(o.data.get(tseg, b'')))
                    if k >= len(cut):
                        end = toff + without_filling(bytes(o.data.get(tseg, b'')[toff:end]), end, exe.read(tat, end - toff))
                    todo.append((tseg, toff, end - toff, tat, ''))
            if n:
                self.items.append(Piece(kind, at, at + n, self, data, fix, label))
        for p in self.items:                                   # the file's own function used as an address
            for i, (x, rel, t) in enumerate(p.fix):
                if isinstance(t, tuple):
                    f = next((f[0] for f in self.funcs if f[1] == t[1]), None)
                    if not f:
                        raise Refused('%s: an address inside its code that is not the start of a function' % self.name)
                    p.fix[i] = (x, rel, f); self.unproven.setdefault(f, (t[2], p.start))

    def kind_of(self, seg):
        s = self.o.communal_seg.get(seg, seg).split('#')[0]
        if s not in SEGKIND:
            raise Refused('%s: segment %s is not known to this tool' % (self.name, s))
        return SEGKIND[s]


def without_filling(ours, end, exes):
    """Length of the last piece of a segment. Behind the last text literal of a file the compiler fills up to a multiple of 4 with zeros;
    where the exe has the next text there, those zeros are no part of the function's data."""
    text = ours.rstrip(b'\0'); n = len(ours)
    if end % 4 or not text or not all(32 <= c < 127 or c in b'\t\r\n' for c in text) or not 1 < n - len(text) <= 4:
        return n
    first = next((i for i in range(n) if ours[i] != exes[i]), n)
    return first if first > len(text) else n


def class_names(at, ours):
    """When `at` holds one of Borland's type records: the class name in the exe and the one in our file. Otherwise an empty text."""
    table = ROOT / 'tables' / 'code_other.csv'
    row = next((r for r in csv.DictReader(table.open(encoding='utf-8')) if int(r['address'], 16) == at and r['kind'] == 'type record'), None) if table.is_file() else None
    if not row:
        return ''
    n = struct.unpack_from('<H', ours, 6)[0] if len(ours) > 8 else 0; name = bytes(ours[n:]).split(b'\0')[0].decode('latin-1') if 8 <= n < len(ours) else '?'
    return '. That is a type record: the class is "%s" in the exe and "%s" in this file' % (row['name'], name) + (
        '; its size, bases or members differ' if name == row['name'] else '')


def names_file(name):
    out = {}
    f = ROOT / 'config' / name
    if f.exists():
        for n, line in enumerate(f.read_text(encoding='latin-1').splitlines(), 1):
            line = line.split('#')[0].split()
            if not line:
                continue
            try:
                out[line[1]] = int(line[0], 16)
            except (IndexError, ValueError):
                raise Stop('config/%s line %d must be: 0xADDRESS name' % (name, n))
    return out


# ---------------------------------------------------------------- the link

class Link:
    def __init__(self, exe, sources, library=None):
        self.exe, self.sources = exe, sources
        self.pieces, self.names, self.byname, self.addr = {}, {}, {}, {}
        self.given = {**names_file('library_names.txt'), **names_file('link_names.txt')}
        self.order = [IMPORT_NAME.get(n, n) for n in exe.imports]
        for s in sources:
            for n, a in s.at.items():
                self.byname.setdefault(n, a)
        self.lib = library or {}                               # with --lib: name -> address
        self.libat = sorted((a, n) for n, a in self.lib.items() if area(a) is None)
        self.lay_out()

    def lay_out(self):
        """The areas of the exe as a row of pieces: the source items at their addresses, the original bytes between them."""
        items = {k: [] for k in SEG}
        self.twice = []
        for s in sorted(self.sources, key=lambda s: -len(s.at)):  # the file with more functions goes first
            for p in sorted(s.items, key=lambda p: p.kind != 'code'):
                row = items[p.kind]; k = bisect.bisect_left([q.start for q in row], p.start)
                near = [q for q in row[max(0, k - 1):k + 1] if q.start < p.end and p.start < q.end]
                if near and p.label:
                    if (near[0].start, near[0].end) != (p.start, p.end):
                        raise Stop('the code at 0x%08x in %s overlaps the code at 0x%08x in %s: check the addresses and size= in the MATCH '
                                   'lines' % (p.start, s.name, near[0].start, near[0].src.name))
                    self.twice.append('%s: 0x%08x is also in %s, which was linked; delete one of them' % (s.name, p.start, near[0].src.name))
                    continue
                if not near:                                   # shared text and data: one copy is enough, both were compared
                    row.insert(k, p)
        for kind, seg, cls, lo, hi in AREAS:
            row, at = [], lo
            for p in items[kind] + [None]:
                end = p.start if p else hi
                if end > at:
                    row.append(self.cut(kind, at, end))
                if p:
                    if p.end > hi:
                        raise Stop('%s: an item of kind %s runs over the end of its area, 0x%08x' % (p.src.name, kind, hi))
                    row.append(p); at = p.end
            self.pieces[kind] = row
        self.starts = {k: [p.start for p in r] for k, r in self.pieces.items()}
        for row in self.pieces.values():
            for p in row:
                if p.src is None:
                    for r in p.rel:
                        v = self.exe.u32(r)
                        sym, base = self.at_address(v)
                        p.fix.append((r - p.start, False, sym)); struct.pack_into('<I', p.data, r - p.start, v - base)
        for row in self.pieces.values():
            for p in row:
                if p.src is not None:
                    p.fix = [(x, rel, self.symbol(p.src, t)) for x, rel, t in p.fix]

    def cut(self, kind, lo, hi):
        """A piece of the original. Its absolute addresses become fixups (.reloc lists them all). Its relative calls stay as they are:
        the pieces do not move, and one that did would give DIFF."""
        p = Piece(kind, lo, hi, None, None if kind == 'bss' else bytearray(self.exe.read(lo, hi - lo)))
        p.rel = self.exe.relocs_in(lo, hi)
        if p.rel and p.rel[-1] + 4 > hi:
            raise Stop('0x%08x: the end of an original piece lies inside an address' % hi)
        return p

    def piece_of(self, a):
        k = area(a) or ('bss' if a == AREAS[-1][4] else None)  # the first byte behind the memory counts too
        return self.pieces[k][bisect.bisect_right(self.starts[k], a) - 1] if k else None

    def at_address(self, a):
        """(symbol, address of the symbol) to reach an address"""
        if a in self.exe.thunk:
            return self.exe.thunk[a], a
        p = self.piece_of(a)
        if p is None:
            k = bisect.bisect_right(self.libat, (a, '~~~~')) - 1
            if k < 0:
                raise Stop('the original uses address 0x%08x, which no piece holds' % a)
            self.addr[self.libat[k][1]] = self.libat[k][0]
            return self.libat[k][1], self.libat[k][0]
        p.publics[p.base] = 0; self.addr[p.base] = p.start
        return p.base, p.start

    def symbol(self, src, t):
        """The link name for a name the source uses, defined at the address that the NAME stands for (not read from the exe)."""
        if t is None:
            return None
        m = re.match(r'_at_([0-9a-f]{8})$', t) or ADDRNAME.search(t)
        if m:
            a = int(m.group(1), 16)
        elif t in src.at:
            a = src.at[t]
        elif t in self.order:
            return t
        elif t in self.given:
            a = self.given[t]
        elif t in self.byname:
            a = self.byname[t]
        else:
            a, where = src.unproven[t]
            src.notes.append((a, t, where))
        if a in self.exe.thunk:
            return self.exe.thunk[a]
        p = self.piece_of(a)
        if p is None and any(x == a for x, n in self.libat):
            return next(n for x, n in self.libat if x == a)
        if p is None:
            raise Stop('%s: %s means address 0x%08x, which is outside code and data' % (src.name, t, a))
        while self.names.setdefault(t, a) != a:                # two files may use one name for two things (guessed structs)
            t += '~'
        p.publics[t] = a - p.start
        return t

    # ---- writing objects

    def first_object(self):
        """Gives the order of segments and imports, and the entry point."""
        names = ['']
        for k, s, c, a, b in AREAS:
            names += [s, c]
        o = W.theadr('first.asm') + W.lnames(names)
        for i, (k, s, c, a, b) in enumerate(AREAS):
            o += W.segdef(0x29, 0, 2 + 2 * i, 3 + 2 * i, 1, big=False)
        o += W.lnames(['FLAT', 'DGROUP']) + W.grpdef(len(names) + 1, []) + W.grpdef(len(names) + 2, [6, 5, 4, 3, 2])
        ext = self.order + [n for a, n in self.libat if a not in (0x410000, EXPORT[0]) and n not in C0W32]
        for i in range(0, len(ext), 30):
            o += W.extdef([(n, 0) for n in ext[i:i + 30]])
        if self.lib:
            return o + W.encode(0x8A, b'\0')                    # C0W32.OBJ has the entry point
        return o + W.encode(0x8A, bytes([0xC1, 0x10, 1, 1, 0, 0]))      # start: first byte of _TEXT

    def object(self, p):
        seg, cls = SEG[p.kind]
        o = W.theadr(p.src.path.name if p.src else 'cut_%08x' % p.start) + W.lnames(['', seg, cls])
        o += W.segdef(0x29, p.end - p.start, 2, 3, 1)          # byte aligned: the next piece follows at once
        if p.kind != 'code':
            o += W.lnames(['DGROUP']) + W.grpdef(4, [1])
        ext = {}
        for x, rel, t in p.fix:
            if t is not None:
                ext.setdefault(t, len(ext) + 1)
        l = list(ext)
        for i in range(0, len(l), 20):
            o += W.extdef([(n, 0) for n in l[i:i + 20]])
        pub = [(n, off, 0) for n, off in sorted(p.publics.items(), key=lambda q: q[1])]
        for i in range(0, len(pub), 20):
            o += W.pubdef(0, 1, pub[i:i + 20])
        if EXPORT[1] in p.publics:
            o += W.encode(0x88, bytes([0x40, 0xA0, 0x02, 0x00, len(EXPORT[1])]) + EXPORT[1].encode() + b'\0')
        if p.data is not None:
            fix, k, at, n = sorted(p.fix, key=lambda f: f[0]), 0, 0, len(p.data)
            while at < n:
                end = min(at + 1000, n); here = []
                while k < len(fix) and fix[k][0] < end:
                    here.append(fix[k]); end = max(end, fix[k][0] + 4) if fix[k][0] + 4 > end else end; k += 1
                o += W.ledata(1, at, bytes(p.data[at:end]))
                if here:
                    o += W.fixupp32([(0 if rel else 1, 9, x - at, 5, None, 0 if t is None else 2, 1 if t is None else ext[t], None)
                                     for x, rel, t in here])
                at = end
        return o + W.encode(0x8A, b'\0')

    def run(self, final, release):
        """Link in a folder of our own, so that two runs do not disturb each other; then it takes the place of the last one."""
        if final.exists() and any(final.iterdir()) and not (final / 'link.rsp').exists():
            raise Stop('the folder %s holds other files. Give an empty or new folder with --out' % final)
        final.parent.mkdir(parents=True, exist_ok=True)
        out = pathlib.Path(tempfile.mkdtemp(prefix='relink-', dir=str(final.parent)))
        try:
            return self.link(out, release)
        finally:
            shutil.rmtree(final, ignore_errors=True)
            try:
                out.rename(final)
            except OSError:
                shutil.rmtree(out, ignore_errors=True)         # another run was faster; its files are as good

    def link(self, out, release):
        p = self.piece_of(EXPORT[0])
        if p:
            p.publics[EXPORT[1]] = EXPORT[0] - p.start
        for n, ad in self.lib.items():                         # what the library needs from the program: WinMain, _matherr
            if area(ad):
                self.piece_of(ad).publics[n] = ad - self.piece_of(ad).start
        files = ['first.obj']
        (out / 'first.obj').write_bytes(self.first_object())
        for kind in SEG:
            for p in self.pieces[kind]:
                files.append('p%05d.obj' % len(files))
                (out / files[-1]).write_bytes(self.object(p))
        exe_to_res.write_res(exe_to_res.read_resources(self.exe.pe), str(out / 'widget.res'))
        (out / 'widget.def').write_text(DEF, newline='')
        libs = 'import32.lib'
        if self.lib:
            files.insert(0, 'c0w32.obj'); libs = 'import32.lib rtl.lib'
            (out / 'rtl.lib').write_bytes(corrected_library(pathlib.Path(bcc.lib('CW32.LIB', release)).read_bytes()))
        folder = os.path.dirname(bcc.lib('IMPORT32.LIB', release))
        lines = [' '.join(files[i:i + 6]) for i in range(0, len(files), 6)]
        rsp = '/Tpe /aa /c /m /s /Gm -L%s +\r\n' % bcc.compiler(release).win(folder) + '+\r\n'.join(lines)
        rsp += ',%s,widget.map,%s,widget.def,widget.res\r\n' % (EXE, libs)
        (out / 'link.rsp').write_text(rsp, newline='')
        for again in range(3):                                 # Wine under load sometimes fails to load the linker's own DLL
            rc, log = bcc.run('TLINK32.EXE', ['@link.rsp'], out, release, timeout=300)
            if "Couldn't load dll" not in log:
                break
        (out / 'link.log').write_text(log)
        new = out / EXE
        bad = [x for x in log.splitlines() if re.search(r'error|fatal|unresolved|warning', x, re.I)]
        if not new.exists() or any(not re.search('warning', x, re.I) for x in bad):
            raise Stop('the link failed (link.log in the output folder has all of it): %s' % (' | '.join(bad[:5]) or log[-300:]))
        d = bytearray(new.read_bytes())
        for off, b, what in stamp(d):
            d[off:off + len(b)] = b
        new.write_bytes(d)
        return bytes(d), len(files)


def stamp(d):
    """The bytes that no link can give, because they are the time of the link or were set by a later tool. -> [(offset, bytes, what)]"""
    pe = struct.unpack_from('<I', d, 0x3c)[0]
    out = [(pe + 8, struct.pack('<I', LINK_TIME), 'link time'), (pe + 72, struct.pack('<HH', 4, 0), 'subsystem version')]
    root = next(rp for n, va, vs, rp, rs, ch in _sections(d) if n == '.rsrc'); todo = [root]
    while todo:
        o = todo.pop(); out.append((o + 4, struct.pack('<I', RES_TIME), 'resource folder time'))
        for i in range(sum(struct.unpack_from('<HH', d, o + 12))):
            e = struct.unpack_from('<I', d, o + 20 + 8 * i)[0]
            if e & 0x80000000:
                todo.append(root + (e & 0x7fffffff))
    return out


def _sections(d):
    pe = struct.unpack_from('<I', d, 0x3c)[0]
    for i in range(struct.unpack_from('<H', d, pe + 6)[0]):
        o = pe + 24 + struct.unpack_from('<H', d, pe + 20)[0] + 40 * i
        vs, va, rs, rp = struct.unpack_from('<IIII', d, o + 8)
        yield d[o:o + 8].rstrip(b'\0').decode('latin-1'), va + 0x400000, vs, rp, rs, 0


def where(link, exe, i):
    """(address or None, section, piece) of a file offset"""
    for n, va, vs, rp, rs, ch in exe.pe.sections:
        if rp <= i < rp + rs:
            a = va + i - rp
            return a, n, link.piece_of(a)
    return None, 'header', None


def describe(link, exe, i):
    a, sec, p = where(link, exe, i)
    if a is None:
        return 'file offset 0x%x in the header' % i
    if p is None:
        return '0x%08x in %s (made by the linker)' % (a, sec)
    if p.src is None:
        return '0x%08x in an original piece of %s' % (a, sec)
    line = '0x%08x %s (%s)' % (p.start, p.label or p.kind, p.src.name)
    for x, rel, t in p.fix:                                    # a call or address that leads elsewhere
        if p.start + x <= a < p.start + x + 4:
            v = exe.u32(p.start + x)
            if rel:
                v = (v + p.start + x + 4) & 0xffffffff
            line += ': it uses %s, the original uses 0x%08x there' % (t or 'itself', v)
            break
    else:
        line += ': byte %d of it' % (a - p.start)
    return line


def main(argv):
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('files', nargs='*'); ap.add_argument('--only-src', action='store_true'); ap.add_argument('--none', action='store_true')
    ap.add_argument('--selftest', action='store_true'); ap.add_argument('--lib', action='store_true'); ap.add_argument('--release'); ap.add_argument('--out', default='build/relink')
    a = ap.parse_args(argv); t0 = time.time()
    if a.selftest:
        return selftest(a.release)
    exe = Target(ROOT / 'orig' / 'WIDGET.EXE')
    paths = [pathlib.Path(f).resolve() for f in a.files] or ([] if a.none else sorted((ROOT / 'src').rglob('*.cpp')))
    for f in paths:
        if not f.is_file():
            raise Stop('no such source file: %s' % f)
    good, refused, library = [], [], None
    if a.lib:
        use_library(); library = names_file('library_names.txt')
    sources = [Source(f, exe) for f in paths]; idle = sum(1 for s in sources if not s.claims); sources = [s for s in sources if s.claims]
    bcc.compiler(a.release)                                    # stops here when the compiler is missing
    def build(s):
        try:
            s.compile(a.release); return None
        except Refused as e:
            return str(e)
    import check                                               # the rules for the text hold here too
    def build_(s):
        bad = check.lint_file(s.path.resolve())
        return '%s line %d: %s (AGENTS.md)' % (check.rel(bad[0][0]), bad[0][1], bad[0][2]) if bad else build(s)
    with concurrent.futures.ThreadPoolExecutor(4) as pool:
        errors = list(pool.map(build_, sources))
    for s, err in zip(sources, errors):
        try:
            if err:
                raise Refused(err)
            s.place(); good.append(s)
        except Refused as e:
            refused.append(str(e))
    if a.files and not good and not refused:
        raise Stop('none of these files has a line "// 0xADDRESS MATCH flags=...": nothing was compared')
    if not a.none and not a.files and not good and not refused:
        raise Stop('src/ has no function marked MATCH: nothing was compared. Use --none to test the tool alone')
    link = Link(exe, good, library)
    funcs = sum(len(s.at) for s in good); size = sum(p.end - p.start for p in link.pieces['code'] if p.src)
    data = sum(p.end - p.start for k in link.pieces for p in link.pieces[k] if p.src and k != 'code')
    refs = sum(1 for s in good for p in s.items for f in p.fix if f[2])
    open_ = {}
    for s in good:
        for ad, n, at in s.notes:
            open_.setdefault(n, {}).setdefault(ad, (s.name, at))
    tail = ['from source: %d files, %d functions, %d bytes of code, %d bytes of data; %d calls and addresses filled in by name'
            % (len(good), funcs, size, data, refs)]
    if idle:
        tail.append('%d files have no MATCH line and were not used' % idle)
    if link.twice:
        tail.append('%d functions are in two files (one copy was linked), first: %s' % (len(link.twice), link.twice[0]))
    tail += ['LEFT OUT: ' + r for r in refused]
    if open_:
        out = ROOT / 'build' / 'open_names.txt'; out.parent.mkdir(exist_ok=True)
        out.write_text(''.join('0x%08x %s    # read at 0x%08x, used in %s\n' % (ad, n, at, f) for n, v in sorted(open_.items()) for ad, (f, at) in v.items()))
        tail.append('NOT PROVEN: %d names have no known address; the address was read from the exe, so their use proves nothing. They are in '
                    'build/open_names.txt. Do: copy a line to config/link_names.txt when you know from other evidence that it is right' % len(open_)
                    + (' (A name that another file of src/ defines is known only when you leave out the file names, or in tools/check.py)' if a.files else ''))
        tail += ['ONE NAME, TWO ADDRESSES: %s is %s' % (n, ' and '.join('0x%08x in %s' % (ad, f) for ad, (f, at) in v.items()))
                 for n, v in open_.items() if len(v) > 1][:10]
    if a.only_src:
        wrong = []
        for s in good:                                         # what the linker would fill in, against the exe
            for p in s.items:
                for x, rel, t in p.fix:
                    if t is None or t in link.order:
                        continue
                    q = p.start + x; v = exe.u32(q) + (q + 4 if rel else 0); add = struct.unpack_from('<I', p.data, x)[0]
                    if (link.names.get(t, link.addr.get(t)) + add - v) & 0xffffffff:
                        wrong.append(q)
        head = 'SOURCE-OK (no link was made)' if not refused and not wrong else 'DIFF %s' % (refused[0] if refused else describe(link, exe, _offset(exe, wrong[0])))
        print(head); print('\n'.join('  ' + x for x in ['ALSO DIFFERS: ' + describe(link, exe, _offset(exe, w)) for w in wrong[1:20]] + tail))
        return 1 if refused or wrong else 0
    out = pathlib.Path(a.out); out = out if out.is_absolute() else ROOT / out
    new, n = link.run(out, a.release)
    bad = [i for i in range(min(len(new), len(exe.d))) if new[i] != exe.d[i]]
    seen, lines = set(), []
    for i in bad:
        ad, sec, p = where(link, exe, i)
        key = (sec, p and p.start) if not p or p.src else (sec, ad & ~0xff)
        if key not in seen:
            seen.add(key); lines.append(describe(link, exe, i))
    same = not bad and len(new) == len(exe.d)
    if same and not refused:
        print('IDENTICAL %d bytes, SHA-256 %s' % (len(new), hashlib.sha256(new).hexdigest()))
    elif same:
        print('DIFF %s' % refused[0]); tail.insert(0, 'without the files that were left out the exe is IDENTICAL')
    else:
        print('DIFF %s' % (lines[0] if lines else 'the size: %d bytes, the original has %d' % (len(new), len(exe.d))))
        tail = ['%d bytes differ, in %d places' % (len(bad), len(lines))] + ['ALSO DIFFERS: ' + x for x in lines[1:20]] + tail
    tail.append('%d objects linked with TLINK32 in %.0f s; %d bytes of time and version set after the link (docs/RELINK.md)'
                % (n, time.time() - t0, sum(len(b) for o, b, w in stamp(new))))
    print('\n'.join('  ' + x for x in tail))
    return 0 if same and not refused else 1


SELFTEST = [                              # (what, source, word that the first line must have)
    ('right source', '''// 0x00417915 MATCH flags=-3
extern int g_00491488; extern char g_004a2715; extern void fn_0041783b(int);
char* fn_00417915(int a) { if (g_00491488 == 0) fn_0041783b(a); return &g_004a2715; }''', 'IDENTICAL'),
    ('call to another function', '''// 0x00417915 MATCH flags=-3
extern int g_00491488; extern char g_004a2715; extern void fn_0041783c(int);
char* fn_00417915(int a) { if (g_00491488 == 0) fn_0041783c(a); return &g_004a2715; }''', 'uses @fn_0041783c$qi, the original uses 0x0041783b'),
    ('another variable', '''// 0x00417915 MATCH flags=-3
extern int g_0049148c; extern char g_004a2715; extern void fn_0041783b(int);
char* fn_00417915(int a) { if (g_0049148c == 0) fn_0041783b(a); return &g_004a2715; }''', 'uses _g_0049148c, the original uses 0x00491488'),
    ('another instruction', '''// 0x00417915 MATCH flags=-3
extern int g_00491488; extern char g_004a2715; extern void fn_0041783b(int);
char* fn_00417915(int a) { if (g_00491488 != 0) fn_0041783b(a); return &g_004a2715; }''', 'does not give the bytes at 0x00417915')]


def selftest(release):
    """One right file and three wrong ones: the tool must see the difference."""
    import contextlib, io
    d = ROOT / 'build' / 'relink-selftest'; d.mkdir(parents=True, exist_ok=True); ok = 0; rows = []
    for i, (what, text, want) in enumerate(SELFTEST):
        f = d / ('t%d.cpp' % i); f.write_text(text + '\n'); b = io.StringIO()
        with contextlib.redirect_stdout(b):
            rc = main([str(f), '--out', str(d / 'link')] + (['--release', release] if release else []))
        first = b.getvalue().splitlines()[0]; good = want in first and rc == (0 if i == 0 else 1); ok += good
        rows.append('%s %s -> %s' % ('ok  ' if good else 'FAIL', what, first))
    print('OK the tool tells right from wrong (%d of %d cases)' % (ok, len(rows)) if ok == len(rows) else 'FAIL %d of %d cases' % (len(rows) - ok, len(rows)))
    print('\n'.join('  ' + r for r in rows)); return 0 if ok == len(rows) else 1


def _offset(exe, a):
    return next(rp + a - va for n, va, vs, rp, rs, ch in exe.pe.sections if va <= a < va + rs)


if __name__ == '__main__':
    try:
        sys.exit(main(sys.argv[1:]))
    except (Stop, bcc.SetupError) as e:
        print('SETUP %s' % e); sys.exit(2)
