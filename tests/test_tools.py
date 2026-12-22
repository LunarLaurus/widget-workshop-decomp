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


class FunctionList(unittest.TestCase):
    """tools/function_list.py writes .reddington/functions.toml from the source headers."""

    def setUp(self):
        self.tool = _load_tool("function_list")
        t = tempfile.TemporaryDirectory()
        self.addCleanup(t.cleanup)
        self.d = pathlib.Path(t.name)
        (self.d / "src").mkdir()

    def source(self, name, header):
        (self.d / "src" / name).write_text(header + "\nint f();\n")

    def build(self):
        return self.tool.build(self.tool.collect(self.d / "src"))

    def test_one_entry_per_match_in_address_order(self):
        self.source("ww_0043c8a4.cpp", "// 0x0043c8a4 MATCH flags=-3 size=11")
        self.source("ww_00410000.cpp", "// 0x00410000 MATCH flags=-3 -O1 -r- size=6")
        text = self.build()
        self.assertLess(text.index('address = "0x00410000"'), text.index('address = "0x0043c8a4"'))
        self.assertIn('name = "ww_0043c8a4"\nsource = "src/ww_0043c8a4.cpp"\naddress = "0x0043c8a4"\nsize = 11\n'
                      'flags = "-3"\nsymbol = "fn_0043c8a4"\n', text)
        self.assertIn('flags = "-3 -O1 -r-"', text)

    def test_open_functions_are_not_listed(self):
        self.source("ww_00410000.cpp", "// 0x00410000 OPEN")
        self.assertNotIn("[[function]]", self.build())

    def test_the_output_is_deterministic(self):
        self.source("ww_00410000.cpp", "// 0x00410000 MATCH flags=-3 size=6")
        self.assertEqual(self.build(), self.build())

    def test_a_match_without_size_or_flags_is_refused(self):
        self.source("a.cpp", "// 0x00410000 MATCH flags=-3")
        with self.assertRaises(self.tool.ListError):
            self.build()
        self.source("a.cpp", "// 0x00410000 MATCH size=6")
        with self.assertRaises(self.tool.ListError):
            self.build()

    def test_the_list_holds_no_path_outside_src_and_no_bytes(self):
        self.source("ww_00410000.cpp", "// 0x00410000 MATCH flags=-3 size=6")
        text = self.build()
        self.assertNotIn(str(self.d), text)
        self.assertNotIn("..", text)

    def test_write_then_check_agree_and_a_stale_file_is_detected(self):
        self.source("ww_00410000.cpp", "// 0x00410000 MATCH flags=-3 size=6")
        out = self.d / "functions.toml"
        args = ("--src", self.d / "src", "--out", out)
        self.assertEqual(run(ROOT / "tools" / "function_list.py", "--write", *args)[0], 0)
        self.assertEqual(run(ROOT / "tools" / "function_list.py", "--check", *args)[0], 0)
        self.source("ww_00410010.cpp", "// 0x00410010 MATCH flags=-3 size=6")
        code, text = run(ROOT / "tools" / "function_list.py", "--check", *args)
        self.assertEqual(code, 1, text)
        self.assertIn("out of date", text)

    def test_sha256_is_the_hash_of_the_written_bytes(self):
        import hashlib

        self.source("ww_00410000.cpp", "// 0x00410000 MATCH flags=-3 size=6")
        out = self.d / "functions.toml"
        run(ROOT / "tools" / "function_list.py", "--write", "--src", self.d / "src", "--out", out)
        code, text = run(ROOT / "tools" / "function_list.py", "--sha256", "--out", out)
        self.assertEqual(code, 0, text)
        self.assertEqual(text.strip(), hashlib.sha256(out.read_bytes()).hexdigest())

    def test_the_committed_list_matches_the_committed_sources(self):
        code, text = run(ROOT / "tools" / "function_list.py", "--check")
        self.assertEqual(code, 0, text)


