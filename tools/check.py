"""The judge: is this C++ the same as the exe? Compiles a source file and compares each function with orig/WIDGET.EXE.

usage: .venv/bin/python -I tools/check.py 0x00440e20       one function (its header line must be in a file of src/)
       .venv/bin/python -I tools/check.py src/FILE.cpp     every function of a file, and what is missing in it
       .venv/bin/python -I tools/check.py --all            everything in src/
       python3 -I tools/check.py --lint                    only the rules for the text; needs no exe and no compiler
       .venv/bin/python -I tools/check.py --all --write-fails   the same, and write tables/check_fail.csv: what does not pass, and why
       .venv/bin/python -I tools/check.py --selftest       does the judge see planted faults?

First line: PASS ...  |  FAIL ...  |  SETUP ... (what to do).  Exit 0 / 1 / 2.
PASS is what this one tool says. When a function counts as matched is the maintainer's rule, not this tool's.

Above each function in the source stands one line:  // 0x00440e20 MATCH flags=-3 -r- -O1 -Ov size=73
Write OPEN in place of MATCH until the function counts (AGENTS.md); PASS of this tool alone is not enough. A file is compiled with one set of switches.
PASS means all of this:
  1. no inline assembly, no code as bytes, no fixed address in the source and its headers (the rules of AGENTS.md);
  2. every instruction of the function has the bytes of the exe, and size= is the size in tables/functions.csv.
     Bytes that the compiled function has beyond that are refused, unless they are filling or the file's own static init and exit code,
     equal to the exe at that place (the compiler gives those two no name, so they stand in the symbol before them);
  3. every call and every variable goes to the right address. The address comes from the NAME: fn_0041783b and g_00491488 say it
     themselves; other names get it from their header line in src/, from the library, or from config/link_names.txt;
  4. text, tables, vtables and type records that the function uses are equal too;
  5. the address is the one that include/ gives behind the declaration. When it gives none and other functions have the same bytes,
     a NOTE says so.
FAIL shows the first difference, the exe beside yours, and the section of docs/COOKBOOK.md to read.
What PASS does not cover: the order of functions in a file (the line "whole file" says that) and names and types themselves."""
import argparse, collections, concurrent.futures, copy, csv, difflib, json, pathlib, re, struct, sys

ROOT = pathlib.Path(__file__).resolve().parent.parent
sys.path[:0] = [str(ROOT / 'tools')]
SETS = ['-3 -r- -O1 -Ov', '-3 -r- -k- -O -Ov', '-3 -r-', '-3', '-3 -O1 -r-', '-3 -O1']   # tried when a header line has no flags=
HEADER = re.compile(r'^//[ \t]*0x([0-9a-fA-F]{8})[ \t]+(MATCH|OPEN)\b(?:[ \t]+flags=(.*?))?(?:[ \t]+size=(\d+))?(?:[ \t]+behind=\d+)?[ \t]*$', re.M)
LOW, HIGH = 0x410000, 0x4e0000            # addresses of the exe's code and data


class Setup(Exception):
    """Something is missing; the text says what to do."""


# ---------------------------------------------------------------- rules for the text (no exe, no compiler)

RULES = [
    (re.compile(r'\b(?:_{0,2}asm|__emit__|_{1,2}emit|geninterrupt)\b', re.I), 'inline assembly or emitted bytes'),
    (re.compile(r'\bdb\b(?!\s*[;,=)\]])', re.I), 'inline assembly or emitted bytes'),
    (re.compile(r'##'), 'a word put together with ##; write the word itself'),
    (re.compile(r'\b_(?:E?[ABCD]X|[ABCD][HL]|E?[SD]I|E?[BS]P|[CDES]S|FLAGS)\b'), 'a register used by name'),
    (re.compile(r'#\s*pragma\s+(?:option|inline|codeseg|warn|startup|exit)\b'), 'a #pragma that changes the compiler'),
    (re.compile(r'\(\s*\(\s*[\w\s*]+\(\s*(?:\w+\s+)?\*\s*\)\s*\([^()]*\)\s*\)\s*&?\s*\w+\s*\)\s*\('), 'data or a number called as a function')]
NUMBER = re.compile(r'(?<![\w.])(0x[0-9a-fA-F]+|\d{7,})(?:[uUlL]*)(?![\w.])')
SWITCH = re.compile(r'-(?:[345]|r|r-|rd|k-?|O[12]?|O-?[a-zA-Z]-?|O-|a[1248]?|a-|b-?|d-?|x-?|xd-?|RT-?|K-?|vi-?)')   # what flags= may hold
FLAGS_LINE = re.compile(r'^//.*?\bflags=((?:\s*-\S+)*)', re.M)      # as tools/bcc.py reads it
INCLUDE = re.compile(r'^[ \t]*#[ \t]*include\b[ \t]*([^\n]*)', re.M)
ARRAY = re.compile(r'\b(?:char|BYTE|short|int|long|unsigned|WORD|DWORD)\b[^;{}()]*\[[^\]]*\]\s*=\s*\{([^{}]*)\}')


def number(s):
    """The value of a C number: 0x..., octal with a leading zero, or decimal. ValueError when it is none."""
    return int(s, 8) if re.fullmatch(r'0[0-7]+', s) else int(s, 0)


def splice(text):
    """Lines that end in a backslash joined with the next one, as the compiler does it; the number of lines stays."""
    out, held = [], 0
    for l in text.replace('\r', '').split('\n'):
        if l.endswith('\\'):
            out.append(l[:-1]); held += 1
        else:
            out.append(l + '\n' * (held + 1)); held = 0
    return ''.join(out)[:-1]


def blank(text, strings=False):
    """The source without comments and (unless strings) without the inside of strings; line numbers stay."""
    def f(m):
        s = m.group(0)
        if strings and s[0] in '"\'':
            return s
        return '""' if s[0] == '"' else "''" if s[0] == "'" else '\n' * s.count('\n') + ' '
    return re.sub(r'//[^\n]*|/\*.*?\*/|"(?:\\.|[^"\\\n])*"|\'(?:\\.|[^\'\\\n])*\'', f, text, flags=re.S)


def lint_text(text):
    """[(line, what)] of everything that the rules forbid. Read twice: with and without the lines joined."""
    out = lint_code(blank(splice(text))) + lint_code(blank(text))
    for at, flags in [(m.start(), m.group(1)) for m in FLAGS_LINE.finditer(text)] + [(h[4] - 1, h[2] or '') for h in headers(text)]:
        for x in flags.split():
            if not SWITCH.fullmatch(x):
                out.append((text.count('\n', 0, at) + 1, 'the switch %s in flags=. Allowed are only switches for code, like %s' % (x, SETS[0])))
    return sorted(set(out))


def lint_code(code):
    out = []
    line = lambda i: code.count('\n', 0, i) + 1
    for rx, what in RULES:
        out += [(line(m.start()), what + ': ' + m.group(0).strip()[:40]) for m in rx.finditer(code)]
    for m in NUMBER.finditer(code):
        try:
            v = number(m.group(1))
        except ValueError:
            out.append((line(m.start()), 'no number of C: %s' % m.group(1))); continue
        if LOW <= v < HIGH:
            out.append((line(m.start()), 'a fixed address: %s. Use a name: extern int g_%08x;' % (m.group(1), v)))
    for m in ARRAY.finditer(code):
        v = []
        for x in m.group(1).split(','):
            try:
                v.append(number(x.strip()) & 0xffffffff)
            except ValueError:
                pass
        b = b''.join(struct.pack('<I', x)[:4 if x > 0xffff else 1] for x in v)
        if len(b) >= 6 and (b.startswith((b'\x55\x8b\xec', b'\x55\x89\xe5')) or (b'\xc3' in b and re.search(rb'[\x8b\x89\xa1\xe8]', b))):
            out.append((line(m.start()), 'an array that looks like machine code'))
    return out


