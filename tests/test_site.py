"""Tests of the progress page and of the tables behind it. usage: python3 tests/test_site.py

They build small tables themselves and need no exe and no compiler. The page is drawn with node when it is installed."""
import importlib.util
import json
import pathlib
import shutil
import subprocess
import sys
import tempfile
import unittest

ROOT = pathlib.Path(__file__).resolve().parent.parent
TOOL = ROOT / "tools" / "progress.py"

FUNCTIONS = """address,end,size,kind,class,slot,name,file
0x00410000,0x00410010,16,game,cAlert,0,cAlert::vf00,cAlert.cpp
0x00410010,0x00410030,32,game,,,fn_00410010,cAlert.cpp
0x00410040,0x00410048,8,deleting destructor,cBox,1,cBox::~cBox,cBox.cpp
0x0045e000,0x0045e014,20,game,,,fn_0045e000,
0x00460000,0x00460010,16,mfc,CWnd,,CWnd::GetStyle,wincore.cpp
0x0047bb50,0x0047bb60,16,rtl,,,_strlen,
0x00484799,0x0048479f,6,import thunk,,,CreateWindowExA,
"""
MODULES = """number,file,kind,code,code_end,name_from,start_from
0,cAlert.cpp,game,0x00410000,0x00410030,class records,fill
1,cBox.cpp,game,0x00410040,0x00410048,guess: one class,probable: a second initialiser
"""
MFC = "address,size,name,file,state\n0x0045e000,20,CWinApp::Run,appcore.cpp,named\n"
GHIDRA = "".join(f"0x{a:08x}\n" for a in (0x410000, 0x410010, 0x410040, 0x45E000, 0x460000, 0x47BB50, 0x484799))


def load_tool():
    spec = importlib.util.spec_from_file_location("progress_under_test", TOOL)
    module = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(module)
    return module


class Case(unittest.TestCase):
    def setUp(self):
        self.tool = load_tool()
        temporary = tempfile.TemporaryDirectory()
        self.addCleanup(temporary.cleanup)
        self.d = pathlib.Path(temporary.name)
        for name in ("src", "tables"):
            (self.d / name).mkdir()
        self.write("ghidra_functions.txt", GHIDRA)
        self.write("tables/functions.csv", FUNCTIONS)
        self.write("tables/modules.csv", MODULES)
        self.write("tables/mfc_functions.csv", MFC)
        self.write("src/ww_00410000.cpp", "// 0x00410000 MATCH flags=-3 size=16\nint f();\n")

    def write(self, name, text):
        (self.d / name).write_text(text, encoding="utf-8")

    def run_tool(self, *extra):
        done = subprocess.run([sys.executable, "-I", str(TOOL), "--src", str(self.d / "src"), "--ghidra",
                               str(self.d / "ghidra_functions.txt"), "--tables", str(self.d / "tables"), *map(str, extra)],
                              capture_output=True, text=True)
        return done.returncode, done.stdout + done.stderr

    def summary(self):
        return self.tool.summarise(self.tool.scan(self.d / "src"), self.tool.load_ghidra(self.d / "ghidra_functions.txt"),
                                   code=self.tool.load_tables(self.d / "tables"))

    def report(self, queue=()):
        out = self.d / "progress.json"
        self.write("tables/queue.csv", "address\n" + "".join(f"0x{a:08x}\n" for a in queue))
        code, text = self.run_tool("--output", out, "--commit", "abc1234")
        self.assertEqual(code, 0, text)
        return json.loads(out.read_text(encoding="utf-8"))


