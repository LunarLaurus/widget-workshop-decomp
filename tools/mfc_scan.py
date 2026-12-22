"""Name the MFC functions of the exe with YOUR OWN copy of Microsoft's MFC 3.0 source (Visual C++ 2.0, folder MFC).

usage: python -I tools/mfc_scan.py D:/MSVC20/MFC          compile it, find its functions, write the tables
       python -I tools/mfc_scan.py D:/MSVC20/MFC --check  the same, but only compare with the table that is there
  --explain ADDR    show how our function differs from the one at this address (goes to the screen, never commit it)
  --flags "..."     other compiler switches     --release 4.52   another compiler     --jobs N   compile N files at a time

Needs capstone, the compiler (python -I tools/bcc.py --selftest) and the tables of tools/build_map.py and tools/rtti.py.
Works in build/mfc (ignored by git): a copy of the source with the few changes of docs/MFC.md, and the objects.
Nothing of Microsoft's text goes into the table: only address, size, name, file and state.

States   match     every byte is the same (addresses masked) and every call and data reference that can be checked points where it should
         shape     every byte is the same, but a reference disagrees or another function has the same bytes and nothing tells them apart
         near NN   the function is known by its place or by who refers to it; NN percent of its instructions are the same
First line: OK | DIFFERENT | SETUP.  Exit 0 / 1 / 2."""
import argparse, collections, concurrent.futures, csv, difflib, hashlib, io, os, pathlib, re, shutil, sys

ROOT = pathlib.Path(__file__).resolve().parent.parent
sys.path[:0] = [str(ROOT / 'tools'), str(ROOT / 'kit' / 'tools')]
FLAGS = '-3 -r- -k- -O -Ov -D_X86_ -DNDEBUG -D_MSC_VER=900 -D_AFX_PORTABLE -D_AFX_NO_DB_SUPPORT'
TABLE = ROOT / 'tables' / 'mfc_functions.csv'
WORK = ROOT / 'build' / 'mfc'
LIMIT = (0x45d000, 0x47bb50)                         # where we look; the library of Borland begins at the second address
SKIP = re.compile(r'(OLE(?!LOCK)|DB|DLL|MACSTUBS|AFXDBCS|SOCK|DOCMAPI|WINCTRL2|DOCKCONT|BARDOCK|BARSTAT|DLGPROP)', re.I)
# left out: needs OLE, ODBC, a DLL build or a Mac; the last four do not compile without changes and are not in the exe

# Our own stand-ins for headers of Microsoft's C library that Borland C++ 4.5 does not have
SHIM = {
    'objerror.h': '', 'ole2ui.h': '', 'eh.h': '#include <except.h>\n',
    'tchar.h': '#ifndef SHIM_TCHAR\n#define SHIM_TCHAR\n' + ''.join('#include <%s>\n' % h for h in (
        'stddef.h', 'string.h', 'stdlib.h', 'ctype.h', 'time.h', 'stdio.h')) + '''typedef unsigned char _TUCHAR;
#define __T(x) x
#ifndef _T
#define _T(x) x
#endif
#define __try try
typedef int (__cdecl *_PNH)(size_t);
extern "C" { _PNH __cdecl _set_new_handler(_PNH); int __cdecl wcslen(const wchar_t*); void __cdecl _endthreadex(unsigned);
unsigned long __cdecl _beginthreadex(void*, unsigned, unsigned (__stdcall*)(void*), void*, unsigned, unsigned*); }
#define _istlead(c) (0)
#define _tcsinc(p) ((p)+1)
#define _tcsdec(s,p) ((p)-1)
#define _tclen(p) (1)
#define _tccpy(a,b) (*(a)=*(b))
#define _tccmp(a,b) (*(a)-*(b))
#define _TEOF EOF
''' + ''.join('#define %s %s\n' % tuple(x.split(':')) for x in (
        '_tWinMain:WinMain _tcslen:strlen _tcscmp:strcmp _tcsicmp:stricmp _tcsnicmp:strnicmp _tcsncmp:strncmp _tcscoll:strcoll _tcsrev:strrev '
        '_tcsupr:strupr _tcslwr:strlwr _tcschr:strchr _tcsrchr:strrchr _tcsstr:strstr _tcspbrk:strpbrk _tcsspn:strspn _tcscspn:strcspn '
        '_tcscpy:strcpy _tcsncpy:strncpy _tcscat:strcat _tcsdup:strdup _tcstol:strtol _tcstoul:strtoul _tcstod:strtod _tcsftime:strftime '
        '_stprintf:sprintf _vstprintf:vsprintf _ttoi:atoi _ttol:atol _itot:itoa _istdigit:isdigit _istspace:isspace _istlower:islower '
        '_istupper:isupper _fputts:fputs _fgetts:fgets _gcvt:gcvt _strupr:strupr _fileno:fileno _fdopen:fdopen _O_RDONLY:O_RDONLY '
        '_O_WRONLY:O_WRONLY _O_RDWR:O_RDWR _O_CREAT:O_CREAT _O_TRUNC:O_TRUNC _O_APPEND:O_APPEND _O_TEXT:O_TEXT _O_BINARY:O_BINARY'
    ).split()) + '#endif\n'}

