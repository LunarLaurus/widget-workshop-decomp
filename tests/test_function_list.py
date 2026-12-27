"""Tests for tools/function_list.py.

Run all tests with: python3 -I -m unittest discover -s tests
"""
import pathlib
import tempfile
import unittest

from support import ROOT, load_tool, run

class FunctionList(unittest.TestCase):
    """tools/function_list.py writes .reddington/functions.toml from the source headers."""

    def setUp(self):
        self.tool = load_tool("function_list")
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

    def test_a_symbol_line_names_a_function_the_compiler_writes(self):
        self.source("ww_00410000.cpp", "// 0x00410000 MATCH flags=-3 size=6\n// symbol=@C@$bdtr$qv")
        self.assertIn('symbol = "@C@$bdtr$qv"\n', self.build())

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


if __name__ == "__main__":
    unittest.main()
