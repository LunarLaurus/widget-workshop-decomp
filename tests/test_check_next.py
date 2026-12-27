"""Tests for tools/check.py and tools/next.py. They need no exe, no compiler and no capstone: python3 tests/test_check_next.py"""
import contextlib
import io
import pathlib
import sys
import tempfile
import unittest

ROOT = pathlib.Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
import bcc  # noqa: E402
import check  # noqa: E402
import next as queue  # noqa: E402  (tools/next.py)


def quiet(call, *args):
    out = io.StringIO()
    with contextlib.redirect_stdout(out):
        code = call(*args)
    return code, out.getvalue()


@unittest.skipUnless((ROOT / "kit" / "tools" / "borland_omf.py").exists(), "the submodule kit/ is not checked out")
class Filling(unittest.TestCase):
    def test_zeros_behind_the_last_text_of_a_file_are_no_data(self):
        import relink
        self.assertEqual(relink.without_filling(b"system\0\0", 8, b"system\0%"), 7)
        self.assertEqual(relink.without_filling(b"system\0\0", 8, b"system\0\0"), 8)
        self.assertEqual(relink.without_filling(b"system\0\0", 8, b"systems\0"), 8)  # another text stays a difference
        self.assertEqual(relink.without_filling(b"\1\2\0\0", 4, b"\1\2\0\5"), 4)  # numbers are never cut


class Paths(unittest.TestCase):
    def test_the_place_of_the_clone_does_not_make_the_compiler_paths_longer(self):
        compiler = object.__new__(bcc.Compiler)  # no compiler is needed for this
        for root in ("/r", "/" + "long-folder/" * 15 + "clone"):
            root = pathlib.Path(root)
            self.assertLessEqual(len(compiler.near(root / "build/obj/tabcdefgh/o.obj", root / "src/gadgets")), 36, root)
        self.assertEqual(compiler.near(root / "include", root / "src"), "..\\include")
        self.assertLessEqual(len("..\\..\\build\\obj\\tabcdefgh\\o.obj"), bcc.LONGEST_OUT)


class OperatorNames(unittest.TestCase):
    def test_a_conversion_operator_has_its_own_mangled_start(self):
        self.assertEqual(check.operator_prefix("Settings"), "$o")
        for sign in ("=", "+=", "[]", "==", "new", "delete"):
            self.assertEqual(check.operator_prefix(sign), "$b", sign)


class Rules(unittest.TestCase):
    def refused(self, text, word):
        self.assertTrue(any(word in what for _, what in check.lint_text(text)), text)

    def test_forced_code_is_refused(self):
        for text in ("void f() { asm mov eax,1; }", "void f() { __asm { nop } }", "void f() { __emit__(0x90); }"):
            self.refused(text, "inline assembly")
        self.refused("int f() { return _EAX; }", "register")
        self.refused("#pragma codeseg X\n", "#pragma")
        self.refused("int f() { return *(int*)0x00491488; }", "fixed address")
        self.refused("int f() { return *(int*)4789384; }", "fixed address")
        self.refused("unsigned char c[] = { 0x55, 0x8b, 0xec, 0x33, 0xc0, 0x5d, 0xc3 };", "machine code")
        self.refused("void f() { ((void (*)())g_data)(); }", "called as a function")

    def test_plain_code_passes(self):
        text = '''// asm and 0x00491488 in a comment are fine
/* __emit__ */ extern int g_00491488; extern void fn_0041783b(int);
static unsigned char sFrames[8] = { 0, 1, 2, 3, 3, 2, 1, 0 };
char* t = "asm mov eax, 0x00491488";
int f(int a) { fType = 'AndG'; if (a == 0x10000) fn_0041783b(a); return g_00491488 + (short)(a); }'''
        self.assertEqual(check.lint_text(text), [])

    def test_line_numbers(self):
        self.assertEqual(check.lint_text("int a;\n/* x\n y */\nvoid f() { asm nop; }")[0][0], 4)

    def test_hidden_emit_is_refused(self):
        self.refused("#define P(a,b) a##b\nvoid f() { P(__em,it__)(0x90); }", "##")
        self.refused("void f() { __em\\\nit__(0x90); }", "inline assembly")
        self.refused("void f() { __em\\\r\nit__(0x90); }", "inline assembly")
        self.refused("// a comment \\\nvoid f() { __emit__(0x90); }", "inline assembly")
        self.refused("#define Z (__emit__)\nvoid f() { Z(0x90); }", "inline assembly")
        self.refused("#define A(x,y) x y\nvoid f() { A(asm,nop); }", "inline assembly")
        for flags in ("-3 -DZ=__emit__", "-3 -UX", "-3 -Iother", "-3 /DZ=__emit__", "-3 @more"):
            self.refused("// 0x0041db1d MATCH flags=%s size=7\nchar f() { return 0; }" % flags, "the switch")
        for flags in check.SETS:
            self.assertEqual(check.lint_text("// 0x0041db1d MATCH flags=%s size=7\nchar f() { return 0; }" % flags), [])

    def test_included_files_are_read(self):
        with tempfile.TemporaryDirectory() as t:
            d = pathlib.Path(t)
            (d / "evil.inc").write_text("#define Z __emit__\n")
            for line, word in (("#include <evil.inc>", "inline assembly"), ('#include "EVIL.INC"', "inline assembly"), ("#include NAME", "plain file name"),
                               ('#include "C:\\\\x.h"', "from outside"), ("#include <../../nowhere.h>", "from outside")):
                (d / "a.cpp").write_text(line + "\n")
                self.assertTrue(any(word in w for _, _, w in check.lint_file(d / "a.cpp")), line)
            (d / "a.cpp").write_text("#include <windows.h>\n#include <math.h>\n")
            self.assertEqual(check.lint_file(d / "a.cpp"), [])

    def test_leading_zero_is_octal(self):
        self.assertEqual(check.lint_text("static int k = 02221108;")[0][1], "no number of C: 02221108")
        self.assertEqual(check.lint_text("static int k = 02221107;"), [])
        self.refused("int f() { return *(int*)020355035; }", "fixed address")

    def test_the_repository_obeys(self):
        code, text = quiet(check.lint_all)
        self.assertEqual(code, 0, text)