REGISTER = r'\bif\b[^;\n]*\bSetRegKey\b[^;]*;'          # a test of this function's result, with the statement behind it
DELETE = '::RegDeleteKey(HKEY_CLASSES_ROOT, szBuff);'


def register(m):
    """The second such test in the file is replaced by DELETE, the third gets it in front."""
    n = len(re.findall(REGISTER, m.string[:m.end()]))
    return DELETE if n == 2 else DELETE + ' ' + m.group(0) if n == 3 else m.group(0)


# Changes to the copy of the source: (files, pattern, replacement). The reason of each is in docs/MFC.md, "Changes".
PATCHES = [
    (r'.*', r'(?m)^#pragma pack', '//#pragma pack'),
    (r'.*\.CPP', r'\Ac//', '//'),
    (r'.*\.CPP', r'(?m)^(?:AFX_STATIC|static) (?=[^=;{\n(]*\n?[^=;{\n(]*\()', ''),
    (r'APPDATA\.CPP|THRDCORE\.CPP', r'(?m)^\s*set_terminate\(.*$', ''),
    (r'WINCORE\.CPP', r'(?ms)^(const AFX_MSGMAP_ENTRY\* AFXAPI\s+AfxFindMessageEntry\(.*?^\})', r'#pragma option -r\n\1\n#pragma option -r-'),
    (r'APPUI2\.CPP', r'" (%\d)"', r'" \\"\1\\""'),
    (r'APPUI2\.CPP', REGISTER, register),
    (r'STDAFX\.H', r'(?m)^(\s*#include [<"]afx(odlgs|sock)\.h[>"])', r'//\1'),
]


class Setup(Exception):
    pass


def norm(folder):
    """{NAME IN CAPITALS: path} of the files in a folder"""
    return {p.name.upper(): p for p in folder.iterdir() if p.is_file()}


def sub(folder, *names):
    for n in names:
        folder = next((p for p in folder.iterdir() if p.is_dir() and p.name.lower() == n.lower()), None) if folder and folder.is_dir() else None
    return folder


