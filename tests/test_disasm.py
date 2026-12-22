"""Tests for tools/disasm.py.

Run all tests with: python3 -I -m unittest discover -s tests
"""
import pathlib
import struct
import tempfile
import unittest

from support import load_tool, run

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
        self.tool = load_tool("disasm")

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
