"""Is this exe the one the project targets?   usage: python3 -I tools/verify_target.py orig/WIDGET.EXE

Compares size, SHA-256, image base and section count with target.json. Exit 0 only when all agree."""
import hashlib
import json
import pathlib
import struct
import sys


def facts(data):
    if data[:2] != b"MZ" or len(data) < 0x40:
        raise ValueError("no MZ header")
    pe = struct.unpack_from("<I", data, 0x3C)[0]
    if data[pe:pe + 4] != b"PE\0\0":
        raise ValueError("no PE header (a 16-bit Windows 3.1 exe is NE, which is not this target)")
    if struct.unpack_from("<H", data, pe + 4)[0] != 0x14C:
        raise ValueError("not 32-bit x86")
    return {
        "size": len(data),
        "sha256": hashlib.sha256(data).hexdigest(),
        "image_base": hex(struct.unpack_from("<I", data, pe + 24 + 28)[0]),
        "sections": struct.unpack_from("<H", data, pe + 6)[0],
    }


def main():
    if len(sys.argv) != 2:
        sys.exit(__doc__)
    want = json.loads((pathlib.Path(__file__).resolve().parent.parent / "target.json").read_text())
    try:
        got = facts(pathlib.Path(sys.argv[1]).read_bytes())
    except (OSError, ValueError, struct.error) as e:
        sys.exit("FAIL %s: %s" % (sys.argv[1], e))
    bad = [k for k in got if got[k] != want[k]]
    for k in got:
        print("%-5s %-10s %s%s" % ("FAIL" if k in bad else "ok", k, got[k],
                                   "  (target.json: %s)" % want[k] if k in bad else ""))
    sys.exit("NOT THE TARGET" if bad else print("TARGET OK"))


if __name__ == "__main__":
    main()
