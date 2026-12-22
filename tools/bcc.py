"""Runs the Borland compiler. The one place that does: every other tool calls this one.

usage: python -I tools/bcc.py src/FILE.cpp                    compile with the switches for its address
       python -I tools/bcc.py src/FILE.cpp --flags "-3 -r-"   compile with other switches
       python -I tools/bcc.py --selftest                      is everything set up? START HERE when something fails
       python -I tools/bcc.py --flags-for 0x43c8a4            print the default switches for an address
  --release 4.5|4.52   which compiler (default: "release" in local.json, else 4.5)
  --out DIR            where the object goes (default build/obj)
  --asm                also write the compiler's assembly text beside the object (never commit it)
  --force              compile again even when the result is in the cache

First line: OK <object>  |  COMPILE-ERROR ...  |  SETUP ... (with what to do).  Exit 0 / 1 / 2.

From Python (put tools/ on sys.path first):
  import bcc
  obj, log = bcc.compile('src/x.cpp', '-3')          # obj is a path, or None when the source has errors (read log)
  bcc.compile(src, flags, release='4.52', out_dir='build/obj')
  bcc.flags_for(0x43c8a4)                            # default switches for the function at this address
  bcc.source_flags('src/x.cpp')                      # "flags=..." of the file's first comment, else flags_for its address
  bcc.lib('CW32.LIB', release)                       # path of a library or start-up object
  bcc.run('TLINK32.EXE', ['/x', ...], cwd, release)  # any other Borland tool: (exit code, output)
  bcc.SetupError                                     # raised when compiler or Wine is missing; its text says what to do

Settings: copy local.json.example to local.json and edit it. The environment wins over the file: WW_RELEASE, WW_WINEPREFIX,
WW_BC45, WW_BC452 (the compiler's folder: C:\\BC45 inside Wine, or any folder on Windows).
Results are cached: same source, headers, switches and compiler give the same object without a new run.
Needs only the Python standard library."""
import hashlib, json, os, pathlib, re, shutil, subprocess, sys, tempfile, time

ROOT = pathlib.Path(__file__).resolve().parent.parent
WINDOWS = os.name == 'nt'
FORMAT = 'bcc.py-2'                       # change it when the way of compiling changes: it empties the cache
DEFAULT_RELEASE = '4.5'
LONGEST_OUT = 80                          # characters BCC32 takes in -o; one more and it writes no object and no message (measured)
FOLDERS = {'4.0': 'C:\\BC40', '4.5': 'C:\\BC45', '4.52': 'C:\\BC452'}
KNOWN = {                                 # SHA-256 of BIN\BCC32.EXE
    '4.0': '15342e1a2579244d839e0ed7a93f747ac3ea8721b779d105497fcae020dcadc5',
    '4.5': '9525900a0bd67b430fb5f543c8af395dc49cf6b8986a06e7a86fa3a54d8e7162',
    '4.52': '4363ef014e69e724116b8445d86682983d787aeb038fd2d646466633ef805f62'}
# default switches: (first address, end, switches). Measured, not a rule: notes/toolchain/MEASURED.md.
DEFAULT_FLAGS = '-3 -r- -O1 -Ov'
MFC_FLAGS = '-3 -r- -k- -O -Ov'           # docs/MFC.md: -O1 also switches -Oc on, and nine MFC functions show that it was off
RANGES = [(0x410000, 0x45d354, DEFAULT_FLAGS),        # the game
          (0x45d354, 0x47bb50, MFC_FLAGS)]            # MFC


class SetupError(Exception):
    pass


def _settings():
    f = ROOT / 'local.json'
    if not f.exists():
        return {}
    try:
        return json.loads(f.read_text(encoding='utf-8'))
    except ValueError as e:
        raise SetupError('local.json is not valid JSON (%s). In JSON a backslash is written twice: "C:\\\\BC45".' % e)


def _host(prefix, folder):
    """The folder of the compiler as this computer sees it."""
    if WINDOWS or folder.startswith('/'):
        return pathlib.Path(folder)
    m = re.match(r'([A-Za-z]):[\\/]*(.*)', folder)
    if not m:
        raise SetupError('the compiler folder must look like C:\\BC45, not %r' % folder)
    p = pathlib.Path(prefix, 'dosdevices', m.group(1).lower() + ':')
    for part in [x for x in re.split(r'[\\/]', m.group(2)) if x]:
        p = _entry(p, part)
    return p


def _entry(folder, name):
    """folder/name, whatever the case of the name on the disk."""
    p = pathlib.Path(folder, name)
    if not p.exists() and pathlib.Path(folder).is_dir():
        for q in pathlib.Path(folder).iterdir():
            if q.name.lower() == name.lower():
                return q
    return p