def prepare(folder):
    f = pathlib.Path(folder)
    for base in (f, sub(f, 'MFC'), sub(f, 'MSVC20', 'MFC')):
        if base and sub(base, 'SRC') and sub(base, 'INCLUDE'):
            break
    else:
        raise Setup('no folders SRC and INCLUDE in %s. Give the folder MFC of the Visual C++ 2.0 CD (it is MSVC20\\MFC there).' % folder)
    src, inc = norm(sub(base, 'SRC')), norm(sub(base, 'INCLUDE'))
    if 'AFXVER_.H' not in inc or 'WINCORE.CPP' not in src:
        raise Setup('%s holds no full MFC source (WINCORE.CPP or AFXVER_.H is missing).' % base)
    m = re.search(r'_MFC_VER\s+0x(\w+)', inc['AFXVER_.H'].read_text(encoding='latin-1'))
    version = m.group(1) if m else '?'
    h = hashlib.sha256()
    for sub_, files in (('SRC', src), ('INCLUDE', inc)):
        shutil.rmtree(WORK / sub_, ignore_errors=True)
        (WORK / sub_).mkdir(parents=True)
        for n, p in sorted(files.items()):
            if not n.endswith(('.CPP', '.H', '.INL')):
                continue
            t = p.read_bytes().decode('latin-1').replace('\r\n', '\n').replace('\x1a', '')
            for names, pat, rep in PATCHES:
                if re.fullmatch(names, n):
                    t = re.sub(pat, rep, t)
            (WORK / sub_ / n).write_bytes(t.encode('latin-1'))
            if not n.endswith('.CPP'):
                h.update(t.encode('latin-1'))
    (WORK / 'SHIM').mkdir(exist_ok=True)
    for n, t in SHIM.items():
        (WORK / 'SHIM' / n).write_text(t)
        h.update(t.encode())
    return version, h.hexdigest(), sorted(n for n in src if n.endswith('.CPP') and not SKIP.match(n))


def build(names, headers, flags, release, jobs):
    """compile -> ({file: object path}, {file: first error})"""
    import bcc
    c = bcc.compiler(release)
    (WORK / 'obj').mkdir(exist_ok=True)
    (WORK / 'e.cfg').write_text('')
    inc = '-ISHIM;INCLUDE;SRC;' + c.folder.rstrip('\\') + '\\INCLUDE'     # short relative names: bcc32 cuts long ones off

    def one(n):
        s = WORK / 'SRC' / n
        key = hashlib.sha256('\0'.join([headers, flags, c.sha]).encode() + s.read_bytes()).hexdigest()[:12]
        o = WORK / 'obj' / ('%s-%s.obj' % (n[:-4], key))
        if o.exists():
            return n, o, ''
        t = WORK / 'obj' / (n[:-4] + '.tmp')
        _, log = c.run('BCC32.EXE', ['+e.cfg', '-c'] + flags.split() + [inc, '-oobj\\' + t.name, 'SRC\\' + n], WORK)
        if t.exists():
            os.replace(t, o)
            return n, o, ''
        return n, None, next((x for x in log.splitlines() if x.startswith(('Error', 'Fatal'))), log.strip()[-200:])
    good, bad = {}, {}
    with concurrent.futures.ThreadPoolExecutor(jobs) as p:
        for n, o, e in p.map(one, names):
            if o:
                good[n[:-4]] = o
            else:
                bad[n] = e
    return good, bad


Fn = collections.namedtuple('Fn', 'mod name seg off code mask fix own')      # own: it stands in the module's _TEXT; else a shared copy


def load(objs, md):
    import borland_omf as B
    fns, data = [], []
    for mod, path in sorted(objs.items()):
        o = B.Obj(str(path))
        fx = collections.defaultdict(list)
        for seg, x, rel, kind, tgt, add in o.fixups:
            fx[seg].append((x, rel, kind, tgt, add))
        for seg, raw in o.data.items():
            parts = o.functions() if seg == '_TEXT' else []
            for x, rel, kind, tgt, add in fx['_INIT_'] + fx['_EXIT_'] if parts else ():      # code that runs at start and end has no name
                kind = 'static init of ' if (x, rel, kind, tgt, add) in fx['_INIT_'] else 'static exit of '
                parts = [q for n, a, b in parts for q in ([(n, a, add), (kind + mod.lower() + '.cpp', add, b)] if a < add < b else [(n, a, b)])]
            if seg in o.communals and '$xt' not in seg and not re.search(r'@\d+$', seg) and any(1 for _ in raw):
                parts = [(seg, 0, len(raw))]
            for name, a, b in parts:
                m = {i - a for i in o.mask.get(seg, ()) if a <= i < b}
                code = bytes(raw[a:b])
                n = max(len(B.strip_pad(code)), max(m, default=-1) + 1)
                if not n or '$xt' in name:
                    continue
                fix = [(x - a, r, k, t, d) for x, r, k, t, d in fx[seg] if a <= x < a + n]
                for i in md.disasm(code[:n], a) if seg == '_TEXT' else ():      # calls inside one file have no fixup: find them
                    if i.bytes[0] == 0xe8 and i.address - a + 1 not in m:
                        m |= set(range(i.address - a + 1, i.address - a + 5))
                        fix.append((i.address - a + 1, True, 'seg', '_TEXT', int(i.op_str, 16)))
                fns.append(Fn(mod, name, seg, a, code[:n], m, fix, seg == '_TEXT'))
        data.append((mod, o, fx))
    return fns, data


