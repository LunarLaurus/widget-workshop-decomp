"""Build the map of the exe: every table in tables/ that comes from the exe, in one command.

usage: .venv/bin/python -I tools/build_map.py                write tables/*.csv
       .venv/bin/python -I tools/build_map.py --check        build again and compare with tables/, write nothing
       .venv/bin/python -I tools/build_map.py --show 0xADDR  everything the map knows about one address (function, data, record)
       .venv/bin/python -I tools/build_map.py --show NAME    the same for a class, a module file or a function name
       .venv/bin/python -I tools/build_map.py --make-rtl DIR write tables/rtl_symbols.csv again. DIR is the LIB folder of Borland
                                                             C++ 4.5; needs the kit submodule. Only needed once.

Writes classes.csv, vtables.csv (tools/rtti.py), functions.csv, modules.csv, globals.csv, code_other.csv, unexplained.csv.
Reads tables/rtl_symbols.csv, and tables/mfc_functions.csv when it exists. docs/MAP.md explains the columns and the evidence.

Exit 0: written or equal. Exit 1: tables differ, or a self-test failed. Exit 2: could not run. Needs capstone."""
import bisect, collections, csv, pathlib, re, struct, sys

ROOT = pathlib.Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
import rtti

try:
    import capstone
except ImportError:
    print("CANNOT RUN: capstone is missing. Use .venv/bin/python -I tools/build_map.py, or: python -m pip install capstone")
    sys.exit(2)

WIDTH = {"byte": 1, "word": 2, "dword": 4, "qword": 8, "xword": 10, "tbyte": 10, "fword": 6}
TAIL = re.compile(rb"(?:\x33\xc0(?=\x5d))?(?:[\x58-\x5f]|\x8b\xe5|\x83\xc4.)+(?:\xc3|\xc2..)", re.S)
BSS_START = 0x4A2450                                                 # _BSS of the start-up object C0W32.OBJ (find_in_exe.py)
FRAME = b"\x55\x8b\xec"
ASM_FILL = (b"\x87\xdb", b"\x87\xdb\x90")                              # xchg ebx, ebx and nop: what the assembler fills up with
hx = lambda a: "0x%08x" % a


def rows_of(path):
    if not path.exists():
        return []
    with open(path, encoding="utf-8", newline="") as f:
        return list(csv.DictReader(l for l in f if not l.startswith("#")))


class Func:
    """One function: a = start, e = end (first byte after it, constants and tables included), ins = {address: length}."""