class Compiler:
    """One release: where it is and how to start it."""

    def __init__(self, release=None):
        s = _settings()
        self.release = str(release or os.environ.get('WW_RELEASE') or s.get('release') or DEFAULT_RELEASE)
        if self.release not in FOLDERS:
            raise SetupError('unknown release %r. Use one of: %s' % (self.release, ', '.join(FOLDERS)))
        self.timeout = int(s.get('timeout', 120))
        self.extra = [os.path.expanduser(p) for p in s.get('extra_include', [])]
        env = 'WW_BC' + self.release.replace('.', '')
        self.folder = os.environ.get(env) or s.get('compilers', {}).get(self.release) or FOLDERS[self.release]
        self.prefix, self.wine = None, None
        if not WINDOWS:
            self.wine = shutil.which('wine')
            if not self.wine:
                raise SetupError('Wine is not installed. Install it (Debian and Ubuntu: sudo apt install wine wine32), then run --selftest.')
            fixed = os.environ.get('WW_WINEPREFIX') or s.get('wine_prefix')
            tries = [fixed] if fixed else [os.environ.get('WINEPREFIX'), '~/.wine-bc4', '~/.wine']
            tries = [os.path.expanduser(t) for t in tries if t]
            for t in tries:
                self.prefix = t
                if _entry(_entry(_host(t, self.folder), 'BIN'), 'BCC32.EXE').exists():
                    break
            else:
                self.prefix = tries[0]
        self.home = _host(self.prefix, self.folder)
        self.exe = _entry(_entry(self.home, 'BIN'), 'BCC32.EXE')
        if not self.exe.exists():
            where = 'no %s\\BIN\\BCC32.EXE' % self.folder
            if not WINDOWS:
                where += ' in the Wine prefix %s' % self.prefix
            raise SetupError('Borland C++ %s not found: %s.\n  Do: put BIN, INCLUDE and LIB of the Borland C++ %s CD there, or copy '
                             'local.json.example to local.json and write the right folder in it.\n  See docs/TOOLS.md, "Setup of the compiler".'
                             % (self.release, where, self.release))
        self.include = _entry(self.home, 'INCLUDE')
        if not self.include.is_dir():
            raise SetupError('the folder INCLUDE is missing beside BIN in %s. Copy it from the same CD.' % self.folder)
        self.sha = _sha_file(self.exe)

    def win(self, path):
        """A path of this computer as a Borland tool must see it."""
        p = os.path.abspath(path)
        return p if WINDOWS else 'Z:' + p.replace('/', '\\')

    def near(self, path, cwd):
        """The same for a tool started in `cwd`: relative when that is shorter, so that the place of the clone does not count."""
        full = self.win(path)
        try:
            real = os.path.abspath if WINDOWS else os.path.realpath          # Wine sees its folder with links resolved
            rel = os.path.relpath(real(path), real(cwd)).replace('/', '\\')
        except ValueError:                                                  # Windows: another drive
            return full
        return min(rel, full, key=len)

    def run(self, tool, args, cwd=None, timeout=None):
        """Start BIN\\tool. Output goes to a file and stdin is closed, so that a left-over Wine process cannot block us."""
        exe = _entry(_entry(self.home, 'BIN'), tool)
        if not exe.exists():
            raise SetupError('%s is not in %s\\BIN' % (tool, self.folder))
        env = dict(os.environ)
        if WINDOWS:
            cmd = [str(exe)]
            env['PATH'] = str(exe.parent) + os.pathsep + env.get('PATH', '')
        else:
            cmd = [self.wine, self.folder.rstrip('\\') + '\\BIN\\' + exe.name]
            env.update(WINEPREFIX=self.prefix, WINEDEBUG='-all', WINEPATH=self.folder.rstrip('\\') + '\\BIN')
            env.pop('DISPLAY', None)                                    # console tools: never a window
        limit = timeout or self.timeout
        fd, name = tempfile.mkstemp(prefix='bcc-', suffix='.txt')
        try:
            with os.fdopen(fd, 'wb') as f:
                p = subprocess.Popen(cmd + list(args), cwd=str(cwd or ROOT), stdin=subprocess.DEVNULL, stdout=f, stderr=f, env=env,
                                     **({} if WINDOWS else {'start_new_session': True}))
                try:
                    rc = p.wait(timeout=limit)
                except subprocess.TimeoutExpired:
                    if WINDOWS:
                        p.kill()
                    else:
                        os.killpg(p.pid, 9)                             # only the processes started here
                    p.wait()
                    raise SetupError('%s did not end within %d seconds and was stopped. Try again; when the PC is busy raise "timeout" '
                                     'in local.json.' % (tool, limit))
            return rc, pathlib.Path(name).read_text(encoding='latin-1').replace('\r', '')
        finally:
            try:
                os.unlink(name)
            except OSError:
                pass