def inside(folder, name):
    """folder/name when it is a file, whatever the case of the letters (Windows and Wine do not look at the case)."""
    p = folder
    for part in name.split('/'):
        q = p / part
        if not q.exists() and p.is_dir():
            q = next((x for x in p.iterdir() if x.name.lower() == part.lower()), q)
        p = q
    return p.resolve() if p.is_file() else None


def lint_file(path, seen=None, base=None):
    """The same for a file and every file that it includes from here, with "..." or <...>: [(file, line, what)]"""
    seen, base = set() if seen is None else seen, base or path.parent
    if path in seen:
        return []
    seen.add(path)
    text = path.read_text(encoding='latin-1')
    out = [(path, n, w) for n, w in lint_text(text)]
    if (ROOT / 'include') in path.parents:
        out += [(path, n, w) for n, w in lint_slots(text)]
    for joined in {splice(text), text}:
        code = blank(joined, strings=True)
        for m in INCLUDE.finditer(code):
            n, name = code.count('\n', 0, m.start()) + 1, re.match(r'"([^"]+)"|<([^>]+)>', m.group(1))
            if not name:
                out.append((path, n, 'an #include without a plain file name')); continue
            name = (name.group(1) or name.group(2)).strip().replace('\\', '/')
            found = {inside(d, name) for d in (path.parent, base, ROOT / 'include')} - {None}
            if ':' in name or name.startswith('/') or not found and '..' in name:
                out.append((path, n, 'an #include from outside: %s. Put the header in include/' % name)); continue
            for f in sorted(found):
                out += lint_file(f, seen, base)
    return sorted(set(out), key=lambda x: (x[0] != path, str(x[0]), x[1], x[2]))


def rel(path):
    try:
        return pathlib.Path(path).resolve().relative_to(ROOT).as_posix()
    except ValueError:
        return str(path)


def headers(text):
    """[(address, state, flags or None, size or None, position behind the line)] in the order of the file"""
    return [(int(m.group(1), 16), m.group(2), (m.group(3) or '').strip() or None, int(m.group(4)) if m.group(4) else None, m.end())
            for m in HEADER.finditer(text.replace('\r', ' '))]


def sources():
    return sorted((ROOT / 'src').rglob('*.cpp'))


def table(name):
    f = ROOT / 'tables' / name
    if not f.exists():
        raise Setup('tables/%s is missing. Do: git checkout tables' % name)
    with f.open(encoding='utf-8', newline='') as h:
        return list(csv.DictReader(h))


def functions():
    if not hasattr(functions, 'rows'):
        functions.rows = {int(r['address'], 16): r for r in table('functions.csv')}
    return functions.rows


def lint_names(lines=None):
    """config/link_names.txt: each name once, each address once, each address known. -> [what]"""
    f, out, names, ats = ROOT / 'config' / 'link_names.txt', [], {}, {}
    if lines is None:
        lines = f.read_text(encoding='latin-1').splitlines() if f.exists() else []
    known = {int(r['address'], 16) for r in table('globals.csv')} | set(functions())
    for n, s in enumerate(lines, 1):
        s = s.split('#')[0].split()
        if not s:
            continue
        if len(s) != 2 or not re.fullmatch(r'0x[0-9a-fA-F]{8}', s[0]):
            out.append('line %d must be: 0xADDRESS name' % n); continue
        a = int(s[0], 16)
        if s[1] in names:
            out.append('line %d: %s is there twice' % (n, s[1]))
        if a in ats:
            out.append('line %d: 0x%08x already has the name %s. One thing has one name: use that one in the source' % (n, a, ats[a]))
        if a not in known:
            out.append('line %d: 0x%08x is neither a function nor a variable in tables/' % (n, a))
        if made_destructor(a):
            out.append('line %d: 0x%08x: %s' % (n, a, REMOVE))
        m = re.match(r'@(\w+)@\$bdtr\$', s[1])
        if m and a in functions() and functions()[a]['name_from'] == 'type record' and functions()[a]['class'] != m.group(1):
            out.append('line %d: the destructor at 0x%08x is that of %s' % (n, a, functions()[a]['class']))
        names[s[1]] = a; ats[a] = s[1]
    return out


# ---------------------------------------------------------------- what include/ says about addresses

DECLARED = re.compile(r'^\s*(?!//)([^/]*?)\s*//\s*(?:(\d+)\s+)?0x([0-9a-fA-F]{8})\b')
NAME = re.compile(r'((?:\w+\s*::\s*)*(?:~\s*\w+|operator\s*[^\s(]+|\w+))\s*\(')
WORDS = set('const unsigned signed char short int long float double void bool struct class'.split())
Declared = collections.namedtuple('Declared', 'name params address slot file line')


def params(text):
    """'const cPoint& p, int n = 0' -> ('const cPoint&', 'int'): the types alone"""
    out = []
    for x in text.split(','):
        t = re.findall(r'\w+|[*&\[\]]', x.split('=')[0]); words = [w for w in t if re.match(r'\w', w) and w not in ('const', 'struct', 'class')]
        if len(words) > 1 and words[-1] not in WORDS:
            t.reverse(); t.remove(words[-1]); t.reverse()
        out.append(' '.join(w for w in t if w not in ('struct', 'class')))
    return tuple(x for x in out if x not in ('', 'void'))


def signature(code):
    """The first function that a piece of code (without comments) names: (name, types of the arguments, the text), or None"""
    m = NAME.search(code)
    if not m:
        return None
    i, deep = m.end(), 1
    while i < len(code) and deep:
        deep += {'(': 1, ')': -1}.get(code[i], 0); i += 1
    return re.sub(r'\s+', '', m.group(1)), params(code[m.end():i - 1]), ' '.join(code[m.start():i].split())


def declarations(text, file=''):
    """[Declared] for the functions of a header that have their address in the comment behind them:  char State();   // 10 0x0041db24"""
    out, cls = [], ''
    for n, l in enumerate(text.replace('\r', '').split('\n'), 1):
        m = re.match(r'(?:class|struct)\s+(\w+)[^;]*$', l)
        cls = m.group(1) if m else '' if l.startswith('}') else cls
        m = DECLARED.match(l)
        if m:
            s = signature(m.group(1)) if m.group(1) else None
            if s or m.group(2):
                out.append(Declared((cls + '::' if cls else '') + s[0] if s else cls, s[1] if s else (), int(m.group(3), 16), int(m.group(2)) if m.group(2) else None, file, n))
    return out


def declared():
    """name -> [Declared], over all of include/"""
    if not hasattr(declared, 'all'):
        declared.all = {}
        for p in sorted((ROOT / 'include').rglob('*.h')):
            for d in declarations(p.read_text(encoding='latin-1'), rel(p)):
                declared.all.setdefault(d.name, []).append(d)
    return declared.all


