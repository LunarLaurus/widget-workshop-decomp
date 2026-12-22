"""Read the Borland C++ 4.5 type records (RTTI) and virtual tables out of the exe.

usage: python -I tools/rtti.py                 write tables/classes.csv and tables/vtables.csv
       python -I tools/rtti.py --check         compare them with the exe, write nothing
       python -I tools/rtti.py --exe FILE --out DIR      another exe made by Borland C++ 4.x

Exit 0: written or equal. Exit 1: the tables differ. Exit 2: could not run. Standard library only.

Type record, measured on records that bcc32 4.5 wrote for our own test classes (docs/MAP.md, "The type record"):
  +0  u32 size of the type            +4  u16 mask: 1, 3 = class, 0x10, 0x90 = pointer, 0x400 = array
  +6  u16 offset of the name
  class:   +8 i32 offset of the vtable pointer in the object, -1 = none
           +12 u32 flags: 1 = the fields +16 to +31 are there, 2 = the fields +32 to +47 are there (it has a destructor)
           +16 u16 offset of the base list     +18 u16 offset of the virtual base list
           +20 ptr operator delete             +28 ptr operator delete[]
           +32 u32 destructors run for a whole object     +36 u32 the same without virtual bases
           +40 ptr destructor                  +46 u16 offset of the list of members that have a destructor
           base lists: {ptr record, u32 offset, u32 flags} ... 0      member list: {ptr record, u32 offset} ... 0
  pointer: +8 ptr record of the type pointed to     array: +8 ptr record of the element, +12 u32 count
Vtable in DATA: {ptr record, 0, 0, slot 0, slot 1 ...}. The vtable of a second base follows: {u32, u32, slot 0 ...}."""
import csv, io, pathlib, re, struct, sys

ROOT = pathlib.Path(__file__).resolve().parent.parent
MASKS = (0, 1, 3, 0x10, 0x20, 0x90, 0xA0, 0x400)
NAME = re.compile(rb"[A-Za-z_][\w:<>, *&~()\[\]\-]*\Z")


