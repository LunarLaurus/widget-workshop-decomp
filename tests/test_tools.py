"""python3 tests/test_tools.py"""
import json
import pathlib
import struct
import subprocess
import sys
import tempfile
import unittest

ROOT = pathlib.Path(__file__).resolve().parent.parent
CHECK = ROOT / "tools" / "public_check.py"


def run(*args):
    p = subprocess.run([sys.executable, "-I", *map(str, args)], capture_output=True, text=True)
    return p.returncode, p.stdout + p.stderr


class PublicCheck(unittest.TestCase):
    def setUp(self):
        t = tempfile.TemporaryDirectory()
        self.addCleanup(t.cleanup)
        self.d = pathlib.Path(t.name)

    def git(self, *args):
        subprocess.run(["git", "-C", self.d, "-c", "user.name=t", "-c", "user.email=t@example.com",
                        "-c", "core.hooksPath=/dev/null", *args], check=True, capture_output=True)

    def expect(self, name, data, word):
        (self.d / name).write_bytes(data)
        code, out = run(CHECK, "--dir", self.d)
        self.assertEqual(code, 1, out)
        self.assertIn(word, out)

    def test_clean(self):
        (self.d / "a.cpp").write_text("int f(int x) { return x; } // 0x401000, version 10.2\n")
        self.assertEqual(run(CHECK, "--dir", self.d)[0], 0)

    def test_nothing_checked_fails(self):
        self.assertEqual(run(CHECK, "--dir", self.d)[0], 2)

    def test_renamed_exe(self):
        self.expect("notes.txt", b"MZ" + bytes(100), "executable")

    def test_extension(self):
        self.expect("a.WGT", b"x", "file type .wgt")

    def test_private_ip(self):
        self.expect("a.md", ("host " + ".".join(["192", "168", "1", "9"])).encode(), "private IP")

    def test_token_is_not_printed(self):
        tok = "ghp" + "_" + "a1" * 18
        self.expect("a.py", tok.encode(), "GitHub token")
        self.assertNotIn(tok, run(CHECK, "--dir", self.d)[1])

    def test_home_path(self):
        self.expect("a.sh", ("cd /ho" + "me/someone/x").encode(), "home folder")

    def test_listing(self):
        self.expect("a.txt", "".join("%08x: 55 8b ec 5d\n" % (0x401000 + 4 * i) for i in range(12)).encode(), "listing")

    def test_deleted_file_still_in_history(self):
        self.git("init", "-q")
        (self.d / "g.exe").write_bytes(b"MZ" + bytes(100))
        self.git("add", "-A"); self.git("commit", "-qm", "one")
        self.git("rm", "-q", "g.exe"); (self.d / "a.c").write_text("int a;\n")
        self.git("add", "-A"); self.git("commit", "-qm", "two")
        self.assertEqual(run(CHECK, "--repo", self.d)[0], 0)
        code, out = run(CHECK, "--history", "--repo", self.d)
        self.assertEqual(code, 1, out)
        self.assertIn("g.exe", out)

    def test_staged(self):
        self.git("init", "-q")
        (self.d / "g.dat").write_bytes(b"a\0b")
        self.git("add", "-A")
        self.assertEqual(run(CHECK, "--staged", "--repo", self.d)[0], 1)


class VerifyTarget(unittest.TestCase):
    def verify(self, data):
        with tempfile.TemporaryDirectory() as t:
            p = pathlib.Path(t, "x.exe"); p.write_bytes(data)
            return run(ROOT / "tools" / "verify_target.py", p)

    def test_wrong_pe(self):
        d = bytearray(688128)
        d[:2] = b"MZ"; struct.pack_into("<I", d, 0x3C, 0x80); d[0x80:0x84] = b"PE\0\0"
        struct.pack_into("<HH", d, 0x84, 0x14C, 6); struct.pack_into("<I", d, 0x80 + 52, 0x400000)
        code, out = self.verify(bytes(d))
        self.assertEqual(code, 1)
        self.assertIn("ok    image_base", out)
        self.assertIn("FAIL  sha256", out)

    def test_ne(self):
        d = bytearray(256); d[:2] = b"MZ"; struct.pack_into("<I", d, 0x3C, 0x80); d[0x80:0x82] = b"NE"
        code, out = self.verify(bytes(d))
        self.assertEqual(code, 1)
        self.assertIn("no PE header", out)