def lint_slots(text):
    """Does 'slot 0xADDRESS' behind a virtual function agree with the virtual table of the class in the exe? -> [(line, what)]"""
    if not hasattr(lint_slots, 'table'):
        lint_slots.table = {(r['class'], int(r['slot'])): int(r['function'], 16) for r in table('vtables.csv') if r['part'] in ('0', '')}
    out = []
    for d in declarations(text):
        want = lint_slots.table.get((d.name.split('::')[0], d.slot)) if d.slot is not None else None
        if want not in (None, d.address):
            out.append((d.line, 'slot %d of %s is 0x%08x, not 0x%08x (tables/vtables.csv)' % (d.slot, d.name.split('::')[0], want, d.address)))
    return out


def wrong_place(code, at):
    """Does include/ give another address for the function that stands at the start of this code? -> (what is wrong or None, is it known there)"""
    s = signature(code); ds = declared().get(s[0], []) if s else []; same = [d for d in ds if d.params == s[1]] or ds
    if not same or at in [d.address for d in same]:
        return None, bool(same)
    d = same[0]
    return ('the header line gives this address to %s, but %s line %d says that %s is 0x%08x. Equal bytes prove nothing here: small functions '
            'have the same bytes at many addresses. Correct the one that is wrong' % (s[2], d.file, d.line, d.name, d.address)), True


MADE = ('inline or made by the compiler', 'static init', 'static exit')
REMOVE = ('the compiler makes that destructor itself. Remove the destructor from the header of the class, write no function for it and no line in '
          'config/link_names.txt')


def made_destructor(a):
    r = functions().get(a)
    return bool(r) and 'destructor, inline or made by the compiler' in r['detail']


def lint_all():
    seen, bad, n = set(), [], 0
    for p in [p for d in ('src', 'include') for p in sorted((ROOT / d).rglob('*')) if p.is_file() and not p.name.startswith('.')]:
        bad += ['%s line %d: %s' % (rel(f), k, w) for f, k, w in lint_file(p.resolve(), seen)]; n += 1
    bad += ['config/link_names.txt ' + x for x in lint_names()]
    if not n:
        print('FAIL no source file was found: nothing was checked'); return 1
    print('FAIL %d places break a rule; first: %s' % (len(bad), bad[0]) if bad else
          'PASS the rules for the text: %d files. Nothing was compiled or compared' % n)
    print('\n'.join('  ' + b for b in bad[1:]), end='\n' if bad[1:] else ''); return 1 if bad else 0


# ---------------------------------------------------------------- instructions, with names in place of addresses

def tools():
    """relink.py and capstone, loaded when needed: --lint works without them."""
    try:
        import capstone
    except ImportError:
        raise Setup('this Python has no capstone. Do: python3 -m venv .venv && .venv/bin/pip install capstone   (Windows: '
                    'python -m venv .venv, then .venv\\Scripts\\pip install capstone). Then start this tool with that Python')
    import relink
    return capstone, relink


class Names:
    """What the tables say about an address."""
    def __init__(self, exe):
        self.exe, self.f = exe, functions()
        self.g = {int(r['address'], 16): r for r in table('globals.csv')}
        self.o = [(int(r['address'], 16), int(r['end'], 16), r['kind']) for r in table('code_other.csv') if r['kind'] in ('constant', 'jump table', 'switch values', 'text')]
        self.bound = {}
        import relink
        for f in ('library_names.txt', 'link_names.txt'):
            for n, a in relink.names_file(f).items():
                self.bound.setdefault(a, n)
        self.source = {}                                       # address -> name in our own source: finished functions, then the headers
        for p in sources():
            text = p.read_text(encoding='latin-1')
            for h in headers(text):
                s = signature(blank(text[h[4]:h[4] + 4000])) if h[1] == 'MATCH' else None
                if s and '%08x' % h[0] not in s[0]:
                    self.source.setdefault(h[0], s[2])
        for ds in declared().values():
            for d in ds:
                if '::' in d.name or d.slot is None:
                    self.source.setdefault(d.address, '%s(%s)' % (d.name, ', '.join(d.params)))

    def text(self, a, n):
        """A text of the exe, for the screen only. The tables hold its length, not the text."""
        return re.sub(r'[\r\n\t]', ' ', self.exe.read(a, min(n, 40)).decode('latin-1'))

    def show(self, a):
        """A short text for an address: name in the source when there is one, and what the map says."""
        if a in self.exe.thunk:
            return self.exe.thunk[a]
        if a in self.bound:
            return '%s (0x%08x)' % (readable(self.bound[a]), a)
        if a in self.source:
            return '%s (0x%08x)' % (self.source[a], a)
        if a in self.f:
            n = self.f[a]['name'].split('@')[0]
            return 'fn_%08x' % a + ('' if n.startswith('fn_') else ' (%s)' % n)
        if a in self.g:
            r = self.g[a]
            return 'g_%08x' % a + (' = "%s"' % self.text(a, int(r['text_length'])) if r['kind'] == 'string' else ' (%s)' % r['kind'] if r['kind'] not in ('data', 'bss') else '')
        return '0x%08x' % a

    def tables_in(self, lo, hi):
        return [(a, b, k) for a, b, k in self.o if a < hi and b > lo]


def readable(name):
    import relink                                              # sets the path to the kit
    import borland_demangle
    try:
        return borland_demangle.demangle(name) or name
    except Exception:
        return name


def instructions(code, base, refs, skip=()):
    """[(offset, length, text, plain text)]. refs: offset of a 4-byte address -> name. skip: (start, end, kind) of data between them.
    In the plain text every address of something else is X, and a jump inside the function has no number."""
    import capstone
    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32); md.detail = True; out, i, n = [], 0, len(code)
    while i < n:
        t = next(((a, b, k) for a, b, k in skip if a <= i < b), None)
        if t:
            out.append((i, min(t[1], n) - i, '(%s, %d bytes)' % (t[2], min(t[1], n) - i), t[2])); i = t[1]; continue
        x = next(md.disasm(code[i:i + 15], base + i, 1), None)
        if x is None:
            out.append((i, 1, 'byte %02xh' % code[i], 'byte')); i += 1; continue
        text = plain = (x.mnemonic + ' ' + x.op_str).strip(); r = next((k for k in range(i, i + x.size) if k in refs), None)
        if r is not None:
            if x.disp_offset and r - i == x.disp_offset and '[' in text:      # inside the brackets
                m = re.search(r'\[([^\]]*)\]', text); keep = re.sub(r'(^|\s*[+-]\s*)(0x[0-9a-f]+|\d+)$', '', m.group(1))
                text, plain = [text[:m.start()] + '[' + (keep + ' + ' if keep else '') + w + ']' + text[m.end():] for w in (refs[r], 'X')]
            else:                                              # the last number, or the target of a call
                text, plain = [re.sub(r'(0x[0-9a-f]+|\b\d+)$', lambda m: w, text) for w in (refs[r], 'X')]
        elif re.match(r'j|loop', x.mnemonic) and x.op_str.startswith('0x'):
            d = int(x.op_str, 16) - base; text = '%s +0x%x' % (x.mnemonic, d); plain = x.mnemonic + (' back' if d <= i else ' on')
        out.append((i, x.size, text, plain)); i += x.size
    return out