class OpenList(unittest.TestCase):
    """tools/open_list.py lists the functions still to match, largest first, from the Ghidra starts."""

    def setUp(self):
        self.tool = _load_tool("open_list")
        t = tempfile.TemporaryDirectory()
        self.addCleanup(t.cleanup)
        self.d = pathlib.Path(t.name)
        (self.d / "src").mkdir()
        self.starts = [0x401000, 0x401010, 0x401100, 0x401108, 0x47BB50, 0x47BB80]

    def source(self, va, state):
        (self.d / "src" / f"ww_{va:08x}.cpp").write_text(f"// 0x{va:08x} {state} flags=-3 size=4\nint f();\n")

    def items(self):
        return self.tool.collect(self.d / "src", self.starts)

    def test_every_own_code_start_that_is_not_matched_is_listed(self):
        self.source(0x401000, "MATCH")
        got = {i.va for i in self.items()}
        self.assertEqual(got, {0x401010, 0x401100, 0x401108})

    def test_library_starts_are_not_listed(self):
        self.assertNotIn(0x47BB50, {i.va for i in self.items()})
        self.assertNotIn(0x47BB80, {i.va for i in self.items()})

    def test_the_gap_runs_to_the_next_start_including_the_library_boundary(self):
        gaps = {i.va: i.gap for i in self.items()}
        self.assertEqual(gaps[0x401010], 0xF0)
        self.assertEqual(gaps[0x401108], 0x47BB50 - 0x401108)

    def test_largest_gap_first_with_address_as_tiebreak(self):
        order = [i.va for i in self.items()]
        self.assertEqual(order, sorted(order, key=lambda va: (-({i.va: i.gap for i in self.items()}[va]), va)))
        self.assertEqual(order[0], 0x401108)

    def test_mfc_comes_after_everything_else_below_a_comment(self):
        items = self.tool.collect(self.d / "src", self.starts, {self.items()[0].va})
        self.assertEqual([i.mfc for i in items], [False] * (len(items) - 1) + [True])
        text = self.tool.build(items)
        self.assertIn("Nobody has to write these", text)
        self.assertLess(text.index("Nobody has to write these"), text.index(f"ww_{items[-1].va:08x}"))
        self.assertGreater(text.index("Nobody has to write these"), text.index(f"ww_{items[-2].va:08x}"))

    def test_an_open_header_counts_as_unmatched(self):
        self.source(0x401010, "OPEN")
        self.assertIn(0x401010, {i.va for i in self.items()})

    def test_the_text_has_no_size_because_a_gap_is_only_an_upper_bound(self):
        text = self.tool.build(self.items())
        self.assertIn("gap = ", text)
        self.assertNotIn("size = ", text)
        self.assertIn('symbol = "fn_00401108"', text)

    def test_write_then_check_and_staleness(self):
        (self.d / "g.txt").write_text("\n".join(f"0x{v:08x}" for v in self.starts) + "\n")
        out = self.d / "open.toml"
        args = ("--src", self.d / "src", "--ghidra", self.d / "g.txt", "--out", out)
        tool = ROOT / "tools" / "open_list.py"
        self.assertEqual(run(tool, "--write", *args)[0], 0)
        self.assertEqual(run(tool, "--check", *args)[0], 0)
        self.source(0x401010, "MATCH")
        code, text = run(tool, "--check", *args)
        self.assertEqual(code, 1, text)
        self.assertIn("out of date", text)

    def test_the_committed_open_list_is_current(self):
        code, text = run(ROOT / "tools" / "open_list.py", "--check")
        self.assertEqual(code, 0, text)


