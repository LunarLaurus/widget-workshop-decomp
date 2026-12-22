"""Tests for tools/verify_target.py.

Run all tests with: python3 -I -m unittest discover -s tests
"""
import pathlib
import struct
import tempfile
import unittest

from support import ROOT, run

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


if __name__ == "__main__":
    unittest.main()