class LinkOrder(unittest.TestCase):
    TOOL = ROOT / "tools" / "derive_link_order.py"

    def setUp(self):
        t = tempfile.TemporaryDirectory()
        self.addCleanup(t.cleanup)
        self.d = pathlib.Path(t.name)
        self.src = self.d / "src"
        self.src.mkdir()
        self.out = self.d / "link.order"

    def derive(self, *extra):
        return run(self.TOOL, "--src", self.src, "--out", self.out, *extra)

    def test_orders_by_lowest_address_and_lists_unplaced_last(self):
        (self.src / "b.cpp").write_text("// 0x00420000 OPEN\nint a();\n// 0x00410100 MATCH\nint b();\n")
        (self.src / "a.cpp").write_text("// 0x00430000 OPEN\nint c();\n")
        (self.src / "c.cpp").write_text("int none();\n")
        code, _ = self.derive()
        self.assertEqual(code, 0)
        lines = [l.split() for l in self.out.read_text().splitlines() if not l.startswith("##")]
        self.assertEqual([l[0] for l in lines], ["b.cpp", "a.cpp", "c.cpp"])
        self.assertEqual(lines[0][-1], "0x00410100")
        self.assertEqual(lines[2][-2:], ["no", "address"])

    def test_check_detects_a_stale_file(self):
        (self.src / "a.cpp").write_text("// 0x00410000 OPEN\nint a();\n")
        self.derive()
        self.assertEqual(self.derive("--check")[0], 0)
        (self.src / "a.cpp").write_text("// 0x00400000 OPEN\nint a();\n")
        code, out = self.derive("--check")
        self.assertEqual(code, 1)
        self.assertIn("out of date", out)


def _load_disasm():
    import importlib.util

    spec = importlib.util.spec_from_file_location("disasm_tool", ROOT / "tools" / "disasm.py")
    module = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(module)
    return module


GNU_SAMPLE = """\
x.exe:     file format pei-i386

Disassembly of section CODE:

00401000 <.code>:
  401000:\t55                   \tpush   ebp
  401001:\t8b ec                \tmov    ebp,esp
  401003:\t5d                   \tpop    ebp
  401004:\tc3                   \tret
"""

LLVM_SAMPLE = """\
x.exe:\tfile format coff-i386

Disassembly of section CODE:

00401000 <.code>:
  401000: 55                           \tpush\tebp
  401001: 8b ec                        \tmov\tebp, esp
  401003: 5d                           \tpop\tebp
  401004: c3                           \tret
"""


def synthetic_pe(code, code_rva=0x1000, base=0x400000):
    """A minimal PE32 with one section named CODE holding `code`, for tests that need an exe."""
    data = bytearray(0x400)
    data[:2] = b"MZ"
    struct.pack_into("<I", data, 0x3C, 0x80)
    data[0x80:0x84] = b"PE\0\0"
    struct.pack_into("<HHIIIHH", data, 0x84, 0x14C, 1, 0, 0, 0, 0xE0, 0x102)
    struct.pack_into("<H", data, 0x98, 0x10B)
    struct.pack_into("<I", data, 0x98 + 28, base)
    section = 0x98 + 0xE0
    data[section:section + 8] = b"CODE\0\0\0\0"
    struct.pack_into("<IIII", data, section + 8, 0x100, code_rva, 0x200, 0x200)
    data[0x200:0x200 + len(code)] = code
    return bytes(data)


def importlib_util_find(name):
    import importlib.util

    return importlib.util.find_spec(name) is not None