def _sha_file(p):
    return hashlib.sha256(pathlib.Path(p).read_bytes()).hexdigest()


_compilers = {}


def compiler(release=None):
    """The Compiler object of a release. Raises SetupError."""
    if release not in _compilers:
        _compilers[release] = Compiler(release)
    return _compilers[release]


def run(tool, args, cwd=None, release=None, timeout=None):
    return compiler(release).run(tool, args, cwd, timeout)


def lib(name, release=None):
    c = compiler(release)
    p = _entry(_entry(c.home, 'LIB'), name)
    if not p.exists():
        raise SetupError('%s is not in %s\\LIB. Copy the folder LIB from the CD.' % (name, c.folder))
    return str(p)


def flags_for(address):
    for lo, hi, fl in RANGES:
        if lo <= address < hi:
            return fl
    return DEFAULT_FLAGS


def source_flags(src):
    """"flags=..." from the first lines of a source file, else the default for the address in its name or first comment."""
    head = pathlib.Path(src).read_text(encoding='latin-1')[:2000]
    m = re.search(r'^//.*?\bflags=((?:\s*-\S+)+)', head, re.M)
    if m:
        return m.group(1).strip()
    m = re.search(r'(?:0x|_)(00[0-9a-fA-F]{6})\b', os.path.basename(str(src))) or re.search(r'\b0x([0-9a-fA-F]{6,8})\b', head)
    return flags_for(int(m.group(1), 16)) if m else DEFAULT_FLAGS


def _headers(folders, flat):
    """Name and content of every header the source could include from our own folders (`flat`: without its subfolders)."""
    h = hashlib.sha256()
    for top in [*folders, flat]:
        for base, dirs, names in os.walk(top):
            dirs[:] = [] if top == flat else sorted(dirs)
            for n in sorted(names):
                if n.lower().rsplit('.', 1)[-1] in ('h', 'hpp', 'inl', 'rh', 'inc'):
                    p = os.path.join(base, n)
                    h.update(os.path.relpath(p, top).encode() + b'\0' + pathlib.Path(p).read_bytes() + b'\0')
    return h.hexdigest()


def compile(src_path, flags, release=None, out_dir='build/obj', asm=False, force=False):
    """-> (path of the object or None, the compiler's messages). Raises SetupError when the compiler cannot run."""
    c = compiler(release)
    src = pathlib.Path(src_path)
    if not src.is_absolute():
        src = (pathlib.Path.cwd() / src) if (pathlib.Path.cwd() / src).exists() else ROOT / src
    if not src.is_file():
        raise FileNotFoundError('no such source file: %s' % src_path)
    fl = flags.split() if isinstance(flags, str) else list(flags)
    out = pathlib.Path(out_dir)
    out = out if out.is_absolute() else ROOT / out
    out.mkdir(parents=True, exist_ok=True)
    given = [p for f in fl if f.startswith('-I') for p in f[2:].split(';') if p and os.path.isdir(p)]
    own = [str(ROOT / 'include'), str(src.parent)] + c.extra
    key = hashlib.sha256('\0'.join([FORMAT, c.sha, src.name, ' '.join(fl), _headers([own[0], *c.extra, *given], own[1])]).encode()
                         + src.read_bytes()).hexdigest()[:12]
    stem = '%s-%s' % (src.stem, key)
    obj, logf, asmf = out / (stem + '.obj'), out / (stem + '.log'), out / (stem + '.asm')
    if not force and logf.exists() and (obj.exists() or 'Error' in logf.read_text(encoding='latin-1')) and (asmf.exists() or not asm):
        return (str(obj) if obj.exists() else None), logf.read_text(encoding='latin-1')
    work = pathlib.Path(tempfile.mkdtemp(prefix='t', dir=str(out)))        # private folder: tools may run side by side
    try:
        (work / 'e.cfg').write_text('')                                    # an empty one: ours and the CD's BCC32.CFG are not read
        incs = '-I' + ';'.join([c.near(p, src.parent) for p in own] + [c.folder.rstrip('\\') + '\\INCLUDE'])
        base = ['+' + c.near(work / 'e.cfg', src.parent), '-c'] + fl + [incs]
        target = c.near(work / 'o.obj', src.parent)
        if len(target) > LONGEST_OUT:
            raise SetupError('the path for the object is too long for BCC32.EXE (%d characters, at most %d): %s\n  Do: use a shorter '
                             'folder for --out, or the default one.' % (len(target), LONGEST_OUT, target))
        rc, log = c.run('BCC32.EXE', base + ['-o' + target, src.name], src.parent)
        made = work / 'o.obj'
        if not made.exists() and 'Error' not in log and 'Fatal' not in log:
            raise SetupError('BCC32.EXE did not run properly (exit code %s): %s' % (rc, log.strip()[-400:] or 'no output'))
        if made.exists() and asm:
            c.run('BCC32.EXE', base + ['-S', '-o' + c.near(work / 'o.asm', src.parent), src.name], src.parent)
            if (work / 'o.asm').exists():
                os.replace(work / 'o.asm', asmf)
        if made.exists():
            os.replace(made, obj)
        tmp = work / 'log'
        tmp.write_text(log, encoding='latin-1')
        os.replace(tmp, logf)
        return (str(obj) if obj.exists() else None), log
    finally:
        shutil.rmtree(work, ignore_errors=True)