class Matcher:
    def __init__(self, pe, objs):
        import capstone
        self.pe, self.lo, self.hi = pe, *LIMIT
        self.md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
        self.fns, self.data = load(objs, self.md)
        self.sym = {}                                                   # name (or (module, segment)) -> address
        self.votes = collections.defaultdict(collections.Counter)
        self.loose = set()
        self.at, self.place = {}, {}                                    # address -> Fn, (module, name) -> address
        self.modules = {m: o for m, o, _ in self.data}
        T = lambda n: list(csv.DictReader(open(ROOT / 'tables' / n, encoding='utf-8')))
        for f in ('functions.csv', 'vtables.csv', 'classes.csv', 'rtl_symbols.csv'):
            if not (ROOT / 'tables' / f).exists():
                raise Setup('tables/%s is missing. Run: python -I tools/build_map.py' % f)
        self.funcs = {int(r['address'], 0): int(r['size']) for r in T('functions.csv')}
        self.known = {}                                                 # facts that do not come from MFC's source
        for r in T('vtables.csv'):
            if r['part'] == '0':
                self.known['@%s@3' % r['class']] = int(r['vtable'], 0) - 12           # the symbol stands before the type pointer
        for r in T('classes.csv'):
            n = r['name']
            self.known.setdefault(('@$xt$p%d%s' % (len(n) - 2, n[:-2])) if n.endswith(' *') else '@$xt$%d%s' % (len(n), n), int(r['record'], 0))
        for r in T('rtl_symbols.csv'):
            if r['kind'] != 'module':
                self.known.setdefault(r['name'], int(r['address'], 0))
        self.imports = {v: n for v, n in pe.imports().items()}
        self.sym.update(self.known)

    # -- references ------------------------------------------------------
    def refs(self, fn, at):
        """[(symbol or (module, segment), address it must have)] when fn stands at AT"""
        out = []
        for x, rel, kind, tgt, add in fn.fix:
            v = self.pe.u32(at + x)
            if v is None or kind not in ('ext', 'seg'):
                continue
            if rel:
                v = (v + at + x + 4) & 0xffffffff
            v = (v - add) & 0xffffffff
            if kind == 'seg' and tgt.split('#')[0] in ('_TEXT', '_DATA', '_BSS'):
                if tgt != '_TEXT':
                    out.append(((fn.mod, tgt), v))
                else:                                                   # inside a function: relative to where that function stands
                    out.append(((fn.mod, '_TEXT', add), v + add))
            else:
                out.append((tgt, v))
        return out

    def resolve(self, s):
        if isinstance(s, tuple) and len(s) == 3:
            m, _, off = s
            for f in self.bymod.get(m, ()):
                if f.own and f.off <= off < f.off + len(f.code):
                    a = self.place.get((m, f.name))
                    return None if a is None else a + off - f.off
            return None
        if s in self.sym:
            return self.sym[s]
        return None

    def import_ok(self, s, v):
        """an imported function is reached through a jump: FF 25 slot"""
        b = self.pe.read(v, 6)
        if b[:2] == b'\xff\x25':
            n = self.imports.get(int.from_bytes(b[2:6], 'little'))
            return n is not None and n.lstrip('_') == s.lstrip('_')
        return None

    def check(self, fn, at):
        ok = bad = 0
        for s, v in self.refs(fn, at):
            k = self.import_ok(s, v) if isinstance(s, str) else None
            if k is None:
                w = self.resolve(s)
                k = None if w is None else w == v
            ok += k is True
            bad += k is False
        return bad, ok

    def put(self, fn, at):
        if (fn.mod, fn.name) in self.place or at in self.at:
            return False
        w = self.window(fn) if fn.own else None
        if w and not w[0] < at < w[1]:
            self.loose.add((fn.mod, fn.name))                           # not in the order of the source: no neighbour for others
        self.at[at] = fn
        self.place[fn.mod, fn.name] = at
        self.sym.setdefault(fn.name, at)
        for s, v in self.refs(fn, at):
            if not (isinstance(s, tuple) and len(s) == 3) and self.import_ok(s, v) is None:
                self.sym.setdefault(s, v)
        return True

    # -- placing -----------------------------------------------------------
    def hits(self, fn):
        import find_in_exe
        n = len(fn.code)
        if n - len(fn.mask) < 3:                                        # almost nothing but an address: compare whole functions only
            return [x for x, size in self.funcs.items() if self.lo <= x < self.hi and size == n
                    and all(i in fn.mask or c == fn.code[i] for i, c in enumerate(self.pe.read(x, n)))]
        h = find_in_exe.search(self.pe, fn.code, fn.mask, 3) or []
        return [x for x in h if self.lo <= x < self.hi and x in self.funcs]

    def spread(self):
        """names of functions and data that placed data (vtables, message maps) points to"""
        for mod, o, fx in self.data:
            for seg in o.data:
                if seg == '_TEXT' or re.match(r'_(TEXT|INIT|EXIT)', seg):
                    continue
                base = self.sym.get((mod, seg)) if seg == '_DATA' else self.sym.get(seg)
                if base is None or not any(m == mod for m, _ in self.place):
                    continue
                if seg == '_DATA':
                    for n, (s, off) in o.publics.items():
                        if s in ('_DATA', '_BSS') and (mod, s) in self.sym:
                            self.sym.setdefault(n, self.sym[mod, s] + off)
                    for x, rel, kind, tgt, add in fx[seg]:              # message map: message -> function
                        v = self.pe.u32(base + x)
                        if v in self.funcs and not rel and add == 0 and (kind == 'ext' or kind == 'seg' and tgt.startswith('@')):
                            self.sym.setdefault(tgt, v)
                elif seg in self.known or '$xt' in seg:
                    if not re.fullmatch(r'@[^@$]+@3', seg):
                        continue
                    for x, rel, kind, tgt, add in fx[seg]:              # vtable: slot -> function
                        v = self.pe.u32(base + x)
                        if v is None or rel:
                            continue
                        if kind == 'ext' or tgt not in ('_TEXT', '_DATA', '_BSS'):
                            if add == 0:
                                self.sym.setdefault(tgt, v)
                        elif tgt == '_TEXT':
                            f = next((f for f in self.bymod[mod] if f.own and f.off == add), None)
                            if f:
                                self.sym.setdefault(f.name, v)

    def window(self, fn):
        """own functions stand in the order of the source: the addresses between the neighbours that are placed"""
        near = [f for f in self.bymod[fn.mod] if f.own and (fn.mod, f.name) in self.place and (fn.mod, f.name) not in self.loose]
        before = [self.place[fn.mod, f.name] for f in near if f.off < fn.off]
        after = [self.place[fn.mod, f.name] for f in near if f.off > fn.off]
        if not before and not after:
            return None
        return (max(before) if before else min(after) - 0x3000, min(after) if after else max(before) + 0x3000)

    def run(self):
        self.bymod = collections.defaultdict(list)
        for f in self.fns:
            self.bymod[f.mod].append(f)
        cand = {}
        for f in self.fns:
            cand[id(f)] = self.hits(f)
        claims = collections.defaultdict(list)
        for f in self.fns:
            for h in cand[id(f)]:
                claims[h].append(f)
        self.cand = cand
        for level in (3, 2, 1, 0, 0):
            again = True
            while again:
                again = False
                self.spread()
                for h in sorted(claims):
                    if h in self.at:
                        continue
                    best = []
                    for f in claims[h]:
                        if (f.mod, f.name) in self.place or (not f.own and f.name in self.sym and self.sym[f.name] != h):
                            continue
                        bad, ok = self.check(f, h)
                        if bad:
                            continue
                        w = self.window(f) if f.own else None
                        named = self.sym.get(f.name) == h
                        if w and not named and not w[0] < h < w[1]:
                            continue
                        if f.name in self.sym and not named:
                            continue
                        if level < 2 and f.own and not w:
                            continue                                    # nothing of this file is in the exe
                        fixed = len(f.code) - len(f.mask)
                        alone = len([x for x in cand[id(f)] if x not in self.at and (not w or w[0] < x < w[1])]) == 1
                        s = 4 * named + 2 * min(ok, 3) + bool(w) + alone + (fixed > 40)
                        best.append((s, named, ok, alone, bool(w), fixed, f))
                    if not best:
                        continue
                    best.sort(key=lambda b: -b[0])
                    names = {b[6].name for b in best}
                    s, named, ok, alone, w, fixed, f = best[0]
                    clear = len(names) == 1 or s > max(b[0] for b in best if b[6].name != f.name)
                    good = (named or (ok and alone) or (alone and fixed > 60 and level < 3) or (w and alone and level < 2) or (w and ok and level < 2)
                            or (level == 0 and (ok or alone)))
                    if clear and good:
                        again |= self.put(f, h)
        self.twins()
        self.spread()

    def twins(self):
        """equal functions of one file: as many places as functions, so they stand in the order of the source"""
        for mod, fs in self.bymod.items():
            groups = collections.defaultdict(list)
            for f in fs:
                w = self.window(f) if f.own and (mod, f.name) not in self.place else None
                free = tuple(h for h in sorted(self.cand[id(f)]) if w and w[0] < h < w[1] and h not in self.at and not self.check(f, h)[0])
                if free:
                    groups[free].append(f)
            for free, same in groups.items():
                if len(free) == len(same):
                    for f, h in zip(sorted(same, key=lambda f: f.off), free):
                        self.put(f, h)

    # -- reading the result ----------------------------------------------------
    def text(self, b, base, masked):
        out = []
        for x in self.md.disasm(b, base):
            t = x.mnemonic + ' ' + x.op_str
            if x.bytes[0] == 0xe8:
                t = 'call X'
            elif x.mnemonic[0] == 'j' and x.op_str.startswith('0x'):
                t = x.mnemonic
            elif any(a in masked for a in range(x.address, x.address + x.size)):
                t = re.sub(r'0x[0-9a-f]+|\b\d+\b', 'A', t)
            out.append(t)
        while out and not out[-1].startswith(('ret', 'jmp')):
            out.pop()                                                       # tables behind the code
        return out

    def ratio(self, fn, at):
        a = self.text(fn.code, 0, fn.mask)
        b = self.text(self.pe.read(at, self.funcs[at]), at, self.pe.relocs())
        return difflib.SequenceMatcher(None, a, b, False).ratio(), a, b

    def with_fill(self, at, n):
        """The size as in tables/functions.csv: the filling behind the code, up to 4 bytes, belongs to the function there too."""
        end = self.funcs.get(at, n)
        return end if n < end <= n + 4 and self.pe.read(at + n, end - n).strip(b'\0\x90') == b'' else n

    def table(self):
        rows, used = {}, {}
        for at, fn in self.at.items():
            bad, ok = self.check(fn, at)
            rows[at] = (at, self.with_fill(at, len(fn.code)), fn, 'match' if not bad else 'shape')
        linked = {f.mod for f in self.at.values() if f.own}
        free = [a for a in sorted(self.funcs) if self.lo <= a < self.hi and a not in rows]
        done = {f.name for f in self.at.values()}
        byname = collections.defaultdict(list)
        for f in self.fns:
            byname[f.name].append(f)
        for n, a in list(self.sym.items()):                                 # somebody points to it
            if a in free and isinstance(n, str) and n in byname and n not in done:
                f = max(byname[n], key=lambda f: self.ratio(f, a)[0])
                r = self.ratio(f, a)[0]
                same = a in self.cand[id(f)]
                rows[a] = (a, self.funcs[a], f, 'shape' if same else 'near %d' % int(100 * r))
                done.add(n)
        free = [a for a in free if a not in rows]
        pairs = []
        for f in self.fns:
            if not f.own or f.mod not in linked or f.name in done:
                continue
            w = self.window(f)
            for a in free:
                if w[0] < a < w[1] and .5 < (self.funcs[a] + 8) / (len(f.code) + 8) < 2:
                    r = self.ratio(f, a)[0]
                    if r >= .6:
                        pairs.append((r, a, f))
        for r, a, f in sorted(pairs, key=lambda p: -p[0]):
            if a not in rows and f.name not in done:
                rows[a] = (a, self.funcs[a], f, 'shape' if a in self.cand[id(f)] else 'near %d' % int(100 * r))
                done.add(f.name)
        # a shared copy (inline function) belongs to the file it stands behind: the first linked file that needed it
        out, last = [], None
        for a in sorted(rows):
            at, n, f, st = rows[a]
            if f.own and (f.mod, f.name) not in self.loose:
                last = f.mod
            elif not f.own and last and any(g.mod == last for g in byname[f.name]):
                f = f._replace(mod=last)
            out.append((at, n, f, st))
        return out

    def symbols(self):
        """[(address, name, kind, file)] of MFC's variables, tables and types, from the references of the functions that match"""
        out = {}
        for mod, o, fx in self.data:
            if any(m == mod for m, _ in self.place):
                for n, (s, off) in o.publics.items():
                    if s in ('_DATA', '_BSS') and (mod, s) in self.sym:
                        out[n] = (self.sym[mod, s] + off, readable(n), 'data' if s == '_DATA' else 'bss', mod.lower() + '.cpp')
        for n, a in self.sym.items():
            if isinstance(n, str) and re.fullmatch(r'@[^@$]+@3', n) and any(n in o.data for m, o, _ in self.data if any(m == x for x, _ in self.place)):
                out[n] = (a + 12, n[1:-2] + '::vtable', 'vtable', '')
        return sorted(out.values())


    def gate(self):
        """two checks that do not use the names themselves -> (text, faults)"""
        T = lambda n: list(csv.DictReader(open(ROOT / 'tables' / n, encoding='utf-8')))
        base = {r['name']: re.split(r'[@ +;]', r['bases'])[0] for r in T('classes.csv')}
        users = collections.defaultdict(set)
        for r in T('vtables.csv'):
            users[int(r['function'], 0)].add(r['class'])
        good = wrong = 0
        for a, classes in users.items():
            if a in self.at:
                for c in classes:                                       # the function must belong to the class of the vtable or a base of it
                    chain = []
                    while c and c not in chain:
                        chain.append(c)
                        c = base.get(c)
                    if readable(self.at[a].name).split('::')[0] not in chain:
                        wrong += 1
                        break
                else:
                    good += 1
        seen, n = collections.defaultdict(set), 0
        for a, f in self.at.items():
            for s, v in self.refs(f, a):
                n += 1
                seen[s].add(v)
        two = sum(len(v) > 1 for v in seen.values())
        return ('checks: %d names in vtables fit the class of the vtable, %d do not; %d references to %d symbols, %d symbols with two addresses'
                % (good, wrong, n, len(seen), two), wrong + two)


