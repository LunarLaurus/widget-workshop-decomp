"""Tests for tools/progress.py.

Run all tests with: python3 -I -m unittest discover -s tests
"""
import json
import pathlib
import tempfile
import unittest

from support import ROOT, load_tool, run

GHIDRA = "# header\n" + "".join(f"0x{a:08x}\n" for a in (0x410000, 0x410010, 0x410030, 0x47BB50, 0x484799))


class Progress(unittest.TestCase):
    def setUp(self):
        self.tool = load_tool("progress")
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

    def test_parse_header_leaves_the_gate_behind_count_out_of_the_flags(self):
        h = self.tool.parse_header("// 0x0044cc85 MATCH flags=-3 -r- size=756 behind=62")
        self.assertEqual((h.flags, h.size), ("-3 -r-", 756))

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