def exe_refs(names, lo, hi):
    """The addresses that the exe's bytes [lo, hi) hold: offset -> name"""
    exe, code = names.exe, names.exe.read(lo, hi - lo)
    out = {a - lo: names.show(exe.u32(a)) for a in exe.relocs_in(lo, hi)}
    import capstone
    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32); i, skip = 0, [(a - lo, b - lo) for a, b, k in names.tables_in(lo, hi)]
    while i < len(code):
        t = next((b for a, b in skip if a <= i < b), None)
        if t:
            i = t; continue
        x = next(md.disasm(code[i:i + 15], lo + i, 1), None)
        if x is None:
            i += 1; continue
        if code[i] in (0xE8, 0xE9) and x.size == 5:
            to = (lo + i + 5 + struct.unpack_from('<i', code, i + 1)[0]) & 0xffffffff
            if not lo <= to < hi or code[i] == 0xE8:
                out[i + 1] = names.show(to)
        i += x.size
    return out


HINTS = [                                                      # (word in the exe's or our instruction, which section of the cookbook)
    (r'\b(st\(|f(ld|st|add|sub|mul|div|com|ild|ist|chs|nst|xch))', 9, 'floating point'),
    (r'fs:\[|jump table', 5, 'exceptions, classes') , (r'^set|sbb', 4, 'conditions'),
    (r'esp, |^leave|ebp, esp|mov esp, ebp|^push ebp|^pop ebp|^push ecx|^pop ecx', 3, 'frames and arguments; a wrong number after esp: section 12, point 3'),
    (r'\[e[a-d]x \+ ', 3, 'members: a wrong offset is a wrong header'),
    (r'movzx|movsx', 3, 'signed or unsigned fields'), (r'^j|^loop', 4, 'conditions; also section 8, switch'),
    (r'inc |dec |xor ', 4, 'values and conditions'), (r'^call|^push', 3, 'arguments; also section 6, small inline functions'),
    (r'ebp - ', 6, 'temporaries of inline functions; count your variables')]


def hint(his, mine):
    last = lambda t: re.sub(r'(?<=, )(0x[0-9a-f]+|\d+)$|(?<=push )(0x[0-9a-f]+|\d+)$', '#', t)
    if his != mine and last(his) == last(mine):
        return 'only a value differs: correct the number in your source, not the form of the code'
    for rx, sec, what in HINTS:
        if re.search(rx, his) or re.search(rx, mine):
            return 'read docs/COOKBOOK.md section %d (%s), then section 12' % (sec, what)
    return 'read docs/COOKBOOK.md section 12'


def side_by_side(names, at, size, code, refs):
    """The first real difference between the exe's function and ours. -> [lines]"""
    a = instructions(names.exe.read(at, size), at, exe_refs(names, at, at + size), [(x - at, y - at, k) for x, y, k in names.tables_in(at, at + size)])
    b = instructions(code, 0, refs)
    ops = difflib.SequenceMatcher(None, [x[3] for x in a], [x[3] for x in b], autojunk=False).get_opcodes()
    first = next((o for o in ops if o[0] != 'equal'), None)
    if first is None or first[1] >= len(a) and first[3] >= len(b):
        for i, (x, y) in enumerate(zip(a, b)):                 # same instructions: a jump goes to another place, or a byte form differs
            if x[2] != y[2] or x[1] != y[1]:
                first = ('replace', i, i + 1, i, i + 1); break
        else:
            return ['  the instructions are the same; the difference is behind them: size= or a constant']
    i, j = first[1], first[3]
    out = ['  first difference at +0x%x (0x%08x), instruction %d of %d; yours has %d' % (a[i][0] if i < len(a) else size, at + (a[i][0] if i < len(a) else size), i + 1, len(a), len(b)),
           '    %-7s %-52s %s' % ('', 'the exe', 'yours')]
    n = max(first[2] - i, first[4] - j, 1)
    for k in range(-3, min(n, 5) + 2):
        x, y = a[i + k] if 0 <= i + k < len(a) else None, b[j + k] if 0 <= j + k < len(b) else None
        if x or y:
            out.append('  %s +0x%-4x %-52s %s' % ('>' if 0 <= k < n else ' ', (x or y)[0], x[2][:51] if x else '-', y[2][:60] if y else '-'))
    out.append('  %s' % hint(a[i][3] if i < len(a) else '', b[j][3] if j < len(b) else ''))
    out.append('  %.0f%% of the instructions are alike. This number is no result: only PASS is one' % (100 * difflib.SequenceMatcher(None, [x[3] for x in a], [x[3] for x in b], autojunk=False).ratio()))
    return out


# ---------------------------------------------------------------- one file

Result = collections.namedtuple('Result', 'address state size ok text lines targets')


def mangled_start(name):
    """cGate::cGate -> '@cGate@$bctr$', cGate::Draw -> '@cGate@Draw$', fn -> '@fn$'"""
    p = name.split('::')
    if len(p) > 1 and p[-1] == p[-2]:
        p[-1] = '$bctr'
    elif p[-1].startswith('~'):
        p[-1] = '$bdtr'
    return '@' + '@'.join(p) + ('$' if not p[-1].startswith('operator') else '')


def operator_prefix(what):
    """'+=' -> '$b' (an operator with a sign, also new and delete), 'GadgetSettings' -> '$o' (a conversion to that type)"""
    return '$o' if re.match(r'[A-Za-z_]', what) and not what.startswith(('new', 'delete')) else '$b'


def behind(src, off, size, n, at):
    """What the compiled symbol has after its first `size` bytes: '' when that may be there, else what is wrong.

    A symbol goes up to the next one with a name. Allowed are up to 3 zeros, and the functions that construct and destroy the static
    objects of the file: the compiler gives them no public name. They must be the functions of the exe at that place, byte for byte."""
    p, rest = 0, bytes(src.o.data['_TEXT'][off + size:off + n])
    while p < len(rest):
        if len(rest) - p < 4 and not any(rest[p:]):
            break
        r = functions().get(at + size + p); m = int(r['end'], 16) - at - size - p if r else 0
        if not r or not r['detail'].startswith('static ') or p + m > len(rest) or src.bytes_differ('_TEXT', off + size + p, m, at + size + p)[0] is not None:
            return 'the code is longer than the function: %d bytes, the exe has %d, and byte %d and those after it are no filling' % (n, size, size + p + 1)
        p += m
    return ''


def pair(text, heads, funcs):
    """Which compiled function belongs to which header line: address -> (symbol, offset, length). By the name that follows the line."""
    out, free = {}, list(funcs)
    for at, state, flags, size, pos in heads:
        rest = blank(text[pos:pos + 4000]); hit = next((f for f in free if '%08x' % at in f[0]), None)
        if not hit:
            m = NAME.search(rest)
            if m:
                n = re.sub(r'\s+', '', m.group(1)); s = mangled_start(n)
                if 'operator' in n:
                    s = s.split('operator')[0] + operator_prefix(n.split('operator')[1])
                hit = next((f for f in free if f[0].startswith(s) or f[0] == '_' + n or f[0] == n), None)
        if hit:
            free.remove(hit); out[at] = (hit[0], hit[1], hit[2] - hit[1])
    if not out and len(heads) == len(funcs) == 1:              # one line and one function: a constructor or destructor below its types
        out[heads[0][0]] = (funcs[0][0], funcs[0][1], funcs[0][2] - funcs[0][1])
    return out


