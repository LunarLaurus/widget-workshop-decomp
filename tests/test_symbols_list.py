"""Tests for tools/symbols_list.py.

Run all tests with: python3 -I -m unittest discover -s tests
"""
import pathlib
import struct
import subprocess
import sys
import tempfile
import unittest

from support import ROOT, load_tool, run

def _omf_record(kind, body):
    raw = bytes([kind]) + struct.pack("<H", len(body) + 1) + body
    return raw + bytes([(-sum(raw)) & 0xFF])


def _omf_name(text):
    return bytes([len(text)]) + text.encode("latin-1")


def _omf_fixup(offset, kind, target, relative):
    """One 32-bit fixup subrecord: an external by its 1-based index, a segment by its SEGDEF number, or (kind "comm") a
    communal (virtual) segment, which a fixup names as 0x4000 plus the index of its name among the externals."""
    loc = 0x8000 | (0 if relative else 0x4000) | (9 << 10) | offset
    fix_data = 0x50 | 0x04 | (0x02 if kind == "ext" else 0x00)
    datum = bytes([0x80 | ((0x4000 + target) >> 8), (0x4000 + target) & 0xFF]) if kind == "comm" else bytes([target])
    return bytes([loc >> 8, loc & 0xFF, fix_data]) + datum


def synthetic_object(function, code, code_fixups, data=b"", data_fixups=(), externs=(), lidata_before_fixups=False,
                     extra_publics=(), communals=(), communal_data=None, public_offsets=None, startups=()):
    """A tiny Borland-style OMF object: _TEXT (SEGDEF 1) holding `code` and one public, optionally _DATA (SEGDEF 2).

    A fixup is (offset, "ext" | "seg", name or segment number, relative). The compiler's addend is in the bytes.
    `communal_data` maps a communal's name to (its bytes, their fixups): the record bcc32 emits for an inline type record.
    `public_offsets` maps a public's name to its offset in _TEXT (default 0). `function` None defines no public.
    `startups` lists ("_INIT_" or "_EXIT_", offset in _TEXT): the start-up and exit records Borland writes for a file's
    static objects, each a 6-byte record whose fixup points at its function.
    """
    index = {name: i + 1 for i, name in enumerate((*externs, *communals))}  # the externals and the communals share the numbering

    def fixups(items):
        return b"".join(
            _omf_fixup(off, kind, index[target] if kind in ("ext", "comm") else target, rel) for off, kind, target, rel in items
        )

    out = _omf_record(0x80, _omf_name("t.cpp"))
    out += _omf_record(0x96, b"".join(_omf_name(n) for n in ("", "_TEXT", "CODE", "_DATA", "DATA", "_INIT_", "INITDATA",
                                                                "_EXIT_", "EXITDATA")))
    out += _omf_record(0x98, bytes([0x48]) + struct.pack("<H", len(code)) + bytes([2, 3, 1]))
    out += _omf_record(0x98, bytes([0x48]) + struct.pack("<H", len(data)) + bytes([4, 5, 1]))
    for i, (name, _) in enumerate(startups):  # SEGDEF 3 on: one segment per record
        names = {"_INIT_": 6, "_EXIT_": 8}[name]
        out += _omf_record(0x98, bytes([0x48]) + struct.pack("<H", 6) + bytes([names, names + 1, 1]))
    out += _omf_record(0x8C, b"".join(_omf_name(n) + b"\x00" for n in externs))
    if communals:  # Borland COMDEF: name, type index, data type, length
        out += _omf_record(0xB0, b"".join(_omf_name(n) + b"\x00\x62\x10" for n in communals))
    for public in ((function,) if function else ()) + tuple(extra_publics):
        at = (public_offsets or {}).get(public, 0)
        out += _omf_record(0x90, bytes([0, 1]) + _omf_name(public) + struct.pack("<H", at) + b"\x00")
    if data:
        out += _omf_record(0xA0, bytes([2]) + struct.pack("<H", 0) + data)
        if data_fixups:
            out += _omf_record(0x9C, fixups(data_fixups))
    for name, (blob, blob_fixups) in (communal_data or {}).items():
        seg = 0x4000 + index[name]  # a communal's bytes are filed under 0x4000 plus its index, like a fixup names it
        out += _omf_record(0xA0, bytes([0x80 | (seg >> 8), seg & 0xFF]) + struct.pack("<H", 0) + blob)
        if blob_fixups:
            out += _omf_record(0x9C, fixups(blob_fixups))
    out += _omf_record(0xA0, bytes([1]) + struct.pack("<H", 0) + code)
    if lidata_before_fixups:
        out += _omf_record(0xA2, bytes([1]) + struct.pack("<H", 0) + struct.pack("<HHB", 1, 0, 1) + b"\x00")
    if code_fixups:
        out += _omf_record(0x9C, fixups(code_fixups))
    for i, (_, at) in enumerate(startups):
        out += _omf_record(0xA0, bytes([3 + i]) + struct.pack("<H", 0) + b"\x00\x20" + le32(at))
        out += _omf_record(0x9C, fixups([(2, "seg", 1, False)]))
    return out + _omf_record(0x8A, b"\x00")