class Denominator(Case):
    def test_each_part_has_its_own_total(self):
        parts = {k: (p.functions, p.bytes) for k, p in self.summary().parts.items()}
        self.assertEqual(parts, {"program": (3, 56), "mfc": (2, 36), "runtime": (1, 16), "imports": (1, 6), "made": (0, 0)})

    def test_the_percentage_is_of_the_programs_own_code(self):
        s = self.summary()
        self.assertEqual((s.matched, s.matched_bytes, s.program_bytes, s.problems), (1, 16, 56, []))
        self.assertAlmostEqual(s.percent, 100 * 16 / 56)

    def test_a_matched_mfc_function_is_counted_with_mfc(self):
        self.write("src/ww_00460000.cpp", "// 0x00460000 MATCH flags=-3 size=16\n")
        s = self.summary()
        self.assertEqual((s.matched, s.parts["mfc"].matched, s.parts["mfc"].matched_bytes, s.problems), (1, 1, 16, []))

    def test_run_time_code_and_a_wrong_size_are_problems(self):
        self.write("src/ww_0047bb50.cpp", "// 0x0047bb50 MATCH flags=-3 size=16\n")
        self.write("src/ww_00410010.cpp", "// 0x00410010 MATCH flags=-3 size=31\n")
        text = "\n".join(self.summary().problems)
        self.assertIn("library code", text)
        self.assertIn("size=31, tables/functions.csv says 32", text)

    def test_the_main_line_takes_the_tables_trusted_starts_too(self):
        # 0x00410030 is a trusted function of the table (found by a direct call) that Ghidra's list does not hold. Matched,
        # it counts on the main line as it does on the program's own row, and the line's total holds it.
        self.write("tables/functions.csv", FUNCTIONS.replace(
            "0x00410040,", "0x00410030,0x00410038,8,game,,,fn_00410030,cAlert.cpp\n0x00410040,", 1))
        self.write("src/ww_00410030.cpp", "// 0x00410030 MATCH flags=-3 size=8\nint g();\n")
        code = self.tool.load_tables(self.d / "tables")
        ghidra = self.tool.load_ghidra(self.d / "ghidra_functions.txt")
        _, line = self.tool.main_line(self.tool.scan(self.d / "src"), ghidra, 0x47BB50, code)
        self.assertEqual(line.problems, [])
        self.assertEqual((line.matched, line.matched_bytes), (2, 24))
        self.assertEqual(line.program_functions, 6)  # Ghidra's five below the library, and 0x00410030
        _, without = self.tool.main_line(self.tool.scan(self.d / "src"), ghidra, 0x47BB50)
        self.assertIn("not a function start in the Ghidra list", "\n".join(without.problems))

    def test_without_the_tables_the_old_count_stands(self):
        (self.d / "tables" / "functions.csv").unlink()
        s = self.summary()
        self.assertIsNone(s.parts)
        self.assertEqual((s.program_functions, s.program_bytes), (5, 0x47BB50 - 0x410000))

    def test_an_inline_function_the_gate_proves_counts_once_and_not_as_passing_check(self):
        self.write("tables/check_fail.csv", "address,file\n")
        self.write("tables/inline.csv", "# reddington-x86gate regress, ...\naddress,size,masked,name,via\n"
                   "0x00410040,8,0,@cBox@$bdtr$qv,ww_00410000\n"   # a function of the program: counted
                   "0x00410000,16,0,@x$qv,ww_00410000\n"            # already a MATCH line: counted once
                   "0x00410010,32,4,@y$qv,ww_00410000\n"            # masked bytes: not counted
                   "0x00499000,24,0,@$xt$4cBox,ww_00410000\n")      # a type record, not a function: not counted
        s = self.summary()
        self.assertEqual((s.matched, s.matched_bytes, s.problems), (2, 24, []))
        program = s.parts["program"]
        self.assertEqual((program.matched, program.matched_bytes, program.passed, program.passed_bytes), (2, 24, 1, 16))

    def test_an_inline_function_proved_over_another_size_is_not_counted_and_says_so(self):
        self.write("tables/inline.csv", "address,size,masked,name,via\n0x00410040,6,0,@cBox@$bdtr$qv,ww_00410000\n")
        self.assertEqual(self.summary().matched_bytes, 16)
        code, text = self.run_tool()
        self.assertEqual(code, 0, text)
        self.assertIn("0x00410040 was proved over 6 bytes, the function has 8", text)

    def test_a_file_may_hold_several_functions(self):
        self.write("src/cBox.cpp", "// 0x00410010 MATCH flags=-3 size=32\nint a();\n\n// 0x00410040 OPEN\nint b();\n")
        s = self.summary()
        self.assertEqual((s.matched, s.matched_bytes, s.open, s.problems), (2, 48, 1, []))


    def test_a_small_file_that_a_larger_one_replaces_is_counted_once(self):
        self.write("src/cAlert.cpp", "// 0x00410000 MATCH flags=-3 size=16\n// 0x00410010 MATCH flags=-3 size=32\n")
        code, text = self.run_tool()
        self.assertEqual(code, 0, text)
        self.assertIn("matched: 1 functions, 16 bytes of 441,168", text)  # the main line: src/ww_*.cpp
        self.assertIn("own code: 2 functions, 48 bytes of 56", text)
        self.assertIn("note: ww_00410000.cpp is not counted here", text)

    def test_a_function_that_is_too_short_is_open_and_no_problem(self):
        self.write("src/ww_00410010.cpp", "// 0x00410010 MATCH flags=-3 size=28\n")
        code, text = self.run_tool()
        self.assertEqual(code, 0, text)
        self.assertIn("own code: 1 functions, 16 bytes of 56 (28.57 percent); open: 1", text)
        self.assertIn("note: ww_00410010.cpp is not counted: 0x00410010 says size=28, the function has 32 bytes", text)


