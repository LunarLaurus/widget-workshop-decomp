"""Tests for tools/open_list.py.

Run all tests with: python3 -I -m unittest discover -s tests
"""
import pathlib
import tempfile
import unittest

from support import ROOT, load_tool, run

class OpenList(unittest.TestCase):
    """tools/open_list.py lists the functions still to match, largest first, from the Ghidra starts."""

    def setUp(self):
        self.tool = load_tool("open_list")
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


if __name__ == "__main__":
    unittest.main()