class HeaderLines(unittest.TestCase):
    def test_forms(self):
        got = check.headers("// 0x00440e20 MATCH flags=-3 -r- -O1 -Ov size=73\r\nx\n// 0x00440e69 OPEN\n// 0x00440efc is the destructor\n")
        self.assertEqual([h[:4] for h in got], [(0x440E20, "MATCH", "-3 -r- -O1 -Ov", 73), (0x440E69, "OPEN", None, None)])

    def test_pairing_follows_the_source_and_not_the_bytes(self):
        text = ("// 0x00440e20 MATCH size=5\ncA::cA(cPoint p) : cB(p)\n{ }\n// 0x00440e30 MATCH size=5\ncA::cA(File* f)\n{ }\n"
                "// 0x00440e40 MATCH size=5\ncA::~cA() { }\n// 0x00440e50 MATCH size=5\nint fn_00440e50(int a) { return a; }\n")
        funcs = [("@cA@$bctr$q6cPoint", 0, 5), ("@cA@$bctr$qp4File", 5, 10), ("@cA@$bdtr$qv", 10, 15), ("@fn_00440e50$qi", 15, 20)]
        got = check.pair(text, check.headers(text), funcs)
        self.assertEqual({a: v[0] for a, v in got.items()}, {0x440E20: funcs[0][0], 0x440E30: funcs[1][0], 0x440E40: funcs[2][0], 0x440E50: funcs[3][0]})

    def test_a_file_of_static_objects_pairs_its_start_up_and_exit_functions_by_size(self):
        # No public function: the start-up function (46 bytes at _TEXT:0) and the exit function (16 after it) are named only
        # by their _INIT_ and _EXIT_ records, and each header takes the one of its size, as the gate does.
        text = ("// 0x00410394 MATCH flags=-3 -O1 size=46\n// 0x004103c2 MATCH flags=-3 -O1 size=16\n\n"
                "struct C { C(); ~C(); };\n\nC g_004a2558;\n")

        class O:
            fixups = [("_INIT_", 2, False, "seg", "_TEXT", 0), ("_EXIT_", 2, False, "seg", "_TEXT", 46)]
            publics = {"_g_004a2558": ("_BSS", 0)}
            data = {"_TEXT": bytes(62)}

        self.assertEqual(check.startup_pairs(check.headers(text), O), {0x410394: ("_INIT_", 0, 46), 0x4103C2: ("_EXIT_", 46, 16)})
        self.assertEqual(check.startup_pairs(check.headers("// 0x00410394 MATCH flags=-3 -O1 size=30\n"), O), {})