class Disasm(unittest.TestCase):
    def setUp(self):
        self.tool = _load_disasm()

    def test_gnu_and_llvm_output_normalise_to_the_same_lines(self):
        gnu = self.tool.parse_objdump(GNU_SAMPLE)
        llvm = self.tool.parse_objdump(LLVM_SAMPLE)
        self.assertEqual(gnu, llvm)
        self.assertEqual(gnu[1], (0x401001, "8b ec", "mov ebp, esp"))
        self.assertEqual(len(gnu), 4)

    def test_non_instruction_lines_are_skipped(self):
        self.assertEqual(self.tool.parse_objdump("Disassembly of section CODE:\n\n00401000 <.code>:\n"), [])

    def test_command_lines_for_each_flavour(self):
        gnu = self.tool.objdump_command("gnu", "a.exe", 0x401000, 0x401005, which=lambda n: "/bin/" + n)
        llvm = self.tool.objdump_command("llvm", "a.exe", 0x401000, 0x401005, which=lambda n: "/bin/" + n)
        self.assertIn("-M", gnu)
        self.assertIn("intel", gnu)
        self.assertIn("--x86-asm-syntax=intel", llvm)
        self.assertNotIn("-M", llvm)
        for cmd in (gnu, llvm):
            self.assertIn("--start-address=0x401000", cmd)
            self.assertIn("--stop-address=0x401005", cmd)

    def test_backend_detection_tells_llvm_from_gnu(self):
        def which(name):
            return {"objdump": "/bin/objdump"}.get(name)

        self.assertEqual(self.tool.find_backends(which, lambda c: "GNU objdump 2.38")[0], "gnu")
        self.assertEqual(self.tool.find_backends(which, lambda c: "LLVM version 21.1.0")[0], "llvm")

    def test_llvm_only_install_is_found_without_a_plain_objdump(self):
        which = {"llvm-objdump": "/bin/llvm-objdump"}.get
        self.assertEqual(self.tool.find_backends(which, lambda c: "")[0], "llvm")

    def test_auto_prefers_gnu_and_falls_back(self):
        calls = []

        def run(command):
            calls.append(command[0])
            return GNU_SAMPLE if "objdump" in command[0] else ""

        with tempfile.TemporaryDirectory() as t:
            exe = pathlib.Path(t) / "a.exe"
            exe.write_bytes(synthetic_pe(b"\x55\x8b\xec\x5d\xc3"))
            lines = self.tool.disassemble(exe, 0x401000, 5, "auto", run, lambda n: "/bin/" + n)
        self.assertEqual(lines[0], (0x401000, "55", "push ebp"))

    def test_empty_output_is_an_error_not_silence(self):
        with tempfile.TemporaryDirectory() as t:
            exe = pathlib.Path(t) / "a.exe"
            exe.write_bytes(synthetic_pe(b"\xc3"))
            with self.assertRaises(RuntimeError):
                self.tool.disassemble(exe, 0x401000, 1, "gnu", lambda c: "nothing useful", lambda n: "/bin/" + n)

    def test_virtual_address_mapping_and_rejection(self):
        data = synthetic_pe(b"\xc3", code_rva=0x1000)
        self.assertEqual(self.tool.va_to_offset(data, 0x401000), 0x200)
        with self.assertRaises(ValueError):
            self.tool.va_to_offset(data, 0x500000)
        with self.assertRaises(ValueError):
            self.tool.va_to_offset(b"not a pe", 0x401000)

    @unittest.skipUnless(importlib_util_find("capstone"), "capstone is not installed")
    def test_capstone_backend_on_a_synthetic_exe(self):
        data = synthetic_pe(b"\x55\x8b\xec\x5d\xc3")
        lines = self.tool.capstone_lines(data, 0x401000, 5)
        self.assertEqual([l[2] for l in lines], ["push ebp", "mov ebp, esp", "pop ebp", "ret"])


def _load_tool(name):
    import importlib.util

    spec = importlib.util.spec_from_file_location(f"{name}_tool", ROOT / "tools" / f"{name}.py")
    module = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(module)
    return module


GHIDRA = "# header\n" + "".join(f"0x{a:08x}\n" for a in (0x410000, 0x410010, 0x410030, 0x47BB50, 0x484799))


