"""Tests for tools/check_libmatch.py.

Run all tests with: python3 -I -m unittest discover -s tests
"""
import pathlib
import tempfile
import unittest

from support import load_tool, run, ROOT

TABLE = "address,size,name,file,kind,readable\n0x00410000,10,_a,A,function,a\n0x00410020,4,_m,M,module,m\n0x00410040,9,_b,B,function,b\n"


class CheckLibmatch(unittest.TestCase):
    """The rows of libmatch must all be function rows of the project's table."""

    def setUp(self):
        t = tempfile.TemporaryDirectory()
        self.addCleanup(t.cleanup)
        self.d = pathlib.Path(t.name)
        (self.d / "rtl.csv").write_text(TABLE)

    def check(self, found):
        (self.d / "found.csv").write_text(found)
        return run(ROOT / "tools" / "check_libmatch.py", self.d / "found.csv", "--table", self.d / "rtl.csv")

    def test_a_subset_is_ok_and_the_missing_rows_are_counted(self):
        code, out = self.check("address,name\n0x00410000,_a\n")
        self.assertEqual(code, 0)
        self.assertEqual(out.splitlines()[0], "OK")
        self.assertIn("not in libmatch: 1", out)

    def test_another_name_or_a_missing_address_is_different(self):
        code, out = self.check("address,name\n0x00410000,_other\n0x00410099,_c\n")
        self.assertEqual(code, 1)
        self.assertEqual(out.splitlines()[0], "DIFFERENT")
        self.assertIn("0x00410099 _c", out)
        self.assertIn("0x00410000 _other", out)

    def test_a_module_row_is_not_a_function(self):
        code, _ = self.check("address,name\n0x00410020,_m\n")
        self.assertEqual(code, 1)

    def test_compare_returns_both_directions(self):
        tool = load_tool("check_libmatch")
        self.assertEqual(tool.compare({("a", "x")}, {("a", "x"), ("b", "y")}), ([], 1))

    def test_no_argument_cannot_run(self):
        code, out = run(ROOT / "tools" / "check_libmatch.py")
        self.assertEqual(code, 2)
        self.assertTrue(out.startswith("CANNOT RUN"))


if __name__ == "__main__":
    unittest.main()