class PublishPages(unittest.TestCase):
    """tools/publish_pages.py with a local bare repository standing in for GitHub."""

    IDENTITY = ("Pages Test", "121956871+pagestest@users.noreply.github.com")

    def setUp(self):
        t = tempfile.TemporaryDirectory()
        self.addCleanup(t.cleanup)
        self.d = pathlib.Path(t.name)
        self.remote = self.d / "remote.git"
        subprocess.run(["git", "init", "--bare", "-q", str(self.remote)], check=True)
        # The source repository, whose own configured identity the publisher must use.
        self.repo = self.d / "source"
        self.repo.mkdir()
        subprocess.run(["git", "init", "-q", str(self.repo)], check=True)
        subprocess.run(["git", "-C", str(self.repo), "config", "user.name", self.IDENTITY[0]], check=True)
        subprocess.run(["git", "-C", str(self.repo), "config", "user.email", self.IDENTITY[1]], check=True)
        self.site = self.d / "site"
        self.site.mkdir()
        (self.site / "index.html").write_text("<html></html>\n")
        (self.site / "progress.json").write_text("{}\n")

    def publish(self, *extra):
        p = subprocess.run([sys.executable, "-I", str(ROOT / "tools" / "publish_pages.py"), "--site", str(self.site),
                            "--remote", str(self.remote), "--repo", str(self.repo), *extra],
                           capture_output=True, text=True)
        return p.returncode, p.stdout + p.stderr

    def branch_files(self):
        p = subprocess.run(["git", "--git-dir", str(self.remote), "ls-tree", "-r", "--name-only", "gh-pages"],
                           capture_output=True, text=True)
        return sorted(p.stdout.split()) if p.returncode == 0 else None

    def commit_count(self):
        p = subprocess.run(["git", "--git-dir", str(self.remote), "rev-list", "--count", "gh-pages"],
                           capture_output=True, text=True)
        return int(p.stdout) if p.returncode == 0 else 0

    def test_first_publish_creates_the_branch_with_the_site_and_a_nojekyll_marker(self):
        code, out = self.publish("--push")
        self.assertEqual(code, 0, out)
        self.assertEqual(self.branch_files(), [".nojekyll", "index.html", "progress.json"])

    def test_the_commit_uses_the_source_repositorys_identity_never_the_global_one(self):
        self.publish("--push")
        p = subprocess.run(["git", "--git-dir", str(self.remote), "log", "-1", "--format=%an <%ae> / %cn <%ce>", "gh-pages"],
                           capture_output=True, text=True)
        want = f"{self.IDENTITY[0]} <{self.IDENTITY[1]}> / {self.IDENTITY[0]} <{self.IDENTITY[1]}>"
        self.assertEqual(p.stdout.strip(), want)

    def test_without_push_nothing_reaches_the_remote(self):
        code, out = self.publish()
        self.assertEqual(code, 0, out)
        self.assertIsNone(self.branch_files())
        self.assertIn("would publish", out)

    def test_an_unchanged_site_makes_no_new_commit(self):
        self.publish("--push")
        code, out = self.publish("--push")
        self.assertEqual(code, 0, out)
        self.assertEqual(self.commit_count(), 1)
        self.assertIn("up to date", out)

    def test_a_changed_and_a_deleted_file_are_published(self):
        self.publish("--push")
        (self.site / "progress.json").write_text('{"a": 1}\n')
        (self.site / "index.html").unlink()
        (self.site / "style.css").write_text("body {}\n")
        code, out = self.publish("--push")
        self.assertEqual(code, 0, out)
        self.assertEqual(self.commit_count(), 2)
        self.assertEqual(self.branch_files(), [".nojekyll", "progress.json", "style.css"])

    def test_only_the_site_folder_is_published(self):
        (self.d / "secret.txt").write_text("not for the site\n")
        self.publish("--push")
        self.assertNotIn("secret.txt", self.branch_files())

    def test_forbidden_file_types_are_refused_and_nothing_is_pushed(self):
        for name in ("game.exe", "tool.dll", "x.obj", "disc.iso", "pack.zip", "data.bin", "a.lib"):
            (self.site / name).write_bytes(b"x")
            code, out = self.publish("--push")
            self.assertEqual(code, 3, f"{name}: {out}")
            self.assertIn(name, out)
            self.assertIsNone(self.branch_files())
            (self.site / name).unlink()

    def test_a_file_over_one_mebibyte_is_refused(self):
        (self.site / "big.json").write_bytes(b"x" * (1024 * 1024 + 1))
        code, out = self.publish("--push")
        self.assertEqual(code, 3, out)
        self.assertIsNone(self.branch_files())

    def test_a_missing_site_folder_is_an_error(self):
        import shutil

        shutil.rmtree(self.site)
        code, out = self.publish("--push")
        self.assertEqual(code, 3, out)