class Progress(unittest.TestCase):
    def setUp(self):
        self.tool = _load_tool("progress")
        t = tempfile.TemporaryDirectory()
        self.addCleanup(t.cleanup)
        self.d = pathlib.Path(t.name)
        (self.d / "src").mkdir()
        (self.d / "ghidra_functions.txt").write_text(GHIDRA)

    def source(self, name, header, body="int f();\n"):
        (self.d / "src" / name).write_text(header + "\n" + body)

    def summary(self, **kw):
        return self.tool.summarise(self.tool.scan(self.d / "src"), self.tool.load_ghidra(self.d / "ghidra_functions.txt"),
                                   library_start=0x47BB50, **kw)

    def test_parse_header_reads_state_flags_and_size(self):
        h = self.tool.parse_header("// 0x0043c8a4 MATCH flags=-3 -O1 -r- size=11")
        self.assertEqual((h.va, h.state, h.flags, h.size), (0x43C8A4, "MATCH", "-3 -O1 -r-", 11))
        h = self.tool.parse_header("// 0x00410010 OPEN")
        self.assertEqual((h.va, h.state, h.flags, h.size), (0x410010, "OPEN", None, None))
        self.assertIsNone(self.tool.parse_header("int main() { return 0; }"))
        self.assertIsNone(self.tool.parse_header("// 0x1234 MATCH"))

    def test_counts_matched_functions_and_bytes(self):
        self.source("ww_00410000.cpp", "// 0x00410000 MATCH flags=-3 size=16")
        self.source("ww_00410010.cpp", "// 0x00410010 MATCH flags=-3 size=32")
        self.source("ww_00410030.cpp", "// 0x00410030 OPEN")
        s = self.summary()
        self.assertEqual((s.matched, s.matched_bytes, s.open), (2, 48, 1))
        self.assertEqual(s.problems, [])

    def test_denominator_is_the_program_code_below_the_library(self):
        s = self.summary()
        # program starts: 0x410000, 0x410010, 0x410030; the last runs to the library start
        self.assertEqual(s.program_functions, 3)
        self.assertEqual(s.program_bytes, (0x47BB50 - 0x410000))
        self.assertEqual(s.library_functions + s.thunk_functions, 2)

    def test_percent(self):
        self.source("ww_00410000.cpp", "// 0x00410000 MATCH flags=-3 size=16")
        self.assertAlmostEqual(self.summary().percent, 100 * 16 / (0x47BB50 - 0x410000))

    def test_problems_are_reported(self):
        self.source("ww_00410000.cpp", "// 0x00410000 MATCH flags=-3 size=16")
        self.source("dup.cpp", "// 0x00410000 MATCH flags=-3 size=16")           # duplicate address
        self.source("nosize.cpp", "// 0x00410010 MATCH flags=-3")                 # match without a size
        self.source("unknown.cpp", "// 0x00410999 MATCH flags=-3 size=4")         # not a Ghidra function start
        self.source("library.cpp", "// 0x0047bb50 MATCH flags=-3 size=4")         # library code is not counted
        self.source("ww_00410030.cpp", "// 0x00410020 MATCH flags=-3 size=4")     # file name disagrees with its header
        text = "\n".join(self.summary().problems)
        for needle in ("duplicate", "no size", "not a function start", "library", "file name"):
            self.assertIn(needle, text)

    def test_a_file_without_a_header_is_a_problem(self):
        (self.d / "src" / "bare.cpp").write_text("int f();\n")
        self.assertIn("no header", "\n".join(self.summary().problems))

    def test_check_status_accepts_the_right_numbers_and_rejects_wrong_ones(self):
        self.source("ww_00410000.cpp", "// 0x00410000 MATCH flags=-3 size=16")
        s = self.summary()
        total = 0x47BB50 - 0x410000
        good = f"Matched functions: 1, 16 bytes of at most {total:,} (0.00 percent)."
        self.assertEqual(self.tool.check_status(good, s), [])
        self.assertTrue(self.tool.check_status(good.replace("1, 16", "2, 16"), s))
        self.assertTrue(self.tool.check_status("no count line here", s))

    def report(self, **kw):
        return self.tool.report(self.tool.scan(self.d / "src"), self.tool.load_ghidra(self.d / "ghidra_functions.txt"),
                                library_start=0x47BB50, commit="abc1234", generated="2026-12-22T00:00:00Z", **kw)

    def test_report_overall_numbers(self):
        self.source("ww_00410000.cpp", "// 0x00410000 MATCH flags=-3 size=16")
        r = self.report()
        self.assertEqual(r["commit"], "abc1234")
        self.assertEqual(r["generated"], "2026-12-22T00:00:00Z")
        o = r["overall"]
        self.assertEqual((o["matched"], o["matched_bytes"], o["program_functions"]), (1, 16, 3))
        self.assertEqual(o["program_bytes"], 0x47BB50 - 0x410000)
        self.assertAlmostEqual(o["matched_pct_bytes"], 100 * 16 / (0x47BB50 - 0x410000), places=4)
        self.assertAlmostEqual(o["matched_pct_functions"], 100 / 3, places=4)

    def test_report_size_bands_count_every_program_function(self):
        self.source("ww_00410000.cpp", "// 0x00410000 MATCH flags=-3 size=16")
        bands = {b["label"]: b for b in self.report()["bands"]}
        # gaps: 0x410000 -> 16 bytes, 0x410010 -> 32 bytes, 0x410030 -> the rest
        self.assertEqual((bands["1-16"]["total"], bands["1-16"]["matched"]), (1, 1))
        self.assertEqual((bands["17-32"]["total"], bands["17-32"]["matched"]), (1, 0))
        self.assertEqual(sum(b["total"] for b in bands.values()), 3)
        self.assertEqual(bands["1-16"]["bytes_matched"], 16)

    def test_report_ranges_are_sorted_address_and_size_pairs(self):
        self.source("b.cpp", "// 0x00410010 MATCH flags=-3 size=32")
        self.source("a.cpp", "// 0x00410000 MATCH flags=-3 size=16")
        self.source("o.cpp", "// 0x00410030 OPEN")
        self.assertEqual(self.report()["ranges"], [[0x410000, 16], [0x410010, 32]])

    def test_report_counts_the_switch_sets(self):
        self.source("a.cpp", "// 0x00410000 MATCH flags=-3 size=16")
        self.source("b.cpp", "// 0x00410010 MATCH flags=-3 -O1 -r- size=32")
        self.assertEqual({f["flags"]: f["count"] for f in self.report()["flags"]}, {"-3": 1, "-3 -O1 -r-": 1})

    def test_report_names_the_regions_that_are_not_the_programs_code(self):
        regions = self.report()["regions"]
        self.assertEqual(regions["library"]["functions"], 1)
        self.assertEqual(regions["thunks"]["functions"], 1)
        self.assertEqual(regions["program"]["start"], 0x410000)

    def test_report_holds_no_bytes_and_no_paths(self):
        self.source("ww_00410000.cpp", "// 0x00410000 MATCH flags=-3 size=16")
        text = json.dumps(self.report())
        self.assertNotIn(str(self.d), text)
        self.assertNotIn(".cpp", text)

    def test_cli_output_writes_the_json_report(self):
        self.source("ww_00410000.cpp", "// 0x00410000 MATCH flags=-3 size=16")
        out = self.d / "progress.json"
        code, text = run(ROOT / "tools" / "progress.py", "--src", self.d / "src", "--ghidra",
                         self.d / "ghidra_functions.txt", "--library-start", "0x47bb50", "--output", out)
        self.assertEqual(code, 0, text)
        data = json.loads(out.read_text())
        self.assertEqual(data["overall"]["matched"], 1)

    def test_cli_output_is_not_written_when_there_are_problems(self):
        self.source("bad.cpp", "// 0x00410999 MATCH flags=-3 size=4")
        out = self.d / "progress.json"
        code, _ = run(ROOT / "tools" / "progress.py", "--src", self.d / "src", "--ghidra",
                      self.d / "ghidra_functions.txt", "--library-start", "0x47bb50", "--output", out)
        self.assertEqual(code, 1)
        self.assertFalse(out.exists())

    def test_cli_exit_codes(self):
        self.source("ww_00410000.cpp", "// 0x00410000 MATCH flags=-3 size=16")
        args = ("--src", self.d / "src", "--ghidra", self.d / "ghidra_functions.txt", "--library-start", "0x47bb50")
        code, out = run(ROOT / "tools" / "progress.py", *args)
        self.assertEqual(code, 0, out)
        self.assertIn("1 functions", out)
        self.source("bad.cpp", "// 0x00410999 MATCH flags=-3 size=4")
        code, out = run(ROOT / "tools" / "progress.py", *args)
        self.assertEqual(code, 1, out)


if __name__ == "__main__":
    unittest.main()