class Passing(Case):
    def test_a_match_line_that_the_judge_does_not_pass_is_told_apart(self):
        self.write("src/ww_00410010.cpp", "// 0x00410010 MATCH flags=-3 size=32\n")
        self.assertIsNone(self.summary().parts["program"].passed)  # no list, no figure
        self.write("tables/check_fail.csv", "address,file,why,class_in_exe,class_in_file\n0x00410010,src/ww_00410010.cpp,class name,cBox,Tab\n")
        p = self.summary().parts["program"]
        self.assertEqual((p.matched, p.matched_bytes, p.passed, p.passed_bytes), (2, 48, 1, 16))
        rows = [x for x in self.run_tool()[1].splitlines() if x.startswith("|")]
        self.assertIn("| 2, 48 bytes (85.71 percent) | 1, 16 bytes | contributor-claimed |", rows[3])
        self.assertTrue(rows[2].endswith("| 1, 16 bytes | reproduced |"), rows[2])


class Check(Case):
    def test_the_verdict_comes_first_and_says_what_to_write(self):
        self.write("STATUS.md", "Matched functions: 1, 16 bytes of 99 (1 percent).\n")
        code, text = self.run_tool("--check", "--status", self.d / "STATUS.md")
        self.assertEqual(code, 1)
        self.assertTrue(text.startswith("FAIL"), text)
        line = "Matched functions: 1, 16 bytes of at most 441,168 (0.00 percent)"
        self.assertIn(line, text)
        self.write("STATUS.md", line + "\n")
        code, text = self.run_tool("--check", "--status", self.d / "STATUS.md")
        self.assertEqual((code, text.count("needs this line")), (1, 8), text)  # the table with the parts is still missing
        self.write("STATUS.md", line + "\n" + "\n".join(x for x in text.splitlines() if x.startswith("|")) + "\n")
        code, text = self.run_tool("--check", "--status", self.d / "STATUS.md")
        self.assertEqual(code, 0, text)
        self.assertTrue(text.startswith("PASS"), text)

    def test_a_check_of_nothing_fails(self):
        (self.d / "src" / "ww_00410000.cpp").unlink()
        self.write("STATUS.md", "Matched functions: 0, 0 bytes of 56\n")
        code, text = self.run_tool("--check", "--status", self.d / "STATUS.md")
        self.assertEqual(code, 2, text)