def synthetic_exe(text, data, base=0x400000):
    """A PE32 image with .text at base+0x1000 and .data at base+0x2000, file-backed."""
    section = lambda name, size, rva, ptr, flags: (  # noqa: E731
        name.ljust(8, "\0").encode() + struct.pack("<IIIIIIHHI", size, rva, size, ptr, 0, 0, 0, 0, flags)
    )
    head = b"MZ" + bytes(0x3A) + struct.pack("<I", 0x80) + bytes(0x40)
    head += b"PE\0\0" + struct.pack("<HHIIIHH", 0x14C, 2, 0, 0, 0, 96, 0x102)
    optional = bytearray(96)
    struct.pack_into("<H", optional, 0, 0x10B)
    struct.pack_into("<I", optional, 28, base)
    head += bytes(optional)
    head += section(".text", len(text), 0x1000, 0x200, 0x60000020)
    head += section(".data", len(data), 0x2000, 0x400, 0xC0000040)
    return head.ljust(0x200, b"\0") + text.ljust(0x200, b"\0") + data


def le32(value):
    return struct.pack("<I", value & 0xFFFFFFFF)


# The function the tests use sits at 0x401000. It calls @Helper$qv (relative), loads the address of a table at offset 0x10 of
# its data, and reads the global __Ptr (absolute). The table is 48 bytes: a pointer to the descriptor @$xt$T at offset 0, a
# literal header, a literal body, and at offset 44 a pointer back to the start of the data.
HELPER, TABLE_BASE, PTR, DESCRIPTOR = 0x401800, 0x402000, 0x402100, 0x403000
FUNCTION_CODE = b"\xe8" + le32(0) + b"\xb8" + le32(0x10) + b"\xa1" + le32(0) + b"\xc3"
FUNCTION_FIXUPS = [(1, "ext", "@Helper$qv", True), (6, "seg", 2, False), (11, "ext", "__Ptr", False)]
TABLE = bytes(48)
TABLE_FIXUPS = [(0, "ext", "@$xt$T", False), (44, "seg", 2, False)]
EXTERNS = ("@Helper$qv", "@$xt$T", "__Ptr")


def original_text(helper=HELPER, ptr=PTR, table_at=TABLE_BASE + 0x10):
    return b"\xe8" + le32(helper - 0x401005) + b"\xb8" + le32(table_at) + b"\xa1" + le32(ptr) + b"\xc3"


def original_data(descriptor=DESCRIPTOR, back=TABLE_BASE):
    return le32(descriptor) + bytes(40) + le32(back)