class PE:
    """The few parts of a 32-bit exe that the map needs."""

    def __init__(self, path):
        d = self.d = pathlib.Path(path).read_bytes()
        pe = struct.unpack_from("<I", d, 0x3C)[0] if d[:2] == b"MZ" else 0
        if d[pe:pe + 4] != b"PE\0\0":
            raise ValueError("%s is not a Windows exe" % path)
        n, opt = struct.unpack_from("<H", d, pe + 6)[0], struct.unpack_from("<H", d, pe + 20)[0]
        o = pe + 24
        self.entry, self.base = struct.unpack_from("<I", d, o + 16)[0], struct.unpack_from("<I", d, o + 28)[0]
        self.entry += self.base
        self.sec = {}
        for i in range(n):
            q = o + opt + i * 40
            vs, va, rs, ro = struct.unpack_from("<IIII", d, q + 8)
            self.sec[d[q:q + 8].rstrip(b"\0").decode("latin-1")] = (self.base + va, vs, rs, ro)
        self.code, self.data = self.sec["CODE"], self.sec["DATA"]
        self.relocs = self._relocs(*struct.unpack_from("<II", d, o + 96 + 40))
        self.relset = set(self.relocs)
        self.imports = self._imports(struct.unpack_from("<I", d, o + 96 + 8)[0])

    def off(self, v):
        for va, vs, rs, ro in self.sec.values():
            if va <= v < va + rs:
                return ro + v - va
        return None

    def read(self, v, n):
        o = self.off(v)
        return b"" if o is None else self.d[o:o + n]

    def u32(self, v):
        b = self.read(v, 4)
        return struct.unpack("<I", b)[0] if len(b) == 4 else None

    def u16(self, v):
        b = self.read(v, 2)
        return struct.unpack("<H", b)[0] if len(b) == 2 else None

    def cstr(self, v, limit=400):
        return self.read(v, limit).split(b"\0")[0]

    def in_code(self, v):
        return v is not None and self.code[0] <= v < self.code[0] + self.code[2]

    def in_data(self, v):
        return v is not None and self.data[0] <= v < self.data[0] + self.data[1]

    def _relocs(self, rva, size):
        out, p = [], self.off(self.base + rva)
        e = p + size
        while p + 8 <= e:
            page, n = struct.unpack_from("<II", self.d, p)
            if n < 8:
                break
            for x in struct.unpack_from("<%dH" % ((n - 8) // 2), self.d, p + 8):
                if x >> 12 == 3:
                    out.append(self.base + page + (x & 0xFFF))
            p += n
        return sorted(out)

    def _imports(self, rva):
        out, p = {}, self.base + rva
        while self.u32(p + 12):
            look, slot = self.u32(p) or self.u32(p + 16), self.base + self.u32(p + 16)
            look += self.base
            while self.u32(look):
                v = self.u32(look)
                out[slot] = "#%d" % (v & 0xFFFF) if v >> 31 else self.cstr(self.base + v + 2).decode("latin-1")
                look, slot = look + 4, slot + 4
            p += 20
        return out


class Type:
    """One type record. bases, vbases: [(record, offset)]; members: [(record, offset)]; end: first byte after it."""


def read_type(pe, a):
    size, mask, name = pe.u32(a), pe.u16(a + 4), pe.u16(a + 6)
    if not pe.in_code(a) or name not in (8, 12, 16, 32, 48) or mask not in MASKS:
        return None
    s = pe.cstr(a + name)
    if not NAME.match(s) or size > 0x100000:
        return None
    t = Type()
    t.addr, t.size, t.mask, t.name, t.end = a, size, mask, s.decode(), a + name + len(s) + 1
    t.bases, t.vbases, t.members, t.target, t.dtor, t.delete, t.vptr, t.flags = [], [], [], None, 0, 0, None, 0
    t.count = 0
    if mask & 0x430 and not mask & 3:
        t.target, t.count = pe.u32(a + 8), pe.u32(a + 12) if mask == 0x400 else 0
    elif mask & 3:
        t.end = a + (name + len(s) + 4) // 4 * 4
        t.vptr, t.flags = struct.unpack("<iI", pe.read(a + 8, 8))
        if t.flags & 1:
            t.delete = pe.u32(a + 20)
        if t.flags & 2:
            t.dtor = pe.u32(a + 40)
        for bit, field, step, out in ((1, 16, 12, t.bases), (1, 18, 12, t.vbases), (2, 46, 8, t.members)):
            if not t.flags & bit:
                continue
            x = pe.u16(a + field)
            if not x:
                continue
            x += a
            while x in pe.relset:
                out.append((pe.u32(x), pe.u32(x + 4)))
                x += step
            t.end = max(t.end, x + 4)
    return t


def read_types(pe):
    """{address: Type}: every record that a relocated pointer leads to."""
    out = {}
    for r in pe.relocs:
        v = pe.u32(r)
        if pe.in_code(v) and v not in out:
            t = read_type(pe, v)
            if t:
                out[v] = t
    return out


class VT:
    """One vtable: addr (what the object's pointer holds), cls (record), sub (number of the base part, 0 = first), slots."""

    def __init__(self, addr, cls, sub, slots, shift=0):
        self.addr, self.cls, self.sub, self.slots, self.shift = addr, cls, sub, slots, shift


def read_vtables(pe, types):
    out, used = [], {pe.u32(r) for r in pe.relocs}

    def slots(x):
        got = []
        while x in pe.relset and pe.in_code(pe.u32(x)) and pe.u32(x) not in types and (not got or x not in used):
            got.append(pe.u32(x))
            x += 4
        return got, x

    for r in pe.relocs:
        if not (pe.in_data(r) and pe.u32(r) in types and pe.u32(r + 4) == 0 and pe.u32(r + 8) == 0 and r + 12 in used):
            continue
        got, x = slots(r + 12)
        if not got:
            continue
        out.append(VT(r + 12, pe.u32(r), 0, got))
        n = 0
        while x + 8 in used and x not in pe.relset and x + 4 not in pe.relset and 0 < (pe.u32(x) or 0) < 0x10000:
            sh = pe.u32(x)
            got, y = slots(x + 8)
            if not got:
                break
            n += 1
            out.append(VT(x + 8, out[-1].cls, n, got, sh))
            x = y
    return out


def definers(types, vts):
    """{(vtable address, slot): record of the first class that defines the function}, up the first base."""
    first = {v.cls: v for v in vts if v.sub == 0}
    out = {}
    for v in vts:
        for i, f in enumerate(v.slots):
            c = best = v.cls
            while v.sub == 0 and types[c].bases + types[c].vbases:
                c = (types[c].bases + types[c].vbases)[0][0]
                if c not in types:
                    break
                if c in first:
                    if i >= len(first[c].slots) or first[c].slots[i] != f:
                        break
                    best = c
            out[v.addr, i] = best
    return out


def tables(pe):
    types = read_types(pe)
    vts = read_vtables(pe, types)
    owner = definers(types, vts)
    name = lambda a: types[a].name if a in types else "0x%08x" % a
    lst = lambda l: ";".join("%s@%d" % (name(b), o) for b, o in l)
    by = {}
    for v in vts:
        by.setdefault(v.cls, []).append("0x%08x(%d)" % (v.addr, len(v.slots)))
    cl = [["record", "end", "name", "kind", "size", "bases", "virtual_bases", "vtables", "vptr_offset", "has_destructor",
           "destructor", "members_with_destructor", "points_to", "mask", "flags"]]
    for a, t in sorted(types.items()):
        kind = "class" if t.mask & 3 else "array" if t.count else "pointer" if t.mask & 0x10 else "reference" if t.target else "simple"
        cl.append(["0x%08x" % a, "0x%08x" % t.end, t.name, kind, t.size, lst(t.bases), lst(t.vbases), ";".join(by.get(a, [])),
                   "" if t.vptr in (None, -1) else t.vptr, "" if kind != "class" else "yes" if t.dtor else "no",
                   "0x%08x" % t.dtor if t.dtor else "", lst(t.members), name(t.target) if t.target else "",
                   "0x%x" % t.mask, "0x%x" % t.flags])
    vt = [["vtable", "class", "part", "slot", "function", "first_defined_in", "is_destructor"]]
    dtors = {t.dtor for t in types.values() if t.dtor}
    for v in vts:
        for i, f in enumerate(v.slots):
            vt.append(["0x%08x" % v.addr, name(v.cls), v.sub, i, "0x%08x" % f, name(owner[v.addr, i]),
                       "yes" if f in dtors else ""])
    return {"classes.csv": cl, "vtables.csv": vt}


def text(rows):
    s = io.StringIO()
    csv.writer(s, lineterminator="\n").writerows(rows)
    return s.getvalue()


def write_or_check(tabs, out, check):
    """Print one verdict line first, then details. Returns the exit code."""
    out = pathlib.Path(out)
    bad, more = [], []
    for name, rows in tabs.items():
        p, new = out / name, text(rows)
        more.append("  %-22s %6d rows" % (name, len(rows) - 1))
        if len(rows) < 2:
            print("FAILED: %s would be empty; is this the right exe?" % name)
            return 2
        if check:
            old = p.read_text(encoding="utf-8").replace("\r\n", "\n") if p.exists() else ""
            if old != new:
                bad.append(name)
                a, b = old.splitlines(), new.splitlines()
                i = next((i for i in range(min(len(a), len(b))) if a[i] != b[i]), min(len(a), len(b)))
                more.append("    first difference in line %d. File: %s  Exe: %s" % (i + 1, (a + ["(end)"])[min(i, len(a))][:90],
                                                                             (b + ["(end)"])[min(i, len(b))][:90]))
        else:
            out.mkdir(parents=True, exist_ok=True)
            with open(p, "w", encoding="utf-8", newline="\n") as f:
                f.write(new)
    if bad:
        print("DIFFERENT: %s. Run the same command without --check to write them again." % ", ".join(bad))
    else:
        print("OK: %d tables %s" % (len(tabs), "equal to the exe" if check else "written to %s" % out.name))
    print("\n".join(more))
    return 1 if bad else 0


def options(argv, doc):
    """(exe, out, check, the other arguments), or an exit with code 2."""
    exe, out, check, rest, i = ROOT / "orig" / "WIDGET.EXE", ROOT / "tables", False, [], 0
    while i < len(argv):
        if argv[i] in ("-h", "--help"):
            print(doc)
            sys.exit(0)
        if argv[i] == "--check":
            check = True
        elif argv[i] in ("--exe", "--out") and i + 1 < len(argv):
            i += 1
            exe, out = (argv[i], out) if argv[i - 1] == "--exe" else (exe, argv[i])
        else:
            rest.append(argv[i])
        i += 1
    if not pathlib.Path(exe).exists():
        print("CANNOT RUN: no exe at orig/WIDGET.EXE. Copy it there, then run: python -I tools/verify_target.py orig/WIDGET.EXE")
        sys.exit(2)
    return exe, out, check, rest


def main(argv):
    exe, out, check, rest = options(argv, __doc__)
    if rest:
        print("CANNOT RUN: unknown argument %s. Use --help." % rest[0])
        return 2
    return write_or_check(tables(PE(exe)), out, check)


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