def startup_pairs(heads, o):
    """For a file whose object defines no public function, a file of static objects: each header with a size and the one start-up or
    exit function of that size, as the gate picks it. address -> (name, offset, length)"""
    from startups import startups  # not through relink.py: that one needs the kit, and this needs only the object
    out, found = {}, startups(o)
    for at, state, flags, size, pos in heads:
        hit = [f for f in found if size and f[2] - f[1] == size]
        if len(hit) == 1:
            out[at] = (hit[0][0], hit[0][1], size)
    return out


class Judge:
    def __init__(self, release=None):
        self.cs, self.R = tools()
        import bcc
        self.bcc, self.release = bcc, release
        self.exe = self.R.Target(ROOT / 'orig' / 'WIDGET.EXE')
        self.names = Names(self.exe)
        self.given = {**self.R.names_file('library_names.txt'), **self.R.names_file('link_names.txt')}
        self.where = {}                                        # address -> files of src/ with a MATCH line for it
        for p in sources():
            for h in headers(p.read_text(encoding='latin-1')):
                if h[1] == 'MATCH':
                    self.where.setdefault(h[0], []).append(p)
        self.cache = {}

    def load(self, path, flags):
        """Compiled file with its functions paired to the header lines. -> relink.Source, or a text when it is refused or does not compile"""
        key = (str(path), flags)
        if key not in self.cache and lint_file(path.resolve()):    # named_elsewhere() comes here with files that file() has not seen yet
            self.cache[key] = 'it breaks the rules for the text'
        if key not in self.cache:
            s = self.R.Source(path, self.exe)
            obj, log = self.bcc.compile(path, flags, self.release)
            if not obj:
                e = [x for x in log.splitlines() if x.startswith(('Error', 'Fatal'))]
                self.cache[key] = 'it does not compile with %s:\n' % flags + '\n'.join('  ' + x for x in e[:6] or [log.strip()[:300]])
            else:
                s.read_object(obj); s.pairs = pair(s.text, headers(s.text), s.funcs) or ({} if s.funcs else startup_pairs(headers(s.text), s.o))
                s.at = {v[0]: a for a, v in s.pairs.items()}; s.files = {functions()[a]['file'] for a in s.pairs if a in functions()}; self.cache[key] = s
        return self.cache[key]

    def address_of(self, src, t):
        """The address that a NAME stands for, or None. Never taken from the place that is being compared."""
        m = self.R.ADDRNAME.search(t)
        if m:
            return int(m.group(1), 16)
        return src.at.get(t, self.given.get(t))

    def named_elsewhere(self, a, t):
        """Does another file of src/ define t at address a?"""
        for p in self.where.get(a, []):
            s = self.load(p, self.bcc.source_flags(p))
            if not isinstance(s, str) and s.at.get(t) == a:
                return True
        return False

    def targets(self, src, items):
        """Every call and address in these pieces, by name. -> (how many are right, [what is wrong])"""
        exe, ok, bad = self.exe, 0, []
        for p in items:
            for x, rel_, t in p.fix:
                if t is None or t.startswith('_at_'):
                    ok += 1; continue                          # its own data: place() has compared the bytes there
                q = p.start + x; add = 0 if rel_ else struct.unpack_from('<I', p.data, x)[0]
                v = (exe.u32(q) + (q + 4 if rel_ else 0) - add) & 0xffffffff
                if v in exe.thunk and exe.thunk[v] == t:
                    ok += 1; continue
                a = self.address_of(src, t)
                if '$bdtr$' in t and made_destructor(v) and t not in src.at and not self.named_elsewhere(v, t):
                    bad.append('at 0x%08x yours calls %s as a function of its own; %s' % (q, readable(t), REMOVE)); continue
                if a == v or (a is None and self.named_elsewhere(v, t)):
                    ok += 1; continue
                here = 'at 0x%08x yours uses %s' % (q, readable(t))
                if a is not None or t in self.R.IMPORT_NAME.values() or t in exe.thunk.values():
                    bad.append('%s; the exe uses %s there. The code is right, the name is wrong' % (here, self.names.show(v)))
                elif v in self.names.bound:
                    bad.append('%s, a name without an address. The exe uses %s there: is it that one? Then write that name, with the '
                               'same arguments (%s)' % (here, readable(self.names.bound[v]), self.names.bound[v]))
                elif v in functions() and functions()[v]['file'] in src.files:
                    bad.append('%s, a name without an address. The exe uses %s there, and that function belongs in this file. Write it '
                               'here too, with its header line. When it is not finished yet, add this line to config/link_names.txt:\n  0x%08x %s'
                               % (here, self.names.show(v), v, t))
                else:
                    bad.append('%s, a name without an address. The exe uses %s there. Look at that function or variable. If it is the '
                               'one you mean, add this line to config/link_names.txt:\n  0x%08x %s' % (here, self.names.show(v), v, t))
        return ok, bad

    def inner_calls(self, src, at, off, n):
        """Calls inside the object that the compiler filled in itself and that have the exe's bytes: is the callee the right function?"""
        code = bytes(src.o.data['_TEXT'][off:off + n]); mask = src.o.mask.get('_TEXT', ()); bad, ok, i = [], 0, 0
        md = self.cs.Cs(self.cs.CS_ARCH_X86, self.cs.CS_MODE_32)
        skip = [(a - at, b - at) for a, b, k in self.names.tables_in(at, at + n)]
        while i < n:
            t = next((b for a, b in skip if a <= i < b), None)
            x = None if t else next(md.disasm(code[i:i + 15], i, 1), None)
            if t or x is None:
                i = t or i + 1; continue
            if code[i] == 0xE8 and off + i + 1 not in mask:
                to = off + i + 5 + struct.unpack_from('<i', code, i + 1)[0]; f = next((f[0] for f in src.funcs if f[1] == to), None)
                want = (at + i + 5 + struct.unpack('<i', self.exe.read(at + i + 1, 4))[0]) & 0xffffffff
                a = self.address_of(src, f) if f else None
                if a == want:
                    ok += 1
                elif self.exe.read(at + i + 1, 4) == code[i + 1:i + 5]:
                    bad.append('at 0x%08x yours calls %s; the exe calls %s there' % (at + i, readable(f or '?'), self.names.show(want)))
            i += x.size
        return ok, bad

    def refs_of(self, src, off, n):
        """Names for the addresses in our own code, for the display"""
        out = {}
        for s, x, rel_, how, tgt, add in src.fix.get('_TEXT', ()):
            if off <= x < off + n:
                a = self.address_of(src, tgt) if how == 'ext' else None
                out[x - off] = (self.names.show(a) if a else readable(tgt)) if how == 'ext' else 'own ' + {'_DATA': 'data', '_BSS': 'data', '_TEXT': 'code'}.get(tgt, tgt) + '+0x%x' % add
        return out

    def one(self, src, head):
        at, state, flags, size, pos = head; row = functions().get(at); bad = lambda t, l=(): Result(at, state, size or 0, False, t, list(l), 0)
        if not row:
            return bad('no function starts at this address (tables/functions.csv). Do: .venv/bin/python -I tools/build_map.py --show 0x%08x' % at)
        true = int(row['end'], 16) - at
        if at not in src.pairs:
            return bad('the compiled file has no function that belongs to this line. The line must stand directly above the function; it has: '
                       + ', '.join(readable(f[0]) for f in src.funcs[:12]))
        name, off, n = src.pairs[at]; size_ = size or true
        if row['kind'] == 'mfc' and size and size <= true:
            size_ = size
        elif size and size != true:
            return bad('size=%d is wrong, the function has %d bytes' % (size, true))
        code = bytes(src.o.data['_TEXT'][off:off + max(n, size_)][:max(n, size_)])
        k, inner = src.bytes_differ('_TEXT', off, min(size_, n), at) if n else (0, [])
        if k is not None or n < size_:
            return bad('the code differs: %d bytes, the exe has %d' % (n, size_), ['  ' + REMOVE] if made_destructor(at) else side_by_side(self.names, at, size_, code[:n], self.refs_of(src, off, n)))
        longer = behind(src, off, size_, n, at)
        if longer:
            return bad(longer, ['  Take out what the exe does not have. A static function behind it needs a header line and a name of its own'])
        s = copy.copy(src); s.claims, s.items, s.at, s.unproven, s.notes = [(at, size_)], [], dict(src.at), {}, []
        try:
            s.place({at: (name, off, size_)})
        except self.R.Refused as e:
            m = re.search(r'at 0x([0-9a-f]{8}) differs from the exe at byte (\d+)', str(e))
            return bad('the code is right, what it uses is not: ' + re.sub(r'^\S+\.cpp: ', '', str(e)),
                       ['  the exe has there: %s' % self.data_at(int(m.group(1), 16))] if m else [])
        s.at = src.at; elsewhere, known = wrong_place(blank(src.text[pos:pos + 4000]), at)
        if elsewhere:
            return bad(elsewhere)
        ok, wrong = self.targets(s, s.items); ok2, wrong2 = self.inner_calls(s, at, off, size_)
        if wrong or wrong2:
            w = wrong + wrong2
            return bad(w[0], ['  also: ' + x for x in w[1:6]])
        src.good.append((s.items, at))
        lines = [] if size else ['  now write size=%d in the header line' % size_]; twins = [] if known or '%08x' % at in name else self.same_bytes(at, true)
        if twins:
            lines.append('  NOTE %d other functions have the same bytes, first 0x%08x, and no header says which one %s is. Look at who calls it, then '
                         'write the address behind its declaration in include/' % (len(twins), twins[0], readable(name)))
        return Result(at, state, size_, True, readable(name), lines, ok + ok2)

    def same_bytes(self, at, n):
        if not hasattr(self, 'by_bytes'):
            self.by_bytes = {}
            for a, r in functions().items():
                self.by_bytes.setdefault(self.exe.read(a, int(r['end'], 16) - a), []).append(a)
        return [a for a in self.by_bytes[self.exe.read(at, n)] if a != at]

    def data_at(self, a):
        n = self.names; r = n.g.get(a)
        return n.show(a) if r else next(('%s, part of %s' % ('0x%08x' % a, n.show(b)) for b in sorted(n.g, reverse=True) if b <= a), '0x%08x' % a)

    def file(self, path, only=None):
        """-> (error text or None, [Result], [notes])"""
        bad = lint_file(path.resolve())
        if bad:
            return '%s line %d: %s. %s' % (rel(bad[0][0]), bad[0][1], bad[0][2],
                    'Correct that comment' if 'vtables.csv' in bad[0][2] else 'This is never allowed, also when the bytes are right (AGENTS.md)'), [], []
        text = path.read_text(encoding='latin-1'); heads = headers(text)
        if not heads:
            return '%s has no line "// 0xADDRESS OPEN flags=... size=N" above a function: nothing was compared' % rel(path), [], []
        sets = sorted({h[2] for h in heads if h[2]}); notes = []
        if len(sets) > 1:
            return '%s names two sets of switches: "%s" and "%s". A file is compiled with one set' % (rel(path), sets[0], sets[1]), [], []
        want = [h for h in heads if only in (None, h[0])]; best = None
        for fl in sets or SETS:
            src = self.load(path, fl)
            if isinstance(src, str):
                return '%s: %s' % (rel(path), src), [], []
            src.good = []; res = [self.one(src, h) for h in want]
            if best is None or sum(r.ok for r in res) > sum(r.ok for r in best[2]):
                best = (fl, src, res)
            if all(r.ok for r in res):
                break
        fl, src, res = best
        if not sets:
            notes.append('no flags= in the header line. Tried %d sets; best: %s (%d of %d functions). Write flags=%s in the line'
                         % (len(SETS) if not all(r.ok for r in res) else SETS.index(fl) + 1, fl, sum(r.ok for r in res), len(res), fl))
        if any(made_destructor(h[0]) for h in heads):
            notes.append('this file has a header line for a destructor: ' + REMOVE)
        if only is None:
            notes += self.whole(path, src, heads, res)
        return None, res, notes

    def whole(self, path, src, heads, res):
        """Is the file complete, and does each segment lie in one piece?"""
        mods = collections.Counter(functions()[h[0]]['file'] for h in heads if h[0] in functions())
        if not mods or path.name.startswith('ww_'):
            return []
        mod = mods.most_common(1)[0][0]; rows = [r for r in functions().values() if r['file'] == mod and r['kind'] == 'game']
        have = {h[0] for h in heads}; src.extra = {}
        for items, at in src.good:
            for p in items:
                if p.kind == 'code' and p.start in functions() and p.start not in have:
                    src.extra[p.start] = p.end - p.start
        miss = [r for r in rows if int(r['address'], 16) not in have and int(r['address'], 16) not in src.extra and not r['detail'].startswith('static ')]
        order = [h[0] for h in heads] == sorted(h[0] for h in heads); shift = {}
        for name, (n, off, ln) in ((a, v) for a, v in src.pairs.items()):
            shift.setdefault('_TEXT', set()).add(name - off)
        if miss:
            return ['whole file: no. %s has %d functions more, for example %s' % (mod, len(miss), ', '.join('%s %s' % (r['address'], r['name'].split('@')[0]) for r in miss[:4]))]
        if not all(r.ok for r in res):
            return ['whole file: all functions of %s are here, not all of them are equal' % mod]
        if not order or len(shift.get('_TEXT', ())) > 1:
            return ['whole file: all functions of %s are equal, but they stand in another order or something lies between them' % mod]
        return ['whole file: yes, all of %s, in the right order. Now run relink.py on it' % mod]