class SymbolsList(unittest.TestCase):
    """tools/symbols_list.py derives the symbol map from the sources, their objects and the original executable."""

    def setUp(self):
        self.tool = load_tool("symbols_list")
        t = tempfile.TemporaryDirectory()
        self.addCleanup(t.cleanup)
        self.d = pathlib.Path(t.name)
        for sub in ("src", "objects"):
            (self.d / sub).mkdir()
        self.out = self.d / "symbols.toml"
        self.exe = self.d / "target.exe"
        self.exe.write_bytes(synthetic_exe(original_text(), original_data()))

    def source(self, va=0x401000, header=None):
        header = header or f"// 0x{va:08x} OPEN flags=-3 size=16"
        (self.d / "src" / f"ww_{va:08x}.cpp").write_text(header + "\nint f();\n")

    def object(self, va=0x401000, raw=None, **kwargs):
        defaults = dict(
            function=f"@fn_{va:08x}$qv", code=FUNCTION_CODE, code_fixups=FUNCTION_FIXUPS, data=TABLE,
            data_fixups=TABLE_FIXUPS, externs=EXTERNS,
        )
        defaults.update(kwargs)
        (self.d / "objects" / f"ww_{va:08x}.obj").write_bytes(raw if raw is not None else synthetic_object(**defaults))

    def write(self):
        return run(ROOT / "tools" / "symbols_list.py", "--write", "--exe", self.exe, "--objects", self.d / "objects",
                   "--src", self.d / "src", "--out", self.out)

    def symbols(self):
        text = self.out.read_text()
        return dict(
            (m.group(1), int(m.group(2), 16))
            for m in __import__("re").finditer(r'name = "([^"]+)"\naddress = "(0x[0-9a-f]+)"', text)
        )

    def test_the_behind_count_of_a_header_is_read(self):
        self.assertEqual(self.tool.behind_of("// 0x0044cc85 MATCH flags=-3 size=756 behind=62"), 62)
        self.assertEqual(self.tool.behind_of("// 0x0044cc85 MATCH flags=-3 size=756"), 0)
        self.assertEqual(self.tool.parse_header("// 0x0044cc85 MATCH flags=-3 size=756 behind=62")[2], "-3")

    def test_each_named_symbol_gets_the_address_the_original_uses(self):
        self.source()
        self.object()
        code, text = self.write()
        self.assertEqual(code, 0, text)
        self.assertEqual(self.symbols(), {"@Helper$qv": HELPER, "__Ptr": PTR, "@$xt$T": DESCRIPTOR})

    def test_the_file_is_sorted_by_name_and_holds_names_and_addresses_only(self):
        self.source()
        self.object()
        self.write()
        self.assertEqual(
            self.out.read_text(),
            self.tool.BANNER + "\n"
            '[[symbol]]\nname = "@$xt$T"\naddress = "0x00403000"\n\n'
            '[[symbol]]\nname = "@Helper$qv"\naddress = "0x00401800"\n\n'
            '[[symbol]]\nname = "__Ptr"\naddress = "0x00402100"\n',
        )
        self.assertNotIn(str(self.d), self.out.read_text())

    def test_the_addend_the_compiler_left_is_taken_out(self):
        self.source()
        # The compiler left 4 in the bytes of both references, so the original holds the address plus 4 (absolute) and the
        # address plus 4 minus the end of the field (relative).
        code = b"\xe8" + le32(4) + b"\xb8" + le32(0x10) + b"\xa1" + le32(4) + b"\xc3"
        self.object(code=code)
        self.exe.write_bytes(synthetic_exe(original_text(helper=HELPER + 4, ptr=PTR + 4), original_data()))
        code, text = self.write()
        self.assertEqual(code, 0, text)
        self.assertEqual(self.symbols()["@Helper$qv"], HELPER)
        self.assertEqual(self.symbols()["__Ptr"], PTR)

    def test_names_the_gate_resolves_itself_and_names_the_object_defines_are_not_listed(self):
        self.source()
        externs = ("@fn_00401800$qv", "_g_00402100", "@fn_00401000$qv")
        fixups = [(1, "ext", externs[0], True), (6, "seg", 2, False), (11, "ext", externs[1], False)]
        self.object(code_fixups=fixups, externs=externs, data_fixups=[(44, "seg", 2, False)])
        code, text = self.write()
        self.assertEqual(code, 0, text)
        self.assertEqual(self.symbols(), {})
        self.assertTrue(self.tool.is_address_name("@fn_00401800$qv"))
        self.assertTrue(self.tool.is_address_name("_g_00402100"))
        self.assertFalse(self.tool.is_address_name("@xfn_00401800$qv"))
        self.assertFalse(self.tool.is_address_name("@fn_0040180$qv"))
        self.assertFalse(self.tool.is_address_name("@Helper$qv"))

    def test_a_symbol_two_sources_agree_on_is_one_entry(self):
        self.source()
        self.object()
        self.source(0x401000 + 0x40, header="// 0x00401040 OPEN flags=-3 size=16")
        self.exe.write_bytes(synthetic_exe(original_text() + bytes(0x30) + original_text_at_0x40(), original_data()))
        self.object(0x401040, function="@fn_00401040$qv")
        code, text = self.write()
        self.assertEqual(code, 0, text)
        self.assertEqual(self.out.read_text().count('name = "@Helper$qv"'), 1)

    def test_a_symbol_two_sources_place_at_two_addresses_is_reported_and_left_out(self):
        self.source()
        self.object()
        self.source(0x401040, header="// 0x00401040 OPEN flags=-3 size=16")
        other = b"\xe8" + le32(0x401900 - 0x401045) + b"\xb8" + le32(TABLE_BASE + 0x10) + b"\xa1" + le32(PTR) + b"\xc3"
        self.exe.write_bytes(synthetic_exe(original_text() + bytes(0x30) + other, original_data()))
        self.object(0x401040, function="@fn_00401040$qv")
        code, text = self.write()
        self.assertEqual(code, 1, text)
        self.assertIn("left out @Helper$qv", text)
        self.assertIn("0x00401800", text)
        self.assertIn("0x00401900", text)
        self.assertNotIn("@Helper$qv", self.symbols())
        self.assertEqual(self.symbols()["__Ptr"], PTR)

    def test_a_source_that_is_not_the_original_outside_its_fixups_gives_nothing(self):
        self.source()
        self.object()
        wrong = bytearray(original_text())
        wrong[15] = 0xC2  # the ret is not the original's
        self.exe.write_bytes(synthetic_exe(bytes(wrong), original_data()))
        code, text = self.write()
        self.assertEqual(code, 1, text)
        self.assertIn("skipped ww_00401000.cpp", text)
        self.assertIn("differs from the original", text)
        self.assertEqual(self.symbols(), {})

    def test_a_source_whose_size_is_not_the_headers_gives_nothing(self):
        self.source(header="// 0x00401000 OPEN flags=-3 size=14")
        self.object()
        code, text = self.write()
        self.assertEqual(code, 1, text)
        self.assertIn("the header says 14", text)

    def test_only_the_table_the_function_loads_is_walked(self):
        self.source()
        # The table is loaded at offset 0x20 and nothing points back: the descriptor pointer at offset 0 is not reachable.
        code = b"\xe8" + le32(0) + b"\xb8" + le32(0x20) + b"\xa1" + le32(0) + b"\xc3"
        self.object(code=code, data_fixups=[(0, "ext", "@$xt$T", False)])
        self.exe.write_bytes(synthetic_exe(original_text(table_at=TABLE_BASE + 0x20), original_data()))
        code, text = self.write()
        self.assertEqual(code, 0, text)
        self.assertNotIn("@$xt$T", self.symbols())
        self.assertEqual(self.symbols()["@Helper$qv"], HELPER)

    def test_pointers_into_the_same_data_are_followed_two_levels_and_no_further(self):
        self.source()
        data = bytearray(0x40)
        # Loaded at 0x30. Its last word points to 0x20; that extent's last word points to 0x10; that extent holds a named
        # pointer at 0x10 (level three, not walked) and the one at 0x00 is not reachable at all.
        data[0x3C:0x40], data[0x2C:0x30] = le32(0x20), le32(0x10)
        fixups = [(0x3C, "seg", 2, False), (0x2C, "seg", 2, False), (0x1C, "ext", "@$xt$T", False)]
        code = b"\xe8" + le32(0) + b"\xb8" + le32(0x30) + b"\xa1" + le32(0) + b"\xc3"
        self.object(code=code, data=bytes(data), data_fixups=fixups)
        image = bytearray(0x40)
        image[0x3C:0x40], image[0x2C:0x30], image[0x1C:0x20] = le32(0x402020), le32(0x402010), le32(DESCRIPTOR)
        self.exe.write_bytes(synthetic_exe(original_text(table_at=TABLE_BASE + 0x30), bytes(image)))
        code, text = self.write()
        self.assertEqual(code, 0, text)
        self.assertNotIn("@$xt$T", self.symbols())
        # The same pointer at level two is read.
        fixups = [(0x3C, "seg", 2, False), (0x2C, "ext", "@$xt$T", False)]
        data2 = bytearray(0x40)
        data2[0x3C:0x40] = le32(0x20)
        self.object(code=b"\xe8" + le32(0) + b"\xb8" + le32(0x30) + b"\xa1" + le32(0) + b"\xc3", data=bytes(data2), data_fixups=fixups)
        image2 = bytearray(0x40)
        image2[0x3C:0x40], image2[0x2C:0x30] = le32(0x402020), le32(DESCRIPTOR)
        self.exe.write_bytes(synthetic_exe(original_text(table_at=TABLE_BASE + 0x30), bytes(image2)))
        code, text = self.write()
        self.assertEqual(code, 0, text)
        self.assertEqual(self.symbols()["@$xt$T"], DESCRIPTOR)

    def test_two_references_that_place_the_data_differently_give_nothing(self):
        self.source()
        code = b"\xe8" + le32(0) + b"\xb8" + le32(0x10) + b"\xb9" + le32(0x10) + b"\xc3"
        fixups = [(1, "ext", "@Helper$qv", True), (6, "seg", 2, False), (11, "seg", 2, False)]
        self.object(code=code, code_fixups=fixups)
        text_bytes = b"\xe8" + le32(HELPER - 0x401005) + b"\xb8" + le32(0x402010) + b"\xb9" + le32(0x402014) + b"\xc3"
        self.exe.write_bytes(synthetic_exe(text_bytes, original_data()))
        code, text = self.write()
        self.assertEqual(code, 1, text)
        self.assertIn("two addresses", text)

    def test_an_lidata_record_before_a_fixup_is_refused_and_a_non_object_is_skipped(self):
        self.source()
        self.object(raw=synthetic_object("@fn_00401000$qv", FUNCTION_CODE, FUNCTION_FIXUPS, TABLE, TABLE_FIXUPS, EXTERNS,
                                         lidata_before_fixups=True))
        code, text = self.write()
        self.assertEqual(code, 1, text)
        self.assertIn("LIDATA", text)
        self.object(raw=b"not an object")
        code, text = self.write()
        self.assertEqual(code, 1, text)
        self.assertIn("not a Borland OMF object", text)

    def test_an_addend_in_a_table_pointer_is_taken_out_too(self):
        self.source()
        table = bytearray(48)
        table[0:4] = le32(8)  # the compiler left 8 at the descriptor pointer
        self.object(data=bytes(table))
        self.exe.write_bytes(synthetic_exe(original_text(), original_data(descriptor=DESCRIPTOR + 8)))
        code, text = self.write()
        self.assertEqual(code, 0, text)
        self.assertEqual(self.symbols()["@$xt$T"], DESCRIPTOR)

    def test_a_name_the_object_defines_besides_the_function_is_not_listed(self):
        self.source()
        externs = EXTERNS + ("@Local$qv",)
        fixups = FUNCTION_FIXUPS[:2] + [(11, "ext", "@Local$qv", False)]
        self.object(externs=externs, code_fixups=fixups, extra_publics=("@Local$qv",))
        self.exe.write_bytes(synthetic_exe(original_text(), original_data()))
        code, text = self.write()
        self.assertEqual(code, 0, text)
        self.assertNotIn("@Local$qv", self.symbols())
        self.assertEqual(self.symbols()["@Helper$qv"], HELPER)

    def test_a_relative_reference_to_the_data_is_not_a_table(self):
        self.source()
        fixups = [(1, "ext", "@Helper$qv", True), (6, "seg", 2, True), (11, "ext", "__Ptr", False)]
        self.object(code_fixups=fixups)
        code, text = self.write()
        self.assertEqual(code, 0, text)
        self.assertNotIn("@$xt$T", self.symbols())

    def test_a_relative_fixup_inside_a_table_is_not_read(self):
        self.source()
        self.object(data_fixups=[(0, "ext", "@$xt$T", True), (44, "seg", 2, False)])
        code, text = self.write()
        self.assertEqual(code, 0, text)
        self.assertNotIn("@$xt$T", self.symbols())

    def test_a_communal_segment_a_fixup_points_at_is_a_named_symbol(self):
        # bcc32 points a table at its type descriptor with a segment fixup to the descriptor's virtual segment, which has the
        # descriptor's name. The gate sees that as a named symbol, so the map must hold it.
        self.source()
        externs = ("@Helper$qv", "__Ptr")
        table_fixups = [(0, "comm", "@$xt$T", False), (44, "seg", 2, False)]
        self.object(externs=externs, communals=("@$xt$T",), data_fixups=table_fixups)
        code, text = self.write()
        self.assertEqual(code, 0, text)
        self.assertEqual(self.symbols(), {"@Helper$qv": HELPER, "__Ptr": PTR, "@$xt$T": DESCRIPTOR})
        # A call to a communal (an inline function the object carries) is named the same way.
        fixups = [(1, "comm", "@Inline$qv", True), (6, "seg", 2, False), (11, "ext", "__Ptr", False)]
        self.object(externs=("__Ptr",), communals=("@$xt$T", "@Inline$qv"), code_fixups=fixups, data_fixups=table_fixups)
        code, text = self.write()
        self.assertEqual(code, 0, text)
        self.assertEqual(self.symbols()["@Inline$qv"], HELPER)

    def test_what_a_communal_record_points_at_is_named_too(self):
        # The table points at the type record of a pointer (@$xt$pT), a communal whose bytes the object carries. The gate
        # compares those bytes too, so the record of the type itself (@$xt$T), which that record points at, must be mapped.
        record_at, base_at = TABLE_BASE + 0x40, TABLE_BASE + 0x60
        data = original_data(descriptor=record_at).ljust(0x48, b"\0") + le32(base_at)
        self.exe.write_bytes(synthetic_exe(original_text(), data.ljust(0x70, b"\0")))
        self.source()
        table_fixups = [(0, "comm", "@$xt$pT", False), (44, "seg", 2, False)]
        record = (bytes(16), [(8, "comm", "@$xt$T", False)])
        self.object(externs=("@Helper$qv", "__Ptr"), communals=("@$xt$pT", "@$xt$T"), data_fixups=table_fixups,
                    communal_data={"@$xt$pT": record})
        code, text = self.write()
        self.assertEqual(code, 0, text)
        self.assertEqual(self.symbols()["@$xt$pT"], record_at)
        self.assertEqual(self.symbols()["@$xt$T"], base_at)
        # A record that is not the original's (a class named wrongly holds other name text) is not walked: its fixups would
        # read the original at the wrong places. The source keeps its other names, and the gate reports it as it is.
        record = (b"Wrong name text!", [(8, "comm", "@$xt$T", False)])
        self.object(externs=("@Helper$qv", "__Ptr"), communals=("@$xt$pT", "@$xt$T"), data_fixups=table_fixups,
                    communal_data={"@$xt$pT": record})
        code, text = self.write()
        self.assertEqual(code, 0, text)
        self.assertEqual(self.symbols(), {"@Helper$qv": HELPER, "__Ptr": PTR, "@$xt$pT": record_at})
        # A record whose names disagree with the function's own (a vtable slot of a class modelled wrongly) adds nothing,
        # and the source keeps what its function and table give.
        record = (bytes(16), [(8, "comm", "@$xt$T", False), (12, "ext", "@Helper$qv", False)])
        self.object(externs=("@Helper$qv", "__Ptr"), communals=("@$xt$pT", "@$xt$T"), data_fixups=table_fixups,
                    communal_data={"@$xt$pT": record})
        code, text = self.write()
        self.assertEqual(code, 0, text)
        self.assertEqual(self.symbols(), {"@Helper$qv": HELPER, "__Ptr": PTR, "@$xt$pT": record_at})

    def test_what_an_inline_function_the_object_carries_calls_is_named_too(self):
        # The function calls an inline function the compiler wrote into the object (a communal with code, like a destructor
        # defined in its class). The gate compares that code with the original at the inline function's address, so what
        # it calls must be mapped as well: the call is relative, from the inline function's own place in the original.
        inline_at, callee = 0x401100, 0x401180
        inline_code = b"\xe8" + le32(0) + b"\xc3"
        original_inline = b"\xe8" + le32(callee - (inline_at + 5)) + b"\xc3"
        text = original_text(helper=inline_at).ljust(inline_at - 0x401000, b"\0") + original_inline
        self.exe.write_bytes(synthetic_exe(text, original_data()))
        self.source()
        fixups = [(1, "comm", "@Inline$qv", True), (6, "seg", 2, False), (11, "ext", "__Ptr", False)]
        inline = (inline_code, [(1, "ext", "@Callee$qv", True)])
        self.object(externs=("__Ptr", "@$xt$T", "@Callee$qv"), communals=("@Inline$qv",), code_fixups=fixups,
                    communal_data={"@Inline$qv": inline})
        code, text = self.write()
        self.assertEqual(code, 0, text)
        self.assertEqual(self.symbols()["@Inline$qv"], inline_at)
        self.assertEqual(self.symbols()["@Callee$qv"], callee)

    def test_a_member_function_is_the_function_when_it_is_the_objects_only_code_function(self):
        # A destructor cannot carry fn_XXXXXXXX in its name; the gate then takes the object's only code function, and so does the tool.
        self.source()
        self.object(function="@Owner@$bdtr$qv")
        code, text = self.write()
        self.assertEqual(code, 0, text)
        self.assertEqual(self.symbols()["@Helper$qv"], HELPER)
        # With two code functions and none named for the address the tool cannot tell which one is meant and gives nothing.
        self.object(function="@Owner@$bdtr$qv", extra_publics=("@Owner@other$qv",))
        code, text = self.write()
        self.assertEqual(code, 1, text)
        self.assertIn("2 code functions", text)
        self.assertEqual(self.symbols(), {})
        # The function named for the address wins over another one.
        self.object(function="@fn_00401000$qv", extra_publics=("@Owner@other$qv",))
        code, text = self.write()
        self.assertEqual(code, 0, text)
        self.assertEqual(self.symbols()["@Helper$qv"], HELPER)

    def test_the_startup_function_of_a_file_of_static_objects_is_the_one_of_the_headers_size(self):
        # A file that only defines a static object has no public code symbol: its start-up function (here the usual 16
        # bytes at _TEXT:0) and its exit function (4 bytes after it) are named only by their _INIT_ and _EXIT_ records.
        # The gate takes the one whose size is the header's, and so does the tool.
        self.source()
        self.object(function=None, code=FUNCTION_CODE + b"\xc3" * 4, startups=(("_INIT_", 0), ("_EXIT_", 16)))
        code, text = self.write()
        self.assertEqual(code, 0, text)
        self.assertEqual(self.symbols(), {"@Helper$qv": HELPER, "__Ptr": PTR, "@$xt$T": DESCRIPTOR})
        # A header size neither function has: the tool cannot tell which is meant and gives nothing.
        self.source(header="// 0x00401000 OPEN flags=-3 size=10")
        code, text = self.write()
        self.assertEqual(code, 1, text)
        self.assertEqual(self.symbols(), {})

    def test_each_function_of_a_whole_file_module_is_read_by_its_place_among_the_headers(self):
        # A class file holds one header per function in address order, and the compiler writes the functions in that order.
        # Here a 1-byte function at 0x401000 comes first and the usual function follows it at 0x401001.
        text = b"\xc3\xe8" + le32(HELPER - 0x401006) + b"\xb8" + le32(TABLE_BASE + 0x10) + b"\xa1" + le32(PTR) + b"\xc3"
        self.exe.write_bytes(synthetic_exe(text, original_data()))
        (self.d / "src" / "gadgets").mkdir()
        (self.d / "src" / "gadgets" / "cOwner.cpp").write_text(
            "// cOwner.cpp: the whole module.\n\n// 0x00401000 MATCH flags=-3 size=1\nvoid cOwner::First() {}\n\n"
            "// 0x00401001 MATCH flags=-3 size=16\nvoid cOwner::Second() {}\n"
        )
        shifted = [(off + 1, kind, target, rel) for off, kind, target, rel in FUNCTION_FIXUPS]
        two = dict(function="@cOwner@First$qv", code=b"\xc3" + FUNCTION_CODE, code_fixups=shifted, data=TABLE,
                   data_fixups=TABLE_FIXUPS, externs=EXTERNS, extra_publics=("@cOwner@Second$qv",),
                   public_offsets={"@cOwner@Second$qv": 1})
        (self.d / "objects" / "cOwner.obj").write_bytes(synthetic_object(**two))
        code, text_out = self.write()
        self.assertEqual(code, 0, text_out)
        self.assertEqual(self.symbols(), {"@Helper$qv": HELPER, "__Ptr": PTR, "@$xt$T": DESCRIPTOR})
        self.assertIn("from 2 of 2 sources", text_out)
        # A third code function the headers do not account for: the place among the headers no longer says which one is
        # meant, so the file gives nothing.
        three = dict(two, extra_publics=("@cOwner@Second$qv", "@cOwner@Third$qv"),
                     public_offsets={"@cOwner@Second$qv": 1, "@cOwner@Third$qv": 17})
        (self.d / "objects" / "cOwner.obj").write_bytes(synthetic_object(**three))
        code, text_out = self.write()
        self.assertEqual(code, 1, text_out)
        self.assertIn("2 function headers but the object defines 3 code functions", text_out)
        self.assertEqual(self.symbols(), {})

    def test_the_compile_command_is_the_gates(self):
        self.assertEqual(
            self.tool.compile_command("C:/BC45/", "-3 -r-", "src/ww_00401000.cpp", "out.obj"),
            ["C:/BC45/BIN/BCC32.EXE", "-c", "-3", "-r-", "-IC:/BC45/INCLUDE", "-oout.obj", "src/ww_00401000.cpp"],
        )
        # The project's headers come after the compiler's, as the gate's --include-dir gives them.
        self.assertEqual(
            self.tool.compile_command("C:/BC45", "-3", "a.cpp", "a.obj", include_dir="G:/repo/include")[3],
            "-IC:/BC45/INCLUDE;G:/repo/include",
        )
        self.assertEqual(self.tool.compile_command("/c", "-3", "a.cpp", "a.obj", "wine")[:2], ["wine", "/c/BIN/BCC32.EXE"])

    def test_a_source_that_includes_a_project_header_compiles(self):
        # A source may include a header of include/ (the class of a whole file, say). The tool must find it beside src/.
        (self.d / "include").mkdir()
        (self.d / "include" / "thing.h").write_text("struct Thing { int a; };\n")
        self.source(header="// 0x00401000 OPEN flags=-3 size=16")
        (self.d / "src" / "ww_00401000.cpp").write_text(
            "// 0x00401000 OPEN flags=-3 size=16\n#include \"thing.h\"\nint f(Thing* t) { return t->a; }\n")
        work = self.d / "work"
        work.mkdir()
        source = self.tool.collect_sources(self.d / "src")[0]
        compiler = self.d / "compiler"  # absolute on every system; C:/none is a relative path on Linux
        args = type("Args", (), {"objects": None, "compiler": compiler, "runner": "native",
                                    "src": self.d / "src"})()
        seen = []
        real_run = self.tool.subprocess.run
        self.tool.subprocess.run = lambda command, **kw: seen.append(command) or real_run([sys.executable, "-c", ""], **kw)
        try:
            with self.assertRaises(self.tool.ToolError):
                self.tool._object_for(source, args, work)  # no compiler here: only the command is looked at
        finally:
            self.tool.subprocess.run = real_run
        self.assertIn(f"-I{compiler.resolve().as_posix()}/INCLUDE;{(self.d / 'include').resolve().as_posix()}", seen[0])

    def test_the_compiler_runs_on_an_absolute_source_and_reports_its_first_error(self):
        import argparse
        from unittest import mock

        self.source()
        source = self.tool.Source(pathlib.Path("src") / "ww_00401000.cpp", 0x401000, "-3", None)  # relative, as --src src gives
        args = argparse.Namespace(objects=None, compiler=pathlib.Path("C:/BC45"), runner="native", src=self.d / "src")
        calls = []

        def fake(command, **kwargs):
            calls.append((command, kwargs))
            obj = pathlib.Path(next(c[2:] for c in command if c.startswith("-o")))
            obj.write_bytes(b"obj")
            return subprocess.CompletedProcess(command, 0, "", "")

        with tempfile.TemporaryDirectory() as work, mock.patch.object(self.tool.subprocess, "run", fake):
            self.assertEqual(self.tool._object_for(source, args, pathlib.Path(work)), b"obj")
        command, kwargs = calls[0]
        self.assertTrue(pathlib.Path(command[-1]).is_absolute(), command)
        self.assertEqual(command[-1], pathlib.Path("src/ww_00401000.cpp").resolve().as_posix())

        def failing(command, **kwargs):
            text = "Borland C++ 4.52 for Win32\nError src.cpp 3: Undefined symbol 'x' in function main\n"
            return subprocess.CompletedProcess(command, 1, text, "")

        with tempfile.TemporaryDirectory() as work, mock.patch.object(self.tool.subprocess, "run", failing):
            with self.assertRaises(self.tool.ToolError) as raised:
                self.tool._object_for(source, args, pathlib.Path(work))
        self.assertIn("Undefined symbol", str(raised.exception))
        self.assertNotIn("Copyright", str(raised.exception))

    def test_arguments_are_checked(self):
        tool = ROOT / "tools" / "symbols_list.py"
        self.assertEqual(run(tool, "--write", "--exe", self.exe, "--src", self.d / "src", "--out", self.out)[0], 2)
        self.assertEqual(run(tool, "--write", "--exe", self.exe, "--objects", self.d / "objects", "--compiler", self.d,
                             "--src", self.d / "src", "--out", self.out)[0], 2)
        self.assertEqual(self.write()[0], 2)  # no source has a header
        self.source()
        self.exe.write_bytes(b"MZ")
        self.assertEqual(self.write()[0], 2)

    def test_verify_format_accepts_what_write_produces_and_prints_the_pin(self):
        import hashlib

        self.source()
        self.object()
        self.write()
        code, text = run(ROOT / "tools" / "symbols_list.py", "--verify-format", self.out)
        self.assertEqual(code, 0, text)
        self.assertEqual(text.strip(), hashlib.sha256(self.out.read_bytes()).hexdigest())

    def test_verify_format_refuses_a_loose_file(self):
        entry = '[[symbol]]\nname = "%s"\naddress = "%s"\n'
        bad = {
            "decimal": entry % ("a", "4198400"),
            "octal": entry % ("a", "0o17"),
            "zero": entry % ("a", "0x0"),
            "nine digits": entry % ("a", "0x100000000"),
            "no prefix": entry % ("a", "00401000"),
            "unsorted": entry % ("b", "0x1") + entry % ("a", "0x2"),
            "duplicate": entry % ("a", "0x1") + entry % ("a", "0x2"),
            "extra key": entry % ("a", "0x1") + 'bytes = "00"\n',
            "no address": '[[symbol]]\nname = "a"\n',
            "stray line": "hello\n",
            "empty name": entry % ("", "0x1"),
        }
        for label, text in bad.items():
            path = self.d / "bad.toml"
            path.write_text(text)
            code, out = run(ROOT / "tools" / "symbols_list.py", "--verify-format", path)
            self.assertEqual(code, 1, f"{label}: {out}")
        self.assertEqual(run(ROOT / "tools" / "symbols_list.py", "--verify-format", self.d / "missing.toml")[0], 2)

    def test_the_committed_map_is_well_formed(self):
        path = ROOT / ".reddington" / "symbols.toml"
        if not path.exists():
            self.skipTest("no committed symbol map")
        code, text = run(ROOT / "tools" / "symbols_list.py", "--verify-format", path)
        self.assertEqual(code, 0, text)


def original_text_at_0x40():
    """The text of a second copy of the test function placed at 0x401040 that calls the same helper."""
    return b"\xe8" + le32(HELPER - 0x401045) + b"\xb8" + le32(TABLE_BASE + 0x10) + b"\xa1" + le32(PTR) + b"\xc3"


if __name__ == "__main__":
    unittest.main()
