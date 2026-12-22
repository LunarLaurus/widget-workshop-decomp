"""Shows which compiler switches fit the exe: compiles probes.cpp with several sets and compares nine functions with the exe.

usage: .venv/bin/python -I notes/toolchain/check_switches.py [--release 4.52] ["-3 -O2" ...]
First line: OK when the default set of tools/bcc.py makes all of them equal. Exit 0, else 1; 2 when it could not run."""
import pathlib, re, sys
HERE = pathlib.Path(__file__).resolve().parent
ROOT = HERE.parent.parent
sys.path[:0] = [str(ROOT / 'tools'), str(ROOT / 'kit' / 'tools')]
import bcc
import funcdiff
import borland_omf as B

SETS = [bcc.DEFAULT_FLAGS, '-3 -r- -O2 -Os', '-r- -k- -O -Ov', '-4 -r- -O1 -Ov', '-3 -r- -O1', '-3 -r- -k- -Od', '-3 -r- -O2', '-3 -r-',
        '-3 -O1 -Ov', '-3', '-3 -r- -O1 -Ov -x-', '-3 -r- -O1 -Ov -xd-', '-3 -r- -O1 -Ov -xf']


def main(argv):
    release = None
    if '--release' in argv:
        k = argv.index('--release')
        release = argv[k + 1]
        del argv[k:k + 2]
    want = re.findall(r'(\w+)\([^()]*\)(?: const)?(?: *\{.*\})? *// 0x(\w+) (\d+) (\w+)', (HERE / 'probes.cpp').read_text())
    if len(want) != 9:
        print('FAIL probes.cpp holds %d marked functions, not 9' % len(want))
        return 2
    exe = str(ROOT / 'orig' / 'WIDGET.EXE')
    rows, first = [], None
    try:
        for fl in argv or SETS:
            obj, log = bcc.compile(str(HERE / 'probes.cpp'), fl, release)
            if not obj:
                rows.append('  %-24s does not compile: %s' % (fl, log.strip()[-120:]))
                first = False if first is None else first
                continue
            names, res = B.Obj(obj).publics, []
            for name, addr, size, part in want:
                sym = [n for n in names if re.search(r'@%s\$' % name, n)][0]
                r = funcdiff.compare(obj, sym, exe, int(addr, 16), int(size), 0, 1)
                res.append('ok' if r[1] else '%d%%' % r[2])
            n = res.count('ok')
            first = (n == len(want)) if first is None else first
            rows.append('  %-24s %d/%d  %s' % (fl, n, len(want), ' '.join('%6s' % x for x in res)))
    except (bcc.SetupError, OSError) as e:
        print('SETUP %s' % e)
        return 2
    print('%s switches "%s", Borland C++ %s' % ('OK' if first else 'FAIL', (argv or SETS)[0], bcc.compiler(release).release))
    print('  %-24s %s  %s' % ('', '   ', ' '.join('%6s' % a[2:] for _, a, _, _ in want)))
    print('\n'.join(rows))
    return 0 if first else 1


if __name__ == '__main__':
    sys.exit(main(sys.argv[1:]))