class Longer(unittest.TestCase):
    """What a compiled symbol may have behind the function: filling, or the exe's own static init code. No compiler is needed."""
    def behind(self, code, differs=None):
        class Source:
            class o:
                data = {"_TEXT": code}

            def bytes_differ(self, part, off, n, at):
                return differs, []

        old, rows = check.functions, {0x410010: {"end": "0x00410014", "detail": "static init"}, 0x410014: {"end": "0x00410018", "detail": ""}}
        check.functions = lambda: rows
        try:
            return check.behind(Source(), 0, 16, len(code), 0x410000)
        finally:
            check.functions = old

    def test_filling_is_allowed_and_code_is_not(self):
        body = b"\x55" * 15 + b"\xc3"
        self.assertEqual(self.behind(body), "")
        self.assertEqual(self.behind(body + b"\0\0\0"), "")
        self.assertIn("17 bytes, the exe has 16", self.behind(body + b"\xc3"))
        self.assertIn("longer", self.behind(body + b"\0" * 5 + b"\xc3"))

    def test_static_init_code_must_be_that_of_the_exe(self):
        body = b"\x55" * 16
        self.assertEqual(self.behind(body + b"\x90" * 4 + b"\0"), "")
        self.assertIn("byte 17", self.behind(body + b"\x90" * 4, differs=2))
        self.assertIn("byte 21", self.behind(body + b"\x90" * 8))  # behind it stands an ordinary function


class LintFirst(unittest.TestCase):
    def test_a_forbidden_switch_or_word_never_reaches_the_compiler(self):
        seen = []

        class Judge:
            release = None

            class bcc:
                compiler = staticmethod(lambda release: None)
                compile = staticmethod(lambda path, flags, release: seen.append(path.name))

            cache = {}

            def file(self, path, only=None):
                return "stop", [], []

        with tempfile.TemporaryDirectory() as d:
            files = [pathlib.Path(d) / n for n in ("good.cpp", "flags.cpp", "asm.cpp")]
            files[0].write_text("// 0x00410000 MATCH flags=-3 size=3\nint f() { return 0; }\n")
            files[1].write_text("// 0x00410000 MATCH flags=-3 -DX=__emit__ size=3\nint f() { return 0; }\n")
            files[2].write_text("// 0x00410000 MATCH flags=-3 size=3\nint f() { asm nop; return 0; }\n")
            old = check.sources, check.rel
            check.sources, check.rel = lambda: files, lambda p: p.name
            try:
                quiet(check.run_all, Judge())
            finally:
                check.sources, check.rel = old
        self.assertEqual(seen, ["good.cpp"])

    def test_nor_when_another_file_only_asks_for_its_names(self):
        seen, judge = [], check.Judge.__new__(check.Judge)

        class R:
            Source = staticmethod(lambda path, exe: None)

        class bcc:
            source_flags = staticmethod(lambda path: "-3")
            compile = staticmethod(lambda path, flags, release: (seen.append(path.name), (None, "Error stub"))[1])

        with tempfile.TemporaryDirectory() as d:
            files = [pathlib.Path(d) / n for n in ("good.cpp", "flags.cpp")]
            files[0].write_text("// 0x00410000 MATCH flags=-3 size=3\nint f() { return 0; }\n")
            files[1].write_text("// 0x00410000 MATCH flags=-3 -DX=1 size=3\nint f() { return 0; }\n")
            judge.R, judge.bcc, judge.exe, judge.release, judge.cache, judge.where = R, bcc, None, None, {}, {0x410000: files}
            self.assertFalse(judge.named_elsewhere(0x410000, "@f$qv"))
        self.assertEqual(seen, ["good.cpp"])


class Places(unittest.TestCase):
    def test_types_of_arguments(self):
        self.assertEqual(check.params("const cPoint& p, unsigned short n = 1, GadgetFile* file, void"), ("const cPoint &", "unsigned short", "GadgetFile *"))
        self.assertEqual(check.params("cPoint, int"), ("cPoint", "int"))

    def test_equal_functions_are_told_apart_by_the_header(self):
        self.assertEqual(check.wrong_place("char cGadget::HasState() { return 0; }", 0x41DB1D), (None, True))
        self.assertIn("HasNumber is 0x0041db32", check.wrong_place("char cGadget::HasNumber() { return 0; }", 0x41DB1D)[0])
        self.assertIn("0x00447d38", check.wrong_place("cGate::cGate(cPoint at) { }", 0x447D67)[0])
        self.assertEqual(check.wrong_place("int Nobody() { return 0; }", 0x41DB1D), (None, False))

    def test_slots_in_headers(self):
        text = "class cGadget\n{\n    virtual char HasState();    //  9 0x%s\n};\n"
        self.assertEqual(check.lint_slots(text % "0041db1d"), [])
        self.assertIn("slot 9 of cGadget is 0x0041db1d", check.lint_slots(text % "0041db32")[0][1])