def selftest():
    ok = 0
    lines = []
    want = Compiler().release
    for r in FOLDERS:
        try:
            c = Compiler(r)
        except SetupError as e:
            lines.append('%s %s: %s' % ('FAIL' if r == want else 'skip', r, str(e) if r == want else 'not installed (not needed)'))
            continue
        good = c.sha == KNOWN[r]
        (ROOT / 'build').mkdir(exist_ok=True)
        with tempfile.TemporaryDirectory(prefix='bcctest', dir=str(ROOT / 'build')) as t:   # in the clone: its path is tested too
            f = pathlib.Path(t, 'probe.cpp')
            f.write_text('#include <windows.h>\nstruct S { int a; char b; };\nchar probe(S* p) { return p->b; }\n')
            t0 = time.time()
            try:
                obj, log = compile(f, '-3', r, t)
            except SetupError as e:
                obj, log = None, str(e)
            # push ebp; mov ebp,esp; mov eax,[ebp+8]; mov al,[eax+4]; pop ebp; ret
            code = obj and bytes.fromhex('558bec8b45088a40045dc3') in pathlib.Path(obj).read_bytes()
        if good and code:
            lines.append('ok   %s: %s, SHA-256 as known, test file compiled to the expected bytes in %.1f s' % (r, c.folder, time.time() - t0))
            ok += r == want
        else:
            lines.append('FAIL %s: %s' % (r, '; '.join(filter(None, [
                '' if good else 'BCC32.EXE has SHA-256 %s, not the known %s: this is another build, results may differ' % (c.sha, KNOWN[r]),
                '' if code else 'the test file did not compile to the expected bytes: %s' % log.strip()[-300:]]))))
    print('OK the compiler works (release %s is used)' % want if ok else 'SETUP the compiler for release %s is not ready' % want)
    print('\n'.join('  ' + x for x in lines))
    return 0 if ok else 2


def main(argv):
    import argparse
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('src', nargs='?')
    ap.add_argument('--flags')
    ap.add_argument('--release')
    ap.add_argument('--out', default='build/obj')
    ap.add_argument('--asm', action='store_true')
    ap.add_argument('--force', action='store_true')
    ap.add_argument('--selftest', action='store_true')
    ap.add_argument('--flags-for', type=lambda s: int(s, 16))
    for i, x in enumerate(argv[:-1]):                                      # argparse takes "-3" for an option of its own
        if x == '--flags':
            argv = argv[:i] + ['--flags=' + argv[i + 1]] + argv[i + 2:]
            break
    a = ap.parse_args(argv)
    try:
        if a.selftest:
            return selftest()
        if a.flags_for is not None:
            print(flags_for(a.flags_for))
            return 0
        if not a.src:
            print('SETUP nothing to do: name a source file, or use --selftest')
            return 2
        flags = a.flags if a.flags is not None else source_flags(a.src)
        obj, log = compile(a.src, flags, a.release, a.out, a.asm, a.force)
    except SetupError as e:
        print('SETUP %s' % e)
        return 2
    except OSError as e:
        print('SETUP %s' % e)
        return 2
    if obj:
        print('OK %s  (switches: %s)' % (os.path.relpath(obj, ROOT) if str(obj).startswith(str(ROOT)) else obj, flags))
        warn = [x for x in log.splitlines() if x.startswith('Warning')]
        print('\n'.join(warn[:20]), end='\n' if warn else '')
        return 0
    errs = [x for x in log.splitlines() if x.startswith(('Error', 'Fatal'))]
    print('COMPILE-ERROR %d error(s), switches: %s' % (len(errs), flags))
    print('\n'.join(errs[:10] or log.splitlines()[:10]))
    return 1


if __name__ == '__main__':
    sys.exit(main(sys.argv[1:]))
