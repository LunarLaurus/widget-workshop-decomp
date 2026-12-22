"""python3 tests/test_tools.py"""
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


if __name__ == "__main__":
    unittest.main()