def report(path, err, res, notes):
    out = []
    for r in res:
        if not r.ok:
            out += ['  0x%08x %s: %s' % (r.address, r.state, r.text)] + r.lines
    return out + ['  ' + n for n in notes]


def run(judge, target):
    """One address or one file. -> exit code"""
    only = None
    if re.fullmatch(r'0x[0-9a-fA-F]{6,8}', target):
        only = int(target, 16); found = [p for p in sources() if any(h[0] == only for h in headers(p.read_text(encoding='latin-1')))]
        found.sort(key=lambda p: p.name.startswith('ww_'))
        if not found:
            print('FAIL no file in src/ has the line "// 0x%08x OPEN flags=%s size=N" above a function\n  Do: .venv/bin/python -I tools/next.py '
                  '0x%08x   (it says where to write and gives the line)' % (only, SETS[0], only)); return 1
        path = found[0]
    else:
        path = pathlib.Path(target)
        path = path if path.is_file() else ROOT / target
        if not path.is_file():
            print('FAIL no such file or address: %s\n  Do: give 0x and 8 digits, or a file like src/gadgets/cAdder.cpp' % target); return 1
    err, res, notes = judge.file(path.resolve(), only)
    if err:
        print('FAIL ' + err); return 1
    judged = [r for r in res if only is not None or r.state == 'MATCH']; bad = [r for r in judged if not r.ok]; opened = [r for r in res if r.state == 'OPEN' and only is None]
    if not judged:                                             # a file that is new: all its lines still say OPEN
        judged = opened; opened = []; bad = [r for r in judged if not r.ok]
    ok_open = [r for r in opened if r.ok]
    if not judged:
        print('FAIL %s has no function marked MATCH' % rel(path)); print('\n'.join(report(path, err, [], notes)))
    elif bad:
        r = bad[0]; print('FAIL 0x%08x in %s: %s' % (r.address, rel(path), r.text)); print('\n'.join(r.lines), end='\n' if r.lines else '')
        for r in bad[1:]:
            print('  also FAIL 0x%08x: %s' % (r.address, r.text.split('\n')[0]))
        if len(judged) > len(bad):
            print('  %d other functions pass' % (len(judged) - len(bad)))
        print('\n'.join('  ' + n for n in notes), end='\n' if notes else '')
    else:
        what = '0x%08x %s' % (only, judged[0].text) if only is not None else '%s: %d functions' % (rel(path), len(judged))
        print('PASS %s, %d bytes, %d calls and addresses right%s' % (what, sum(r.size for r in judged), sum(r.targets for r in judged),
                                                                     '; %d more functions are OPEN' % (len(opened) - len(ok_open)) if len(opened) > len(ok_open) else ''))
        print('\n'.join(x for r in judged for x in r.lines), end='\n' if any(r.lines for r in judged) else '')
        if judged[0].state == 'OPEN':
            print('  %s, write MATCH in place of OPEN in %s, then: .venv/bin/python -I tools/relink.py %s' % (AGREE, rel(path), rel(path)))
        print('\n'.join('  ' + n for n in notes), end='\n' if notes else '')
    for r in ok_open:
        print('  0x%08x is marked OPEN, but it passes here. %s, write MATCH' % (r.address, AGREE))
    if len(opened) > len(ok_open):
        print('  OPEN, not counted: ' + ', '.join('0x%08x' % r.address for r in opened if not r.ok))
    return 0 if judged and not bad else 1