class Report(Case):
    def test_the_source_files_hold_every_function_once(self):
        data = self.report()
        names = [(m["name"], m["part"], m["count"], m["matched"], m["bytes"], m["sure"]) for m in data["modules"]]
        self.assertEqual(names, [
            ("cAlert.cpp", "program", 2, 1, 48, True), ("cBox.cpp", "program", 1, 0, 8, False),
            ("appcore.cpp", "mfc", 1, 0, 20, False), ("wincore.cpp", "mfc", 1, 0, 16, False),
            ("", "runtime", 1, 0, 16, False), ("", "imports", 1, 0, 6, False)])
        self.assertEqual(data["modules"][0]["functions"], [
            [0x410000, 16, 2, "cAlert::vf00", "cAlert", "src/ww_00410000.cpp"], [0x410010, 32, 0, "fn_00410010", "", ""]])
        self.assertEqual(data["modules"][2]["functions"][0][3], "CWinApp::Run")

    def test_help_takes_the_least_code_first_and_the_queue_before_that(self):
        def order(data):
            return [data["modules"][i]["name"] for i in data["help"]["order"]]

        self.assertEqual(order(self.report()), ["cBox.cpp", "cAlert.cpp"])
        self.assertEqual(order(self.report(queue=[0x410010])), ["cAlert.cpp", "cBox.cpp"])

    def test_history_counts_the_matches_of_each_commit(self):
        def git(*args):
            # An empty hook folder: a machine-wide core.hooksPath would otherwise run its hooks in this throwaway repository.
            no_hooks = self.d / "no-hooks"
            subprocess.run(["git", "-C", str(self.d), "-c", "user.name=t", "-c", "user.email=t@example.invalid",
                            "-c", f"core.hooksPath={no_hooks}", *args], check=True, capture_output=True)

        git("init", "-q")
        git("add", "src")
        git("commit", "-q", "-m", "one")
        self.write("src/ww_00410010.cpp", "// 0x00410010 MATCH flags=-3\n")  # an early header had no size
        git("add", "src")
        git("commit", "-q", "-m", "two")
        points = self.tool.history(self.d, {0x410000: 16, 0x410010: 32})
        self.assertEqual([p[1:] for p in points], [[1, 16], [2, 48]])
        self.write("src/ww_00410010.cpp", "// 0x00410010 MATCH flags=-3 size=28\n")  # too short: not in the total, not here
        git("add", "src")
        git("commit", "-q", "-m", "three")
        self.assertEqual(self.tool.history(self.d, {0x410000: 16, 0x410010: 32})[-1][1:], [1, 16])

    @unittest.skipUnless(shutil.which("node"), "node is not installed")
    def test_the_page_draws_the_tables(self):
        self.report()
        done = subprocess.run(["node", str(ROOT / "tests" / "site_smoke.js"), str(self.d / "progress.json")],
                              capture_output=True, text=True)
        self.assertEqual(done.returncode, 0, done.stderr)
        self.check_drawing(json.loads(done.stdout))

    def check_drawing(self, drew):
        self.assertEqual((drew["error"], drew["parts"], drew["help"]), ("", 5, ["cBox.cpp", "cAlert.cpp"]))
        self.assertIn("left out wherever the linker put them: Microsoft's MFC library (36 bytes)", drew["counting"])
        visit = drew["visit"]
        self.assertEqual((visit["files"], visit["opened"], visit["rows"], visit["url"]), (6, "cAlert.cpp", 2, "#file=cAlert.cpp"))
        self.assertEqual(visit["links"], ["https://example.invalid/repo/blob/main/src/ww_00410000.cpp"])
        self.assertEqual((visit["closed"], visit["shown"]), (True, 1))
        self.assertIn("1 function found", visit["found"])


if __name__ == "__main__":
    unittest.main()