class PagesWorkflow(unittest.TestCase):
    """The workflow that publishes the site must stay small, least-privilege and free of third-party code."""

    PATH = ROOT / ".github" / "workflows" / "pages.yml"

    def text(self):
        return self.PATH.read_text(encoding="utf-8")

    def test_it_exists_and_runs_on_a_push_to_main_and_by_hand(self):
        text = self.text()
        self.assertIn("workflow_dispatch:", text)
        self.assertRegex(text, r"push:\s*\n\s+branches:\s*\[main\]")

    def test_it_asks_for_no_more_than_contents_write(self):
        text = self.text()
        self.assertRegex(text, r"permissions:\s*\n\s+contents: write\s*\n")
        self.assertNotRegex(text, r"(?m)^\s+(id-token|pages|actions|packages|issues|pull-requests):")

    def test_it_uses_no_action_except_the_pinned_checkout(self):
        import re

        used = re.findall(r"uses:\s*(\S+)", self.text())
        self.assertEqual(used, ["actions/checkout@v7"])

    def test_it_sets_a_noreply_identity_before_publishing(self):
        text = self.text()
        self.assertIn("users.noreply.github.com", text)
        # rindex: the last mention is the step that runs it; the first is the comment at the top
        self.assertLess(text.index("git config user.email"), text.rindex("publish_pages.py"))

    def test_it_checks_the_numbers_then_generates_then_publishes_in_that_order(self):
        text = self.text()
        a = text.index("progress.py")
        b = text.index("--output site/progress.json")
        c = text.rindex("publish_pages.py --push")
        self.assertLess(a, c)
        self.assertLess(b, c)
        self.assertIn("--status STATUS.md", text)

    def test_it_does_not_run_on_pull_requests(self):
        self.assertNotIn("pull_request", self.text())