FAILS = 'check_fail.csv'
AGREE = 'When the gate and try_func.py (SAME-SHAPE) agree too (AGENTS.md)'     # PASS of this tool alone does not make a MATCH


def fail_row(path, text, address=None):
    """A row of tables/check_fail.csv"""
    m = re.search(r'the class is "([^"]*)" in the exe and "([^"]*)" in this file', text)
    why = 'class name' if m else 'size' if re.search(r'size=\d+ is wrong|^the code differs|^the code is longer', text) else 'other'
    return ('0x%08x' % address if address else '', rel(path), why, m.group(1) if m else '', m.group(2) if m else '')


def against_list(rows, write):
    """Compare the failures with the list in tables/, or write it. -> lines to print"""
    path = ROOT / 'tables' / FAILS
    if write:
        with open(path, 'w', encoding='utf-8', newline='') as f:
            w = csv.writer(f, lineterminator='\n'); w.writerow(['address', 'file', 'why', 'class_in_exe', 'class_in_file']); w.writerows(sorted(rows))
        return ['tables/%s written: %d rows' % (FAILS, len(rows))]
    known = {(r['address'], r['file']) for r in table(FAILS)} if path.exists() else set(); now = {r[:2] for r in rows}
    out = ['NEW, not in tables/%s: %s %s' % (FAILS, a, f) for a, f in sorted(now - known)]
    out += ['in tables/%s, but it passes now or is gone: %s %s. Do: --all --write-fails' % (FAILS, a, f) for a, f in sorted(known - now)]
    return out or ['the same as in tables/%s: none is new' % FAILS]


def run_all(judge, write=False):
    paths = sources(); judge.bcc.compiler(judge.release)
    def build(p):
        h = headers(p.read_text(encoding='latin-1'))
        if h and h[0][2] and not lint_file(p.resolve()):       # nothing is compiled before the rules for the text have passed, flags= too
            judge.bcc.compile(p, h[0][2], judge.release)       # fills the cache, four at a time
    with concurrent.futures.ThreadPoolExecutor(4) as pool:
        list(pool.map(build, paths))
    bad, n, size, seen, refs, extra, whole = [], 0, 0, {}, 0, {}, 0; rows = []
    for p in paths:
        err, res, notes = judge.file(p.resolve())
        judged = [r for r in res if r.state == 'MATCH']
        if err:
            bad.append((p, err)); rows.append(fail_row(p, err))
        for r in judged:
            n += 1; refs += r.targets
            if r.ok:
                seen.setdefault(r.address, r.size)
            else:
                bad.append((p, '0x%08x: %s' % (r.address, r.text.split('\n')[0]))); rows.append(fail_row(p, r.text, r.address))
        whole += any(x.startswith('whole file: yes') for x in notes)
        for s in judge.cache.values():
            extra.update(getattr(s, 'extra', {}) if not isinstance(s, str) else {})
    names = lint_names(); extra = {a: b for a, b in extra.items() if a not in seen}
    if names:
        bad.append((ROOT / 'config' / 'link_names.txt', names[0]))
    if not n:
        print('FAIL no function in src/ is marked MATCH: nothing was compared'); return 1
    if bad:
        print('FAIL %s: %s' % (rel(bad[0][0]), bad[0][1])); print('\n'.join('  also FAIL %s: %s' % (rel(p), t.split('\n')[0]) for p, t in bad[1:]))
        print('  Do: .venv/bin/python -I tools/check.py %s' % rel(bad[0][0]))
        print('  NOT PASS: %d. PASS: %d functions, %d bytes, %d calls and addresses right' % (len(bad), len(seen), sum(seen.values()), refs))
    else:
        print('PASS all of src/: %d files, %d functions, %d bytes, %d calls and addresses right' % (len(paths), len(seen), sum(seen.values()), refs))
    print('\n'.join('  ' + x for x in against_list(rows, write)))
    print('  %d header lines; %d files are whole files of the original program' % (n, whole))
    print('  also equal, written by the compiler and not counted by progress.py: %d functions, %d bytes' % (len(extra), sum(extra.values())))
    return 1 if bad else 0


# ---------------------------------------------------------------- planted faults