def readable(name):
    from borland_demangle import demangle
    return re.sub(r'\s+', ' ', demangle(name))


def main(argv):
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('folder')
    ap.add_argument('--check', action='store_true')
    ap.add_argument('--explain', type=lambda s: int(s, 16))
    ap.add_argument('--flags', default=FLAGS)
    ap.add_argument('--release', default='4.5')
    ap.add_argument('--jobs', type=int, default=min(8, os.cpu_count() or 2))
    for i, x in enumerate(argv[:-1]):
        if x == '--flags':
            argv = argv[:i] + ['--flags=' + argv[i + 1]] + argv[i + 2:]
            break
    a = ap.parse_args(argv)
    try:
        try:
            import bcc, borland_omf as B, capstone                            # noqa: F401
        except ImportError as e:
            raise Setup('%s. Run it with the Python that has capstone (.venv), after "git submodule update --init".' % e)
        exe = ROOT / 'orig' / 'WIDGET.EXE'
        if not exe.exists():
            raise Setup('orig/WIDGET.EXE is missing. Put your own copy there and run tools/verify_target.py.')
        version, headers, names = prepare(a.folder)
        try:
            objs, bad = build(names, headers, a.flags, a.release, a.jobs)
        except bcc.SetupError as e:
            raise Setup(str(e))
        if len(objs) < 50:
            raise Setup('only %d of %d files compiled, so nothing was compared. First message: %s' % (len(objs), len(names), next(iter(bad.values()), '')))
        m = Matcher(B.PE(str(exe)), objs)
        m.run()
        rows = m.table()
    except Setup as e:
        print('SETUP %s' % e)
        return 2
    if a.explain is not None:
        for at, n, f, st in rows:
            if at == a.explain:
                r, x, y = m.ratio(f, at)
                print('OK %s  %s  %s' % (readable(f.name), f.mod, st))
                for s, v in m.refs(f, at):
                    w = m.resolve(s)
                    if w is not None and w != v and not (isinstance(s, str) and m.import_ok(s, v)):
                        print('  reference %s: here 0x%08x, elsewhere 0x%08x' % (s, v, w))
                print('\n'.join('  ' + g for g in difflib.unified_diff(x, y, 'ours', 'exe', n=2, lineterm='')))
                return 0
        print('DIFFERENT no function of MFC is known at 0x%x' % a.explain)
        return 1
    out = io.StringIO(newline='')
    w = csv.writer(out, lineterminator='\n')
    w.writerow(['address', 'size', 'name', 'file', 'state'])
    lines = {at: ['0x%08x' % at, n, readable(f.name), f.mod.lower() + '.cpp', st] for at, n, f, st in rows}
    left = [at for at in sorted(m.funcs) if min(lines) < at < max(lines) and at not in lines]     # in the range, but in none of our objects
    for at in left:
        before = lines[max(b for b in lines if b < at)]
        lines[at] = ['0x%08x' % at, m.funcs[at], 'fn_%08x' % at, before[3], 'open']
    w.writerows(lines[at] for at in sorted(lines))
    text = out.getvalue()
    cnt, size = collections.Counter(), collections.Counter()
    for at, n, f, st in rows:
        cnt[st.split()[0]] += 1
        size[st.split()[0]] += n
    line = 'MFC %s, %d files compiled, %d failed: %s' % (version, len(objs), len(bad), ', '.join(
        '%s %d functions %d bytes' % (k, cnt[k], size[k]) for k in ('match', 'shape', 'near')))
    line += ', open %d functions %d bytes' % (len(left), sum(m.funcs[at] for at in left))
    if cnt['match'] < 100:
        print('DIFFERENT too few functions found: this is not the MFC of the exe (version 3.0 = 0300 is). ' + line)
        return 1
    same = TABLE.exists() and TABLE.read_text(encoding='utf-8') == text
    checks, faults = m.gate()
    if faults:
        print('DIFFERENT the names do not fit together, nothing written. %s\n  %s' % (line, checks))
        return 1
    if a.check and not same:
        print('DIFFERENT the result is not tables/mfc_functions.csv. ' + line)
        return 1
    if not a.check:
        TABLE.parent.mkdir(exist_ok=True)
        TABLE.write_text(text, encoding='utf-8', newline='\n')
        with open(TABLE.with_name('mfc_symbols.csv'), 'w', encoding='utf-8', newline='') as g:
            w = csv.writer(g, lineterminator='\n')
            w.writerow(['address', 'name', 'kind', 'file'])
            w.writerows(['0x%08x' % a, n, k, f] for a, n, k, f in m.symbols())
    print('OK ' + line)
    print('  first 0x%08x, last ends 0x%08x' % (rows[0][0], max(at + n for at, n, _, _ in rows)))
    print('  ' + checks)
    for n, e in bad.items():
        print('  not compiled: %s: %s' % (n, re.sub(r'\S*[\\/]', '', e)[:140]))
    return 0


if __name__ == '__main__':
    sys.exit(main(sys.argv[1:]))
