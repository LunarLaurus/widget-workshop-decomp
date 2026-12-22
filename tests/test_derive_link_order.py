"""Tests for tools/derive_link_order.py.

Run all tests with: python3 -I -m unittest discover -s tests
"""
import pathlib
import tempfile
import unittest

from support import ROOT, run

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


if __name__ == "__main__":
    unittest.main()