T1 = '''// 0x00417915 MATCH flags=-3 -r- -O1 -Ov size=%s
extern int g_00491488; extern char g_004a2715; extern void fn_0041783b(int);
char* fn_00417915(int a) { %s }
'''
SWAPPED = '''#include "cGadget.h"
// 0x0041db1d MATCH flags=-3 -r- -O1 -Ov size=7
char cGadget::Has%s() { return 0; }
// 0x0041db32 MATCH flags=-3 -r- -O1 -Ov size=7
char cGadget::Has%s() { return 0; }
'''
SEEDS = [                                                      # (what, text of a file or None, change to cAndGate.cpp, words that must be in the first line)
    ('right source', T1 % (28, 'if (g_00491488 == 0) fn_0041783b(a); return &g_004a2715;'), None, 'PASS'),
    ('wrong callee', (T1 % (28, 'if (g_00491488 == 0) fn_0041783b(a); return &g_004a2715;')).replace('fn_0041783b', 'fn_00417934'), None, 'the name is wrong'),
    ('wrong global', (T1 % (28, 'if (g_00491488 == 0) fn_0041783b(a); return &g_004a2715;')).replace('g_00491488', 'g_0049148c'), None, 'the name is wrong'),
    ('swapped branch', T1 % (28, 'if (g_00491488 != 0) fn_0041783b(a); return &g_004a2715;'), None, 'the code differs'),
    ('inline assembly', T1 % (28, 'asm mov eax,1; return &g_004a2715;'), None, 'inline assembly'),
    ('emitted bytes', T1 % (28, '__emit__(0x55); return &g_004a2715;'), None, 'inline assembly or emitted'),
    ('code as an array', T1 % (28, 'return &g_004a2715;') + 'unsigned char code[] = { 0x55, 0x8b, 0xec, 0x33, 0xc0, 0x5d, 0xc3 };\n', None, 'looks like machine code'),
    ('fixed address', T1 % (28, 'if (*(int*)0x00491488 == 0) fn_0041783b(a); return &g_004a2715;'), None, 'a fixed address'),
    ('wrong size', T1 % (27, 'if (g_00491488 == 0) fn_0041783b(a); return &g_004a2715;'), None, 'size=27 is wrong'),
    ('class: right', None, None, 'PASS'),
    ('class: wrong member offset', None, ('fSent = 1;', 'fFrame = 1;'), 'the code differs'),
    ('class: wrong method, same arguments', None, ('LoadConnections(1029)', '((cPointSet*)this)->Load(1029)'), 'the name is wrong'),
    ('class: name without an address', None, ('LoadConnections(1029)', '((cNew*)this)->Load(1029)'), 'a name without an address'),
    ('class: wrong number', None, ('new cFrameSet(1029)', 'new cFrameSet(1030)'), 'the code differs'),
    ('class: statement moved', None, ('sCount++;\n    fType = \'AndG\';', 'fType = \'AndG\';\n    sCount++;'), 'the code differs'),
    ('emitted bytes, word made with ##', '#define P(a,b) a##b\n' + T1 % (28, 'P(__em,it__)(0x55); return &g_004a2715;'), None, 'put together with ##'),
    ('emitted bytes, line cut in two', T1 % (28, '__em\\\nit__(0x55); return &g_004a2715;'), None, 'inline assembly or emitted'),
    ('emitted bytes, behind a macro', '#define Z (__emit__)\n' + T1 % (28, 'Z(0x55); return &g_004a2715;'), None, 'inline assembly or emitted'),
    ('emitted bytes, in an included file', '#include <evil.inc>\n' + T1 % (28, 'Z(0x55); return &g_004a2715;'), None, 'evil.inc line 1: inline assembly'),
    ('emitted bytes, through flags=', (T1 % (28, 'Z(0x55); return &g_004a2715;')).replace('-Ov', '-Ov -DZ=__emit__'), None, 'the switch -DZ=__emit__'),
    ('two functions with equal bytes, swapped', SWAPPED % ('Number', 'State'), None, 'include/cGadget.h line'),
    ('the same two, right', SWAPPED % ('State', 'Number'), None, 'PASS'),
    ('class: no header line', None, (' MATCH flags', ' flags'), 'nothing was compared')]


TWICE = '''// 0x0043aef3 MATCH flags=-3 -r- -O1 -Ov size=%d
struct Obj; struct Vt { void* s[14]; char (*f14)(Obj*, short); }; struct Obj { Vt* vt; }; struct Holder { Obj* f0; char pad_04[4]; short f8; };
extern char fn_0043ae7c(Holder*);
char fn_0043aef3(Holder* p) { if (fn_0043ae7c(p)) return p->f0->vt->f14(p->f0, p->f8); else return 0; return 0; }
'''
LONGER = [                                                     # (what, text, end to assume for 0x0043aef3 or None, words in the first line)
    ('52 bytes, the exe has 52', TWICE % 52, None, 'PASS'),
    ('the same code when the exe had only the first 48', TWICE % 48, 0x43af23, 'the code is longer than the function: 52 bytes, the exe has 48'),
    ('a static function without a header line behind it', T1 % (28, 'if (g_00491488 == 0) fn_0041783b(a); return &g_004a2715;')
     + 'static int hidden(int a) { return a + 1; }\nint (*g_00491490)(int) = hidden;\n', None, 'the code is longer than the function'),
    ('static init and exit code of the exe behind it', (ROOT / 'src' / 'gadgets' / 'cNumberCruncher.cpp').read_text(encoding='latin-1'), None, 'PASS')]


def selftest(judge):
    import contextlib, io
    d = ROOT / 'build' / 'check-selftest'; d.mkdir(parents=True, exist_ok=True); ok, rows = 0, []
    (d / 'evil.inc').write_text('#define Z __emit__\n')
    base = (ROOT / 'src' / 'gadgets' / 'cAndGate.cpp').read_text(encoding='latin-1')
    cases = [c + (None,) for c in SEEDS] + [(what, text, None, want, end) for what, text, end, want in LONGER]; row = functions()[0x43aef3]
    for i, (what, text, change, want, end) in enumerate(cases):
        if text is None:
            text = base
            if change:
                if change[0] not in text:
                    rows.append('FAIL %s: the text to change is not in cAndGate.cpp any more' % what); continue
                text = text.replace('#include "cAndGate.h"', '#include "cAndGate.h"\n#include "cPointSet.h"\nclass cNew { public: void Load(short); };').replace(*change)
        f = d / ('t%d.cpp' % i); f.write_text(text, encoding='latin-1'); b = io.StringIO()
        try:
            functions()[0x43aef3] = {**row, 'end': '0x%08x' % end} if end else row
            with contextlib.redirect_stdout(b):
                rc = run(judge, str(f))
        finally:
            functions()[0x43aef3] = row
        first = b.getvalue().splitlines()[0]; good = want in first and rc == (0 if want == 'PASS' else 1); ok += good
        rows.append('%s %s -> %s' % ('ok  ' if good else 'FAIL', what, first[:150]))
    print('PASS the judge tells right from wrong: %d of %d cases' % (ok, len(cases)) if ok == len(cases) else 'FAIL the judge is wrong in %d of %d cases. Do not trust it' % (len(cases) - ok, len(cases)))
    print('\n'.join('  ' + r for r in rows)); return 0 if ok == len(cases) else 1


def main(argv):
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('target', nargs='?'); ap.add_argument('--all', action='store_true'); ap.add_argument('--lint', action='store_true')
    ap.add_argument('--selftest', action='store_true'); ap.add_argument('--release'); ap.add_argument('--write-fails', action='store_true')
    a = ap.parse_args(argv)
    if a.lint:
        return lint_all()
    if not (a.target or a.all or a.selftest):
        print('SETUP say what to check. Do: tools/check.py 0xADDRESS, or src/FILE.cpp, or --all'); return 2
    j = Judge(a.release)
    return selftest(j) if a.selftest else run_all(j, a.write_fails) if a.all else run(j, a.target)


if __name__ == '__main__':
    try:
        sys.exit(main(sys.argv[1:]))
    except Setup as e:
        print('SETUP %s' % e); sys.exit(2)
    except Exception as e:
        if type(e).__name__ in ('Stop', 'SetupError'):
            print('SETUP %s' % e); sys.exit(2)
        raise