class SiteFiles(unittest.TestCase):
    """The static site must make no request except for its own progress.json."""

    SITE = ROOT / "site"

    def test_the_site_files_exist(self):
        for name in ("index.html", "style.css", "main.js"):
            self.assertTrue((self.SITE / name).is_file(), name)

    def test_the_page_loads_only_its_own_files(self):
        import re

        html = (self.SITE / "index.html").read_text(encoding="utf-8")
        for attr in re.findall(r'<(?:script|link|img)[^>]*\b(?:src|href)="([^"]+)"', html):
            self.assertFalse(attr.startswith(("http:", "https:", "//")), f"external resource: {attr}")

    def test_the_script_fetches_only_the_progress_file(self):
        import re

        js = (self.SITE / "main.js").read_text(encoding="utf-8")
        self.assertEqual(re.findall(r"fetch\(\s*['\"]([^'\"]+)['\"]", js), ["progress.json"])
        self.assertNotRegex(js, r"https?://")

    def test_the_script_draws_the_whole_page_from_a_real_report(self):
        import shutil

        node = shutil.which("node")
        if not node:
            self.skipTest("node is not installed")
        with tempfile.TemporaryDirectory() as t:
            out = pathlib.Path(t) / "progress.json"
            code, text = run(ROOT / "tools" / "progress.py", "--output", out, "--commit", "abc1234",
                             "--generated", "2026-12-22T00:00:00Z")
            self.assertEqual(code, 0, text)
            p = subprocess.run([node, str(ROOT / "tests" / "site_smoke.js"), str(out)], capture_output=True, text=True)
        self.assertEqual(p.returncode, 0, p.stderr)
        drew = json.loads(p.stdout)
        self.assertEqual(drew["requested"], ["progress.json"])
        self.assertEqual(drew["error"], "")
        self.assertEqual(drew["tiles"], 3)
        self.assertEqual(drew["bandRows"], 8)
        self.assertGreaterEqual(drew["flagItems"], 1)
        self.assertGreater(drew["mapCells"], 100)
        self.assertIn("cells hold at least one matched function", drew["caption"])
        self.assertEqual(drew["meta"], "commit abc1234, generated 2026-12-22T00:00:00Z")

    def test_the_script_reports_a_failed_load_instead_of_going_blank(self):
        import shutil

        node = shutil.which("node")
        if not node:
            self.skipTest("node is not installed")
        with tempfile.TemporaryDirectory() as t:
            bad = pathlib.Path(t) / "progress.json"
            bad.write_text("{}")
            p = subprocess.run([node, str(ROOT / "tests" / "site_smoke.js"), str(bad)], capture_output=True, text=True)
        drew = json.loads(p.stdout)
        self.assertIn("Could not load the progress data", drew["error"])

    def test_the_script_is_syntactically_valid(self):
        import shutil

        node = shutil.which("node")
        if not node:
            self.skipTest("node is not installed")
        p = subprocess.run([node, "--check", str(self.SITE / "main.js")], capture_output=True, text=True)
        self.assertEqual(p.returncode, 0, p.stderr)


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
                     extra_publics=(), communals=(), communal_data=None):
    """A tiny Borland-style OMF object: _TEXT (SEGDEF 1) holding `code` and one public, optionally _DATA (SEGDEF 2).

    A fixup is (offset, "ext" | "seg", name or segment number, relative). The compiler's addend is in the bytes.
    `communal_data` maps a communal's name to (its bytes, their fixups): the record bcc32 emits for an inline type record.
    """
    index = {name: i + 1 for i, name in enumerate((*externs, *communals))}  # the externals and the communals share the numbering

    def fixups(items):
        return b"".join(
            _omf_fixup(off, kind, index[target] if kind in ("ext", "comm") else target, rel) for off, kind, target, rel in items
        )

    out = _omf_record(0x80, _omf_name("t.cpp"))
    out += _omf_record(0x96, b"".join(_omf_name(n) for n in ("", "_TEXT", "CODE", "_DATA", "DATA")))
    out += _omf_record(0x98, bytes([0x48]) + struct.pack("<H", len(code)) + bytes([2, 3, 1]))
    out += _omf_record(0x98, bytes([0x48]) + struct.pack("<H", len(data)) + bytes([4, 5, 1]))
    out += _omf_record(0x8C, b"".join(_omf_name(n) + b"\x00" for n in externs))
    if communals:  # Borland COMDEF: name, type index, data type, length
        out += _omf_record(0xB0, b"".join(_omf_name(n) + b"\x00\x62\x10" for n in communals))
    for public in (function, *extra_publics):
        out += _omf_record(0x90, bytes([0, 1]) + _omf_name(public) + struct.pack("<H", 0) + b"\x00")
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
        self.tool = _load_tool("symbols_list")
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

    def test_the_compile_command_is_the_gates(self):
        self.assertEqual(
            self.tool.compile_command("C:/BC45/", "-3 -r-", "src/ww_00401000.cpp", "out.obj"),
            ["C:/BC45/BIN/BCC32.EXE", "-c", "-3", "-r-", "-IC:/BC45/INCLUDE", "-oout.obj", "src/ww_00401000.cpp"],
        )
        self.assertEqual(self.tool.compile_command("/c", "-3", "a.cpp", "a.obj", "wine")[:2], ["wine", "/c/BIN/BCC32.EXE"])

    def test_the_compiler_runs_on_an_absolute_source_and_reports_its_first_error(self):
        import argparse
        from unittest import mock

        self.source()
        source = self.tool.Source(pathlib.Path("src") / "ww_00401000.cpp", 0x401000, "-3", None)  # relative, as --src src gives
        args = argparse.Namespace(objects=None, compiler=pathlib.Path("C:/BC45"), runner="native")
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
