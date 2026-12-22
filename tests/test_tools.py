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


if __name__ == "__main__":
    unittest.main()