class Map:
    def __init__(self, exe, tables):
        self.pe = pe = rtti.PE(exe)
        self.c0, n = pe.code[0], pe.code[2]
        self.code = pe.read(self.c0, n)
        self.c1 = self.c0 + len(self.code.rstrip(b"\0"))                 # the rest is the zero fill of the section
        self.c1 = max(self.c1, max(r for r in pe.relocs if pe.in_code(r)) + 4)
        self.md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
        self.cache = {}
        self.types = rtti.read_types(pe)
        self.vts = rtti.read_vtables(pe, self.types)
        self.definer = rtti.definers(self.types, self.vts)
        self.rtl = [dict(r, address=int(r["address"], 16), size=int(r["size"])) for r in rows_of(tables / "rtl_symbols.csv")]
        self.mfc = {int(r["address"], 16): r for r in rows_of(tables / "mfc_functions.csv") if r.get("address")}
        self.rname = {r["name"]: r["address"] for r in self.rtl}
        need = ("@__InitExceptBlock", "*init", "*initend", "*exit", "*exitend")
        if [n for n in need if n not in self.rname]:
            raise ValueError("tables/rtl_symbols.csv is missing or incomplete. Restore it with git, or run --make-rtl")
        self.initx = self.rname[need[0]]
        table = lambda a, b: [pe.u32(x + 2) for x in range(self.rname[a], self.rname[b], 6)]
        self.stcon, self.stdes = table("*init", "*initend"), table("*exit", "*exitend")
        self.vtaddr = {v.addr: v for v in self.vts}
        self.drefs = sorted({pe.u32(r) for r in pe.relocs if pe.in_data(pe.u32(r))})
        self.tile()

    # ---- code into functions
    def at(self, a):
        if a not in self.cache:
            self.cache[a] = next(self.md.disasm_lite(self.code[a - self.c0:a - self.c0 + 16], a), None)
        return self.cache[a]

    def handlers(self, t):
        """Code addresses (catch blocks) in the exception table T of a function; notes the table's parts in self.eh."""
        pe, out, st = self.pe, set(), [t]
        while st:
            t = st.pop()
            if t in self.eh or not pe.in_data(t):
                continue
            i = bisect.bisect_right(self.drefs, t)
            e = self.drefs[i] if i < len(self.drefs) else t + 4
            self.eh[t] = e - t
            for r in pe.relocs[bisect.bisect_left(pe.relocs, t):bisect.bisect_left(pe.relocs, e)]:
                v = pe.u32(r)
                if pe.in_code(v) and v not in self.types:
                    out.add(v)
            x = t + 8
            while x < e - 3:                                             # {u16 outer state, u16 kind, pointers by kind}
                k = pe.u16(x + 2)
                if k == 3:
                    st.append(pe.u32(x + 4))
                elif k == 5:
                    st += [pe.u32(y) for y in (x + 4, x + 8) if y in pe.relset]
                elif k != 4:
                    break
                x += {5: 12, 3: 8, 4: 4}[k]
        return out

    def flow(self, p, lim):
        """Follow the code from P, never past LIM. -> (instructions, calls, data in code, error)"""
        pe, types, seen, st, calls, data, refs = self.pe, self.types, {}, [p], set(), {}, set()
        while st:
            a = st.pop()
            while p <= a < lim and a not in seen and a not in data:
                x = self.at(a)
                if not x or a + x[1] > lim:
                    return seen, calls, data, "no instruction at %s" % hx(a)
                _, n, m, o = x
                seen[a] = n
                for r in range(a + 1, a + n - 3):
                    v = pe.u32(r) if r in pe.relset else None
                    if v is None or not pe.in_code(v) or v in types:
                        continue
                    k = re.search(r"(\w+) ptr \[(?:\w\w:)?0x%x\]" % v, o)
                    if k and m != "jmp":
                        data[v] = WIDTH[k.group(1)], "constant"
                    elif p <= v < lim:
                        refs.add(v)
                    else:
                        calls.add(v)
                if m == "call" and o.startswith("0x"):
                    calls.add(int(o, 16))
                    if int(o, 16) == self.initx:
                        for b in range(a - 5, a - 40, -1):
                            if b in seen and self.code[b - self.c0] == 0xB8 and pe.in_data(pe.u32(b + 1)):
                                self.eh.pop(pe.u32(b + 1), None)
                                st += [h for h in self.handlers(pe.u32(b + 1)) if p < h < lim]
                                break
                if m in ("ret", "retf"):
                    break
                if m[0] == "j" or m.startswith("loop"):
                    if o.startswith("0x"):
                        t = int(o, 16)
                        if p <= t < lim:
                            st.append(t)
                        else:
                            calls.add(t)
                    if m == "jmp":
                        break
                a += n
            if st:
                continue
            for v in sorted(refs):                                       # switch tables: optional values, then addresses
                y = v
                while y < lim and y not in pe.relset and y - v < 2000 and y not in seen and v not in data:
                    y += 1
                if v in data or y >= lim or y not in pe.relset or not p <= pe.u32(y) < lim or y in seen:
                    continue
                if y > v:
                    data[v] = y - v, "switch values"
                z = y
                while z in pe.relset and p <= pe.u32(z) < lim and z not in seen:
                    st.append(pe.u32(z))
                    z += 4
                if z > y:
                    data[y] = z - y, "jump table"
        return seen, calls, data, ""

    def tile(self):
        pe, types, c0 = self.pe, self.types, self.c0
        self.eh, code = {}, self.code
        strong = {pe.entry} | set(self.stcon) | set(self.stdes) | {f for v in self.vts for f in v.slots}
        strong |= {f for t in types.values() for f in (t.dtor, t.delete) if f}
        strong |= {r["address"] for r in self.rtl if r["kind"] == "function"}
        strong = {s for s in strong if c0 <= s < self.c1}
        while True:
            self.funcs, self.other, self.bad = {}, [], []
            stops, p, prev, consts, new = sorted(strong | set(types) | {self.c1}), c0, None, {}, set()
            while p < self.c1:
                if p in types:
                    self.other.append((p, types[p].end, "type record", types[p].name))
                    p = types[p].end
                    continue
                lim = stops[bisect.bisect_right(stops, p)]
                if p not in strong:
                    if p in consts:
                        n, k = consts[p]
                        self.other.append((p, p + n, k, ""))
                        p += n
                        if prev:
                            prev.e = p
                        continue
                    z = next((x for x in range(p + 1, p + 4) if x in consts), 0) if prev else 0
                    if z and (code[p - c0:z - c0].strip(b"\0") == b"" or self.other[-1][1] - self.other[-1][0] == 10):
                        # constants start on an even offset; a 10-byte constant is filled up to 12
                        self.other.append((p, z, "constant", "fill"))
                        p = prev.e = z
                        continue
                    n = len(code[p - c0:lim - c0]) - len(code[p - c0:lim - c0].lstrip(b"\0"))
                    if p % 4 == 0 and n >= 4:                             # whole words of zeros: fill, no function starts with them
                        if self.other and self.other[-1][1:3] == (p, "padding"):
                            self.other.append((self.other.pop()[0], p + n - n % 4, "padding", ""))
                        else:
                            self.other.append((p, p + n - n % 4, "padding", ""))
                        p, prev = p + n - n % 4, None
                        continue
                    z = p + -p % 4
                    if z > p and z <= lim and not any(x in consts for x in range(p, z)):
                        if code[p - c0:z - c0].strip(b"\0") == b"" or code[p - c0:z - c0].strip(b"\x90") == b"" or code[p - c0:z - c0] in ASM_FILL:
                            self.other.append((p, z, "padding", ""))
                            p, prev = z, None
                            continue
                    w = TAIL.match(code[p - c0:p - c0 + 40])
                    if w and prev:                                        # an epilogue that no jump reaches
                        self.other.append((p, p + w.end(), "unreached code", ""))
                        p += w.end()
                        prev.e = p
                        continue
                seen, calls, data, err = self.flow(p, lim)
                if err or not seen:
                    q = min([x for x in consts if x > p] + [lim])
                    m = code.find(FRAME, p + 1 - c0, q - c0)
                    q = m + c0 if m >= 0 else q
                    if all(32 <= c < 127 for c in code[p - c0:q - c0]):
                        self.other.append((p, q, "text", code[p - c0:q - c0].decode()))
                    else:
                        self.bad.append((p, q, err))
                    p, prev = q, None
                    continue
                consts.update(data)
                f = Func()
                f.a, f.ins, f.calls, f.e = p, seen, calls, max(a + n for a, n in seen.items())
                self.other += [(v, v + n, k, "") for v, (n, k) in data.items() if v < f.e]
                self.funcs[p] = prev = f
                new |= {c for c in calls if c0 <= c < self.c1}
                p = f.e
            if new <= strong:
                break
            strong |= new
        self.strong = strong
        self.starts = sorted(self.funcs)
        self.other.sort()

    def func_at(self, a):
        i = bisect.bisect_right(self.starts, a) - 1
        f = self.funcs[self.starts[i]] if i >= 0 else None
        return f if f and f.a <= a < f.e else None


    # ---- names and kinds
    def is_a(self, c, base):
        """Is record BASE the same as C or one of its bases?"""
        if c == base:
            return True
        return c in self.types and any(self.is_a(b, base) for b, _ in self.types[c].bases + self.types[c].vbases)

    def cname(self, rec):
        return self.types[rec].name if rec in self.types else ""

    def name_all(self):
        pe, T = self.pe, self.types
        with open(ROOT / "ghidra_functions.txt", encoding="utf-8") as f:
            self.ghidra = {int(l, 16) for l in f if l.startswith("0x")}
        slots, zone, last = collections.defaultdict(list), {}, "code"
        for v in self.vts:
            for i, f in enumerate(v.slots):
                slots[f].append((v, i))
        dtor = {}
        for t in T.values():
            if t.dtor:
                dtor.setdefault(t.dtor, t.addr)
        rtl = {}
        for r in self.rtl:
            if r["kind"] == "function" and r["readable"]:
                rtl.setdefault(r["address"], r["readable"].split("(")[0])
        self.rtl_range = [(r["address"], r["address"] + r["size"]) for r in self.rtl if r["kind"] == "module"]
        lo, hi = min(a for a, b in self.rtl_range[1:]), max(b for a, b in self.rtl_range)
        users = collections.Counter(c for f in self.funcs.values() for c in f.calls)
        marks = {a: k for a, b, k, n in self.other if k in ("padding", "type record")}
        items = sorted([(a, 1) for a in self.funcs] + [(a, 0) for a in marks])
        for a, isf in items:
            if isf:
                self.funcs[a].zone = last
                if a in self.stcon or a in self.stdes:
                    last = "communal"
            else:
                last = "communal" if marks[a] == "type record" else "code"
        for a in self.starts:
            f, raw = self.funcs[a], self.code[a - self.c0:a - self.c0 + 12]
            f.name, f.why, f.cls, f.slot, f.detail, f.used = "fn_%08x" % a, "address", "", "", "", users[a]
            f.data, f.reads = [], {}
            for q, n in sorted(f.ins.items()):
                for r in range(q, q + n - 3):
                    if r in pe.relset and pe.in_data(pe.u32(r)):
                        v = pe.u32(r)
                        f.data.append((q, v))
                        k = re.search(r"(\w+) ptr \[(?:\w\w:)?0x%x\]" % v, self.at(q)[3]) if n > 4 else None
                        if k:
                            f.reads[v] = max(f.reads.get(v, 0), WIDTH.get(k.group(1), 0))
            f.kind = "rtl" if lo <= a < hi or a < self.c0 + 0x74 else "game"
            if raw[:2] == b"\xff\x25" and pe.u32(a + 2) in pe.imports:
                f.kind, f.name, f.why = "import thunk", pe.imports[pe.u32(a + 2)], "import table"
                continue
            if a in self.stcon or a in self.stdes:
                k = "init" if a in self.stcon else "exit"
                f.name, f.why, f.detail = "static_%s_%08x" % (k, a), "_%s_ table" % k.upper(), "static " + k
            if slots[a]:
                defs = [(self.definer[v.addr, i], v, i) for v, i in slots[a]]
                top = [d for d in defs if all(self.is_a(e[0], d[0]) for e in defs)]
                rec, v, i = (top or sorted(defs, key=lambda d: d[1].addr))[0]
                f.cls, f.slot = self.cname(rec), i
                f.name, f.why = "%s::vf%02d" % (f.cls, i), "vtable" if top else "vtable, shared by classes that are not related"
                if raw[:4] == b"\x83\x44\x24\x04" or raw[:7] == b"\x8b\x44\x24\x04\x03\x40\xfc":
                    f.name, f.detail = "%s::thunk%02d_%08x" % (f.cls, i, a), "this-adjust thunk"
            if raw[:7] == b"\x8b\x44\x24\x04\x8b\x00\xff" and raw[7:8] in b"\x60\xa0":
                off = raw[8] if raw[7] == 0x60 else struct.unpack("<I", raw[8:12])[0]
                f.name, f.why, f.detail = "vcall_%02d_%08x" % (off // 4, a), "shape", "virtual-call thunk of a member pointer"
            if a in dtor:
                f.cls = self.cname(dtor[a])
                f.name, f.why = "%s::~%s" % (f.cls, f.cls.split("::")[-1].split("<")[0]), "type record"
                f.detail = "destructor, inline or made by the compiler" if f.zone == "communal" else "destructor"
            elif f.detail == "":
                self.constructor(f)
            if f.zone == "communal" and not f.detail:
                f.detail = "inline or made by the compiler (by its place)"
            if "<" in f.cls:
                f.detail = ("template " + f.detail).strip()
            if a in rtl and (f.kind == "rtl" or f.why == "address"):
                f.name, f.why = rtl[a], "library symbol"
        for a, r in self.mfc.items():
            if a in self.funcs and r.get("name"):
                f = self.funcs[a]
                f.name, f.why = r["name"], "MFC source, %s" % (r.get("state") or "?")
        seen = collections.Counter(f.name for f in self.funcs.values())
        for f in self.funcs.values():
            if seen[f.name] > 1:
                f.name += "@%08x" % f.a

    def constructor(self, f):
        """A function that stores vtables through its first argument, and is no destructor: a constructor (a guess)."""
        this, got = set(), []
        for q, n in sorted(f.ins.items()):
            _, _, m, o = self.at(q)
            k = re.match(r"(e[a-ds][xi]), dword ptr \[ebp \+ 8\]\Z", o)
            if m == "mov" and k:
                this.add(k.group(1))
                continue
            k = re.match(r"dword ptr \[(e[a-ds][xi])(?: \+ (?:0x)?[0-9a-f]+)?\], 0x([0-9a-f]+)\Z", o)
            if m == "mov" and k and k.group(1) in this and int(k.group(2), 16) in self.vtaddr:
                got.append(self.vtaddr[int(k.group(2), 16)])
            elif m == "call":
                this -= {"eax", "ecx", "edx"}
            else:
                k = re.match(r"e[a-ds][xi]\b", o)
                if k and m in ("mov", "lea", "pop", "add", "xor", "movzx", "movsx"):
                    this.discard(k.group(0))
        got = [v for v in got if v.sub == 0]
        if got and not f.slot:
            c = self.cname(got[-1].cls)
            f.cls, f.name, f.why = c, "%s::%s" % (c, c.split("::")[-1].split("<")[0]), "guess: stores the vtable"
            f.detail = "constructor" + (", inline or made by the compiler" if f.zone == "communal" else "")

    # ---- modules
    def split(self):
        """The object files of the link, in order. Sure where the linker filled up to 4 bytes, probable where only the data say so."""
        pe = self.pe
        libs = {r["address"]: r for r in self.rtl if r["kind"] == "module"}
        thunk = min(a for a, f in self.funcs.items() if f.kind == "import thunk")
        cut = {self.c0: "start of CODE", thunk: "first import thunk"}
        last = max(b for a, b in self.rtl_range)
        for a, b, k, n in self.other:
            if k == "padding" and b < thunk:
                cut[b] = "fill"
        for a, r in libs.items():
            cut[a] = "library"
        inner = [(a, b) for a, b in self.rtl_range]
        cut = {a: w for a, w in cut.items() if not any(x < a < y for x, y in inner)}
        items = sorted([(a, "f") for a in self.funcs] + [(a, "T") for a, b, k, n in self.other if k == "type record"])
        vt = sorted(self.vtaddr)
        edges = sorted(cut) + [self.c1]
        for lo, hi in zip(edges, edges[1:]):                             # a file that ends on 4 bytes leaves no fill: use the data
            if lo >= min(a for a, b in inner[1:]):
                break
            part = [i for i in items if lo <= i[0] < hi]
            base = lo
            for n, (a, k) in enumerate(part):
                if k != "f" or a % 4 or a == base or self.funcs[a].zone != "communal":
                    continue
                if not (part[n - 1][1] == "T" or part[n - 1][0] in self.stcon or part[n - 1][0] in self.stdes):
                    continue
                if a in self.stdes:
                    continue
                one = [v for x, y in part[:n] if y == "f" and x >= base for q, v in self.funcs[x].data if v not in self.vtaddr and v < self.bss]
                two = [v for x, y in part[n:] if y == "f" for q, v in self.funcs[x].data if v not in self.vtaddr and v < self.bss]
                both = set(one) & set(two)
                one, two = [v for v in one if v not in both and self.eh.get(v)], [v for v in two if v not in both and self.eh.get(v)]
                st = [x for x, y in part[:n] if x >= base and x in self.stcon], [x for x, y in part[n:] if x in self.stcon]
                if one and two and max(one) < min(two) and any(max(one) < v < min(two) for v in vt):
                    cut[a] = "probable: vtables lie between the data before and after"
                elif st[0] and st[1]:
                    cut[a] = "probable: a second static initialiser follows"
                else:
                    own = [{self.funcs[x].cls for x, y in p if y == "f" and self.funcs[x].cls and self.funcs[x].zone in z}
                           for p, z in ((([i for i in part[:n] if i[0] >= base]), ("code", "communal")), (part[n:], ("code", "communal")))]
                    if not own[0] or not own[1] or own[0] & own[1] or len(part) - n < 4:
                        continue
                    cut[a] = "weak: other classes before and after"
                base = a
                for x, y in part[n:]:                                    # the new file starts with ordinary code again
                    if y == "T":
                        break
                    self.funcs[x].zone = "code"
        for a, b in zip(sorted(cut), sorted(cut)[1:]):                   # one or two functions there are inline ones, no file
            if ": " in cut[a] and len([x for x in self.starts if a <= x < b]) < 3:
                del cut[a]
        self.cuts = sorted(cut)
        self.mods = []
        for a, b in zip(self.cuts, self.cuts[1:] + [self.c1]):
            mod = {"a": a, "e": b, "why": cut[a], "f": [self.funcs[x] for x in self.starts if a <= x < b], "lib": libs.get(a)}
            self.mods.append(mod)
            for f in mod["f"]:
                f.mod = mod

    def data_ranges(self):
        """Each file's part of the data: the links follow the code order, so the largest rising set of private uses is taken."""
        use = collections.defaultdict(set)
        for i, mod in enumerate(self.mods):
            for f in mod["f"]:
                for q, v in f.data:
                    use[v].add(i)
            mod["DATA"] = mod["BSS"] = None
        self.users_mod = use
        self.odd = 0
        for sect, lo, hi in (("DATA", self.pe.data[0], self.bss), ("BSS", self.bss, self.pe.data[0] + self.pe.data[1])):
            seq = [(v, min(m)) for v, m in sorted(use.items()) if lo <= v < hi and len(m) == 1]
            tails, back, idx = [], [], []                                # longest rising run (equal allowed)
            for k, (v, m) in enumerate(seq):
                j = bisect.bisect_right(tails, m)
                back.append(idx[j - 1] if j else -1)
                if j == len(tails):
                    tails.append(m)
                    idx.append(k)
                else:
                    tails[j], idx[j] = m, k
            k = idx[-1] if idx else -1
            keep = 0
            while k >= 0:
                v, m = seq[k]
                r = self.mods[m][sect]
                self.mods[m][sect] = (v, r[1] if r else v)
                k, keep = back[k], keep + 1
            self.odd += len(seq) - keep
        for sect in ("DATA", "BSS"):
            own = [m for m in self.mods if m[sect]]
            end = {"DATA": self.bss, "BSS": self.pe.data[0] + self.pe.data[1]}[sect]
            for m, nxt in zip(own, own[1:] + [None]):
                lim = nxt[sect][0] if nxt else end
                m[sect + "x"] = m[sect][0], self.end_of(m[sect][1], lim)

    def end_of(self, v, lim):
        i = bisect.bisect_right(self.drefs, v)
        return min(self.drefs[i] if i < len(self.drefs) else lim, lim)

    def name_mods(self):
        game_end = 0
        for mod in self.mods:
            n = collections.Counter()
            for f in mod["f"]:
                if f.cls and f.kind == "game" and "thunk" not in f.detail:
                    n[f.cls] += 1 if f.zone == "communal" else 3
            mod["cls"] = n
            if any(re.match(r"c[A-Z]", c) for c in n):
                game_end = max(game_end, mod["e"])
        self.game_end = game_end
        taken = {}
        for mod in self.mods:
            for f in mod["f"]:
                if f.kind == "game" and f.a >= game_end:
                    f.kind = "mfc"
            recs = [n for a, b, k, n in self.other if k == "type record" and mod["a"] <= a < mod["e"]]
            files = collections.Counter(self.mfc[f.a].get("file") for f in mod["f"] if f.a in self.mfc and self.mfc[f.a].get("file"))
            init = [r[:-4] for r in recs if r.endswith("Init")]
            mod["kind"] = kind = "rtl" if mod["lib"] or (mod["a"] >= game_end and mod["f"][0].kind == "rtl") else mod["f"][0].kind
            if mod["lib"]:
                mod["file"], mod["ev"] = mod["lib"]["name"], "same bytes as this module of Borland's library"
            elif kind == "import thunk":
                mod["file"], mod["ev"] = "(import thunks)", "made by the linker"
            elif files:
                mod["file"], mod["ev"] = files.most_common(1)[0][0], "MFC functions found in it"
            elif kind == "game" and mod["cls"] and mod["cls"].most_common(1)[0][1] >= 3:
                c, k = mod["cls"].most_common(1)[0]
                taken.setdefault(c, []).append((k, mod))
                mod["file"], mod["ev"] = re.sub(r".*<(\w+)>", r"\1", c) + ".cpp", "guess: most class functions here are of %s" % c
            elif init and kind == "game":
                mod["file"], mod["ev"] = init[0] + ".cpp", "guess: static object of %sInit" % init[0]
                taken.setdefault(init[0], []).append((1, mod))
            else:
                mod["file"], mod["ev"] = "%s_%08x.cpp" % ("unit" if kind == "game" else kind, mod["a"]), "no name found"
        for c, l in taken.items():
            for k, mod in sorted(l, key=lambda x: -x[0])[1:]:
                mod["file"] = "%s_%08x.cpp" % (c, mod["a"])
                mod["ev"] += "; another file has more of this class"

    # ---- tables
    def string_at(self, v):
        if not self.pe.data[0] <= v < self.bss or any(x in self.pe.relset for x in range(v, v + 4)):
            return None
        s = self.pe.cstr(v)
        if len(s) < 3 or not all(32 <= c < 127 or c in (9, 10, 13) for c in s) or self.pe.read(v + len(s), 1) != b"\0":
            return None
        return s.decode("ascii")

    def show_str(self, s):
        s = s.replace("\r", " ").replace("\n", " ").replace("\t", " ")
        return s if len(s) <= 40 else s[:37] + "..."

    def data_kind(self, v):
        if v in self.vtaddr:
            return "vtable", self.cname(self.vtaddr[v].cls)
        if v in self.eh:
            return "exception table", ""
        for n in ("init", "exit"):
            if self.rname["*" + n] <= v < self.rname["*" + n + "end"]:
                return "_%s_ table" % n.upper(), ""
        if v in self.libdata:
            return "library data", self.libdata[v]
        if v >= self.bss:
            return "bss", ""
        s = self.string_at(v)
        return ("string", self.show_str(s)) if s else ("data", "")

    def build(self):
        """-> {file name: rows}"""
        self.bss = self.rname.get("*bss", BSS_START)
        self.libdata = {r["address"]: r["name"] for r in reversed(self.rtl) if r["kind"] == "data" and r["name"][0] != "*"}
        self.name_all()
        self.split()
        self.data_ranges()
        self.name_mods()
        for f in self.funcs.values():
            f.kind = "mfc" if f.kind == "game" and f.a >= self.game_end else f.kind
        out = rtti.tables(self.pe)
        kinds = {v: self.data_kind(v) for v in self.drefs}
        self.kinds = kinds
        rows = [["address", "end", "size", "kind", "class", "slot", "name", "name_from", "detail", "file", "called_by", "calls",
                 "imports", "strings", "globals", "in_ghidra_list"]]
        for a in self.starts:
            f = self.funcs[a]
            order = lambda k: list(dict.fromkeys(v for q, v in f.data if k(kinds[v][0])))
            calls = sorted(c for c in f.calls if c in self.funcs)
            imp = [self.funcs[c].name.split("@")[0] for c in calls if self.funcs[c].kind == "import thunk"]
            rows.append([hx(a), hx(f.e), f.e - a, f.kind, f.cls, f.slot, f.name, f.why, f.detail, f.mod["file"], f.used,
                         " ".join(hx(c) for c in calls if self.funcs[c].kind != "import thunk"), " ".join(imp),
                         " | ".join(kinds[v][1] for v in order(lambda k: k == "string")[:6]),
                         " ".join(hx(v) for v in order(lambda k: k in ("data", "bss", "library data"))), "yes" if a in self.ghidra else "no"])
        out["functions.csv"] = rows
        rows = [["number", "file", "kind", "code", "code_end", "functions", "data", "data_end", "bss", "bss_end", "classes",
                 "name_from", "start_from", "static_init", "static_exit"]]
        for i, m in enumerate(self.mods):
            rng = [hx(x) for x in m.get("DATAx", ())] or ["", ""]
            rng += [hx(x) for x in m.get("BSSx", ())] or ["", ""]
            rows.append([i, m["file"], m["kind"], hx(m["a"]), hx(m["e"]), len(m["f"]), *rng,
                         ";".join(c for c, n in m["cls"].most_common() if n >= 3), m["ev"], m["why"],
                         ";".join(hx(f.a) for f in m["f"] if f.a in self.stcon), ";".join(hx(f.a) for f in m["f"] if f.a in self.stdes)])
        out["modules.csv"] = rows
        rows = [["address", "size_guess", "widest_access", "kind", "value", "file", "users", "used_by"]]
        user = collections.defaultdict(list)
        wide = collections.Counter()
        for a in self.starts:
            for v in dict.fromkeys(v for q, v in self.funcs[a].data):
                user[v].append(a)
            for v, n in self.funcs[a].reads.items():
                wide[v] = max(wide[v], n)
        for v in self.drefs:
            own = ""
            for m in self.mods:
                r = m.get("BSSx" if v >= self.bss else "DATAx")
                if r and r[0] <= v < r[1]:
                    own = m["file"]
            n = self.end_of(v, self.bss if v < self.bss else self.pe.data[0] + self.pe.data[1]) - v
            s = self.string_at(v) if kinds[v][0] == "string" else None
            n = len(s) + 1 if s else 4 * len(self.vtaddr[v].slots) if v in self.vtaddr else n
            rows.append([hx(v), n, wide[v] or "", *kinds[v], own, len(user[v]), " ".join(map(hx, user[v][:8]))])
        out["globals.csv"] = rows
        rows = [["address", "end", "size", "kind", "name", "file"]]
        allother = sorted(self.other + [(a, b, "UNEXPLAINED", e) for a, b, e in self.bad])
        for a, b, k, n in allother:
            m = self.mods[bisect.bisect_right(self.cuts, a) - 1]
            rows.append([hx(a), hx(b), b - a, k, n, m["file"]])
        out["code_other.csv"] = rows
        return out

    def test(self):
        """[problem]: every byte of CODE once; library functions where the library has them; data in link order."""
        bad = []
        cov = [(f.a, f.e) for f in self.funcs.values()] + [(a, b) for a, b, k, n in self.other if k in ("type record", "padding", "text")]
        x = self.c0
        for a, b in sorted(cov + [(a, b) for a, b, e in self.bad]):
            if a != x:
                bad.append("CODE %s to %s is %s" % (hx(min(a, x)), hx(max(a, x)), "not covered" if a > x else "covered twice"))
            x = b
        if x != self.c1:
            bad.append("CODE ends at %s, the map ends at %s" % (hx(self.c1), hx(x)))
        for r in self.rtl:
            if r["kind"] == "function" and r["address"] not in self.funcs:
                bad.append("library function %s is no start in the map" % hx(r["address"]))
        self.known = 0
        for p in sorted((ROOT / "src").glob("**/*.cpp")):                # matched functions: start and size must be the same here
            for a, rest in re.findall(r"^// 0x([0-9a-fA-F]{8}) MATCH(.*)", p.read_text(encoding="utf-8"), re.M):
                f, n = self.funcs.get(int(a, 16)), re.search(r"size=(\d+)", rest)
                self.known += bool(f and n) and int(n.group(1)) == f.e - f.a
                if not f:
                    bad.append("matched function 0x%s is no start in the map" % a)
                elif n and int(n.group(1)) < f.e - f.a:                  # a fault of that file, not of the map: check.py reports it
                    print("NOTE %s: 0x%s says size=%s, the function has %d bytes" % (p.name, a, n.group(1), f.e - f.a))
                elif n and int(n.group(1)) != f.e - f.a:
                    bad.append("matched function 0x%s has %s bytes, the map says %d" % (a, n.group(1), f.e - f.a))
        return bad

    def show(self, what):
        tabs = self.build()
        hits = 0
        for name, rows in tabs.items():
            head = rows[0]
            for r in rows[1:]:
                r = list(map(str, r))
                if what.lower().startswith("0x"):
                    a = int(what, 16)
                    lo = int(r[head.index("code") if name == "modules.csv" else 4 if name == "vtables.csv" else 0], 16)
                    i = {"modules.csv": 4, "classes.csv": 1, "functions.csv": 1, "code_other.csv": 1}.get(name)
                    ok = lo <= a < int(r[i], 16) if i else lo <= a < lo + int(r[1]) if name == "globals.csv" else lo == a
                else:
                    cols = {"classes.csv": "name", "vtables.csv": "class", "functions.csv": "name class", "modules.csv": "file"}
                    ok = any(r[head.index(c)] == what for c in cols.get(name, "").split())
                if ok:
                    hits += 1
                    if hits <= 60:
                        print("%s: %s" % (name[:-4], "  ".join("%s=%s" % (h, x) for h, x in zip(head, r) if x)))
        print("%d entries for %s" % (hits, what) if hits else "NOTHING found for %s. Give an address like 0x00440e20, or an exact name." % what)
        return 0 if hits else 1


def make_rtl(exe, libdir, out):
    """tables/rtl_symbols.csv: what of Borland's run-time library stands in the exe, and where. Names and addresses only."""
    import contextlib, io, json, tempfile
    kit = ROOT / "kit" / "tools"
    if not (kit / "find_in_exe.py").exists():
        print("CANNOT RUN: the kit is missing. Run: git submodule update --init")
        return 2
    sys.path.insert(0, str(kit))
    import borland_demangle, borland_omf as omf, find_in_exe as fie
    files = [pathlib.Path(libdir) / n for n in ("C0W32.OBJ", "CW32.LIB")]
    for f in files:
        if not f.exists():
            print("CANNOT RUN: no %s in that folder. Give the LIB folder of Borland C++ 4.5." % f.name)
            return 2
    with tempfile.TemporaryDirectory() as tmp, contextlib.redirect_stdout(io.StringIO()):
        fie.main([str(exe), "--names", str(pathlib.Path(tmp) / "n.json"), *map(str, files)])
        names = {k: int(v, 16) for k, v in json.loads((pathlib.Path(tmp) / "n.json").read_text()).items()}
    pe, rows, seen = omf.PE(str(exe)), [], set()
    code = rtti.PE(exe).code
    mods = [(files[0].read_bytes(), files[0].stem)] + [(m, None) for m in fie.modules(str(files[1]))]
    for blob, name in mods:
        o = omf.Obj("x", blob)
        name = name or pathlib.PureWindowsPath(blob[4:4 + blob[3]].decode("latin-1")).name
        text = bytes(o.data.get("_TEXT", b""))
        at = {names[n] - off for n, (s, off) in o.publics.items() if s == "_TEXT" and n in names}
        if not text or len(at) != 1:
            continue
        at = at.pop()
        hits = fie.search(pe, text, o.mask.get("_TEXT", set()), 1)
        if at not in (hits or ()):
            continue
        rows.append((at, len(text), name, name, "module", name))
        for n, (s, off) in o.publics.items():
            if s in o.data or s in ("_BSS",) or s == "_TEXT":
                if n in names:
                    seen.add(n)
                    rows.append((names[n], 0, n, name, "function" if s == "_TEXT" else "data", n))
    for n, a in names.items():
        if n not in seen:
            kind = "table" if n[0] == "*" else "function" if code[0] <= a < code[0] + code[2] else "data"
            if kind == "table" or a not in {r[0] for r in rows if r[4] == kind}:
                rows.append((a, 0, n, "", kind, n))
    head = [["address", "size", "name", "file", "kind", "readable"]]
    body = []
    for a, n, name, f, kind, r in sorted(rows, key=lambda r: (r[0], r[4] != "module", r[2])):
        if kind in ("function", "data"):
            r = borland_demangle.demangle(name) or name
        body.append([hx(a), n, name, f, kind, r])
    return rtti.write_or_check({"rtl_symbols.csv": head + body}, out, False)


def main(argv):
    exe, out, check, rest = rtti.options(argv, __doc__)
    if rest[:1] == ["--make-rtl"] and len(rest) == 2:
        return make_rtl(exe, rest[1], out)
    if rest and not (len(rest) == 2 and rest[0] == "--show"):
        print("CANNOT RUN: unknown argument %s. Use --help." % rest[0])
        return 2
    try:
        m = Map(exe, ROOT / "tables")
    except ValueError as e:
        print("CANNOT RUN: %s" % e)
        return 2
    if rest:
        return m.show(rest[1])
    tabs = m.build()
    bad = m.test()
    if bad:
        print("FAILED: %d self-tests. First: %s" % (len(bad), bad[0]))
        print("\n".join("  " + b for b in bad[1:20]))
        return 1
    code = rtti.write_or_check(tabs, out, check)
    print("  CODE %s-%s: %d functions; unexplained bytes: %d; private data out of link order: %d" % (
        hx(m.c0), hx(m.c1), len(m.funcs), sum(b - a for a, b, e in m.bad), m.odd))
    print("  matched functions in src/ with the same start and size: %d" % m.known)
    print("  " + ", ".join("%s %d" % x for x in sorted(collections.Counter(f.kind for f in m.funcs.values()).items())))
    return code


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