class LinkNames(unittest.TestCase):
    def test_faults(self):
        good = "0x0041d2bd @cGadget@$bdtr$qv"
        self.assertEqual(check.lint_names([good, "# note"]), [])
        self.assertIn("already has the name", check.lint_names([good, "0x0041d2bd @cGadget@Other$qv"])[0])
        self.assertIn("twice", check.lint_names([good, "0x0041e359 @cGadget@$bdtr$qv"])[0])
        self.assertIn("neither a function", check.lint_names(["0x0041d2be @x$qv"])[0])
        self.assertIn("is that of cGadget", check.lint_names(["0x0041d2bd @cOther@$bdtr$qv"])[0])
        self.assertIn("must be", check.lint_names(["41d2bd"])[0])
        self.assertIn("the compiler makes that destructor", check.lint_names(["0x0044bce0 @cMultiplier@$bdtr$qv"])[0])


def row(address, size, file, kind="game", detail=""):
    return {"address": "0x%08x" % address, "size": str(size), "file": file, "kind": kind, "detail": detail, "name": "n@1", "class": ""}


class Order(unittest.TestCase):
    ROWS = [row(0x410100, 20, "small.cpp"), row(0x410200, 50, "known.cpp"), row(0x410300, 2000, "known.cpp"), row(0x410400, 80, "family.cpp"),
            row(0x410500, 90, "twin.cpp"), row(0x410600, 60, "twin.cpp"), row(0x410700, 5, "twin.cpp", detail="destructor, inline or made by the compiler"),
            row(0x410800, 9, "twin.cpp", detail="static init"), row(0x460000, 10, "mfc.cpp", kind="mfc"), row(0x410900, 10, "known.cpp")]

    def test_groups_and_what_is_left_out(self):
        q = queue.order(self.ROWS, {0x410900}, {0x410500: (0x410900, 0.95), 0x410600: (0x410900, 1.0)}, set(), {"family.cpp", "twin.cpp"},
                        {"known.cpp", "family.cpp", "twin.cpp"})
        self.assertEqual([(r[1], r[2]) for r in q], [("A", "0x00410500"), ("A", "0x00410600"), ("B", "0x00410400"), ("C", "0x00410200"),
                                                     ("D", "0x00410100"), ("E", "0x00410300")])
        self.assertEqual(q[0][6:], ["0x00410900", "95"])

    def test_the_committed_queue_is_sound(self):
        code, text = quiet(queue.check_queue)
        self.assertEqual(code, 0, text)

    def test_bad_queue_fails(self):
        rows = {int(r["address"], 16): r for r in self.ROWS}
        for bad in ([], [row(0x460000, 10, "")], [row(0x410700, 5, "")], [row(0x410100, 21, "")], [row(0x410100, 20, "")] * 2):
            self.assertEqual(quiet(queue.check_queue, bad, rows)[0], 1)


class Claims(unittest.TestCase):
    def setUp(self):
        self.old, self.dir = queue.CLAIMS, tempfile.TemporaryDirectory()
        queue.CLAIMS = pathlib.Path(self.dir.name)
        self.addCleanup(setattr, queue, "CLAIMS", self.old)
        self.addCleanup(self.dir.cleanup)
        self.item = next(r for r in queue.load_queue() if int(r["address"], 16) not in queue.done())
        self.a = int(self.item["address"], 16)

    def test_claim_stuck_release(self):
        self.assertEqual(quiet(queue.set_claim, self.a, "claimed", None, None)[0], 2)
        self.assertEqual(quiet(queue.set_claim, self.a, "claimed", "ann", None)[0], 0)
        q = queue.load_queue()
        self.assertNotIn(self.item["address"], [r["address"] for r in queue.free(q)])
        # Another item of the same file that is still open: a matched one is not given out, so it says nothing about the order.
        other = next((r for r in q if r["file"] == self.item["file"] and r is not self.item and r["address"] != self.item["address"]
                      and int(r["address"], 16) not in queue.done()), None)
        if other:
            self.assertEqual(quiet(queue.set_claim, int(other["address"], 16), "claimed", "bob", None)[0], 1)
            self.assertNotIn(other["address"], [r["address"] for r in queue.free(q, "bob")])
            self.assertEqual(queue.free(q, "ann")[0]["file"], self.item["file"])
        self.assertEqual(quiet(queue.set_claim, self.a, "stuck", "ann", None)[0], 2)
        self.assertEqual(quiet(queue.set_claim, self.a, "stuck", "ann", "a: b\nc")[0], 0)
        self.assertEqual(queue.claims()[self.a]["note"], "a: b c")
        self.assertEqual(quiet(queue.main, ["--release", self.item["address"]])[0], 0)
        self.assertEqual(queue.claims(), {})

    def test_mfc_is_never_given_out(self):
        self.assertEqual(quiet(queue.set_claim, 0x45D354, "claimed", "ann", None)[0], 1)


if __name__ == "__main__":
    unittest.main()
