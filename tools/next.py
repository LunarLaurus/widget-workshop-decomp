"""Gives one piece of work, the easiest first, as a card on the screen: what, where to write, what to copy from, how to prove it.

usage: .venv/bin/python -I tools/next.py                          the card for the first free item
       .venv/bin/python -I tools/next.py 0x00454c3f               the card for this function (or the file it belongs to)
       python3 -I tools/next.py --list [N]                        the queue (first N items, default 20)
       python3 -I tools/next.py --claim 0x00454c3f --as NAME      take it: writes claims/0x00454c3f.txt, commit that file
       python3 -I tools/next.py --release 0x00454c3f              give it back, or it is done: deletes the file
       python3 -I tools/next.py --stuck 0x00454c3f --as NAME --note "first difference, what was tried"
       .venv/bin/python -I tools/next.py --write                  make tables/queue.csv again (after new matches)
       python3 -I tools/next.py --check                           is tables/queue.csv sound? For the CI

First line: ITEM ... | OK ... | FAIL ... | SETUP ... (what to do).  Exit 0 / 1 / 2.
The card holds instructions of the exe. It is for your screen; a copy goes to build/cards/, which git ignores. Never commit it.

Groups, in this order:
  A  a whole file that is nearly the same as a finished file: copy it and change what the card shows
  B  functions of a class whose base class already has a header in include/, or of a file that is begun
  C  functions of a file with a known class          D  the rest          E  functions over 1,000 bytes: for a strong model or a person
In a group the file with the fewest new instructions comes first, and in a file the function that is most like a finished one.
Never given out: MFC, Borland's library, and what the compiler writes. --list says how many bytes that leaves out.
A claim takes the whole file, because two people must not write one file. An item that is stuck comes back only when you name it."""
import argparse, collections, csv, datetime, difflib, io, pathlib, re, sys

ROOT = pathlib.Path(__file__).resolve().parent.parent
sys.path[:0] = [str(ROOT / 'tools')]
import check

FLAGS = '-3 -r- -O1 -Ov'
QUEUE, CLAIMS = ROOT / 'tables' / 'queue.csv', ROOT / 'claims'
COLUMNS = ['order', 'group', 'address', 'size', 'file', 'name', 'like', 'percent']
GADGETS, LARGE = (0x440e20, 0x45d354), 1000
PY = '.venv\\Scripts\\python' if sys.platform == 'win32' else '.venv/bin/python'
MADE = check.MADE


# ---------------------------------------------------------------- state: what is done, what is taken

def done():
    """address -> file, for each function marked MATCH in src/; the ww_ files count last"""
    out = {}
    for p in sorted(check.sources(), key=lambda p: not p.name.startswith('ww_')):
        for h in check.headers(p.read_text(encoding='latin-1')):
            if h[1] == 'MATCH':
                out[h[0]] = p
    return out


def claims():
    """address -> {'state', 'who', 'date', 'file', 'note'}"""
    out = {}
    for f in sorted(CLAIMS.glob('0x*.txt')) if CLAIMS.is_dir() else []:
        out[int(f.stem, 16)] = dict((k.strip(), v.strip()) for k, _, v in (x.partition(':') for x in f.read_text(encoding='utf-8').splitlines()))
    return out


def target_file(row, begun=None):
    """Where a function is written."""
    a = int(row['address'], 16)
    if begun and row['file'] in begun:
        return begun[row['file']]
    return 'src/%s/%s' % ('gadgets' if GADGETS[0] <= a < GADGETS[1] else 'game', row['file'])


def begun_files():
    """original file -> the file of src/ that holds functions of it (not the ww_ files)"""
    f, out = check.functions(), {}
    for p in check.sources():
        if not p.name.startswith('ww_'):
            for h in check.headers(p.read_text(encoding='latin-1')):
                if h[0] in f:
                    out.setdefault(f[h[0]]['file'], check.rel(p))
    return out


def made(row):
    return any(m in row['detail'] for m in MADE)


# ---------------------------------------------------------------- the queue

def order(rows, finished, like, begun, family, classes):
    """The queue as rows of COLUMNS. Works on plain data, so it is tested without the exe.
    rows: rows of functions.csv; finished: addresses; like: address -> (address of the finished twin, 0..1); family: files whose class
    has a base with a header; classes: files with a class."""
    todo = [r for r in rows if r['kind'] == 'game' and int(r['address'], 16) not in finished and not made(r)]
    files = collections.defaultdict(list)
    for r in todo:
        files[r['file']].append(r)
    new = lambda r: int(r['size']) * (1 - like.get(int(r['address'], 16), (0, 0))[1])
    out = []
    for f, fs in files.items():
        twins = [like.get(int(r['address'], 16), (0, 0))[1] for r in fs]
        whole = f in classes and f not in begun and min(twins) >= 0.8 and sum(int(r['size']) for r in fs) >= 100
        cost = sum(new(r) for r in fs if int(r['size']) <= LARGE)
        for r in fs:
            a = int(r['address'], 16)
            g = 'A' if whole else 'E' if int(r['size']) > LARGE else 'B' if f in family or f in begun else 'C' if f in classes else 'D'
            t = like.get(a, (0, 0))
            out.append(((g, cost, f, a if whole else 0, -round(t[1], 1), int(r['size']), a),
                        [g, r['address'], r['size'], f, r['name'].split('@')[0], '0x%08x' % t[0] if t[1] >= 0.5 else '', '%d' % (100 * t[1]) if t[1] >= 0.5 else '']))
    return [[str(i + 1)] + row for i, (key, row) in enumerate(sorted(out, key=lambda x: x[0]))]


def load_queue():
    if not QUEUE.exists():
        raise check.Setup('tables/queue.csv is missing. Do: %s -I tools/next.py --write' % PY)
    with QUEUE.open(encoding='utf-8', newline='') as h:
        return list(csv.DictReader(h))


class View:
    """The exe's instructions with names."""
    def __init__(self):
        cs, R = check.tools()
        self.exe = R.Target(ROOT / 'orig' / 'WIDGET.EXE'); self.names = check.Names(self.exe); self.f = check.functions(); self.kept = {}

    def code(self, a):
        if a not in self.kept:
            hi = int(self.f[a]['end'], 16)
            self.kept[a] = check.instructions(self.exe.read(a, hi - a), a, check.exe_refs(self.names, a, hi), [(x - a, y - a, k) for x, y, k in self.names.tables_in(a, hi)])
        return self.kept[a]


def likeness(view, rows, finished):
    """For each open function the finished one that it is most like: address -> (address, 0..1)"""
    plain = lambda a: [x[3] for x in view.code(a)]
    pool = [(a, plain(a), collections.Counter(plain(a))) for a in finished if a in view.f and view.f[a]['kind'] == 'game']; out = {}
    for r in rows:
        a = int(r['address'], 16)
        if r['kind'] != 'game' or a in finished or made(r):
            continue
        p = plain(a); c = collections.Counter(p); best = (0, 0.0); sm = difflib.SequenceMatcher(None, autojunk=False); sm.set_seq2(p)
        for b, q, d in pool:
            n = len(p) + len(q)
            if 2 * min(len(p), len(q)) / n <= best[1] or 2 * sum((c & d).values()) / n <= max(best[1], 0.5):
                continue
            sm.set_seq1(q); v = sm.ratio()
            if v > best[1]:
                best = (b, v)
        if best[1]:
            out[a] = best
    return out


def class_info():
    cl = {}
    for r in check.table('classes.csv'):
        if r['kind'] == 'class' or r['size']:
            cl.setdefault(r['name'], r)
    return cl


def bases(cl, name):
    out, todo = [], [name]
    while todo:
        r = cl.get(todo.pop(0))
        for b in re.findall(r'(\w[\w<>*]*)@', r['bases']) if r else []:
            if b not in out:
                out.append(b); todo.append(b)
    return out


def write_queue():
    view, rows = View(), list(check.functions().values()); fin = done(); cl = class_info()
    mods = {r['file']: r['classes'].split() for r in check.table('modules.csv') if r['kind'] == 'game'}
    have = {p.stem for p in (ROOT / 'include').glob('*.h')}
    family = {f for f, cs in mods.items() if any(b in have for c in cs for b in [c] + bases(cl, c))}
    q = order(rows, set(fin), likeness(view, rows, fin), set(begun_files()), family, {f for f, cs in mods.items() if cs})
    b = io.StringIO(); w = csv.writer(b, lineterminator='\n'); w.writerow(COLUMNS); w.writerows(q)
    QUEUE.write_text(b.getvalue(), encoding='utf-8', newline='\n')
    n = collections.Counter(r[1] for r in q)
    print('OK tables/queue.csv: %d functions, %s' % (len(q), ', '.join('%s %d' % x for x in sorted(n.items())))); return 0


def check_queue(q=None, rows=None):
    q = load_queue() if q is None else q; rows = check.functions() if rows is None else rows; bad, seen = [], set()
    for r in q:
        a = int(r['address'], 16); f = rows.get(a)
        if a in seen:
            bad.append('%s is there twice' % r['address'])
        if not f or f['kind'] != 'game':
            bad.append('%s is no function of the program' % r['address'])
        elif made(f):
            bad.append('%s is written by the compiler' % r['address'])
        elif f['size'] != r['size']:
            bad.append('%s has another size in functions.csv' % r['address'])
        seen.add(a)
    if not q:
        bad.append('it has no row')
    print('FAIL tables/queue.csv: %s\n  Do: %s -I tools/next.py --write' % (bad[0], PY) if bad else 'OK tables/queue.csv: %d functions' % len(q)); return 1 if bad else 0


def free(q, who=None):
    """The items that nobody has, in order; those in a file that `who` has already claimed come first."""
    fin, cl = done(), claims(); taken = {c.get('file'): c.get('who') for c in cl.values() if c.get('state') == 'claimed'}
    begun = begun_files(); mine, rest = [], []
    for r in q:
        a = int(r['address'], 16)
        if a in fin or a in cl:
            continue
        owner = taken.get(target_file(r, begun))
        if owner is None:
            rest.append(r)
        elif who and owner == who:
            mine.append(r)
    return mine + rest


def show_list(n):
    q, fin, cl = load_queue(), done(), claims(); fr = {r['address'] for r in free(q)}
    left = [r for r in q if int(r['address'], 16) not in fin]; made_ = [r for r in check.functions().values() if r['kind'] == 'game' and made(r)]
    print('OK %d functions, %s bytes to do; %d free' % (len(left), format(sum(int(r['size']) for r in left), ','), len(fr)))
    print('  %-5s %-3s %-11s %6s  %-26s %-34s %-22s %s' % ('order', 'grp', 'address', 'bytes', 'file', 'name', 'most like', 'state'))
    for r in left[:n]:
        c = cl.get(int(r['address'], 16))
        state = '%s by %s' % (c['state'], c.get('who', '?')) if c else '' if r['address'] in fr else 'file is taken'
        print('  %-5s %-3s %-11s %6s  %-26s %-34s %-22s %s' % (r['order'], r['group'], r['address'], r['size'], r['file'][:26], r['name'][:34], (r['like'] + ' %s%%' % r['percent']) if r['like'] else '', state))
    print('  not in this list: %d functions, %s bytes, that are inline or written by the compiler (they come with their file)' % (len(made_), format(sum(int(r['size']) for r in made_), ',')))
    mfc = [r for r in check.functions().values() if r['kind'] == 'mfc']
    print("  and Microsoft's MFC: %d functions, %s bytes, that nobody has to write (docs/MFC.md; %d are in src/ all the same), and the libraries"
          % (len(mfc), format(sum(int(r['size']) for r in mfc), ','), sum(int(r['address'], 16) in fin for r in mfc))); return 0


# ---------------------------------------------------------------- the card

def source_place(a, fin):
    """'src/x.cpp line 12' of a finished function"""
    p = fin[a]; text = p.read_text(encoding='latin-1')
    return '%s line %d' % (check.rel(p), next(text.count('\n', 0, h[4]) + 1 for h in check.headers(text) if h[0] == a))


def differences(view, a, b):
    """Where function a (to do) and its finished twin b differ: [(offset, twin's text, our text)]"""
    x, y, out = view.code(b), view.code(a), []
    for op, i, j, k, l in difflib.SequenceMatcher(None, [t[3] for t in x], [t[3] for t in y], autojunk=False).get_opcodes():
        for n in range(max(j - i, l - k)):
            p, q = x[i + n] if i + n < j else None, y[k + n] if k + n < l else None
            if op != 'equal' or (p[2] != q[2] and not re.match(r'j|loop', p[3])):
                out.append((q[0] if q else None, p[2] if p else '-', q[2] if q else '-'))
    return out


def class_card(name, cl, vt):
    r = cl.get(name); out = []
    if not r:
        return out
    chain = bases(cl, name); base = cl.get(chain[0]) if chain else None; h = ROOT / 'include' / (name + '.h')
    out.append('CLASS %s: %s bytes%s' % (name, r['size'], '; base classes %s' % ', '.join('%s (%s bytes)' % (b, cl[b]['size'] if b in cl else '?') for b in chain) if chain else '; no base class'))
    if base and len(re.findall('@', r['bases'])) == 1 and r['size'] and base['size']:
        n = int(r['size']) - int(base['size'])
        out.append('  own fields: %d bytes, %s' % (n, 'from offset 0x%x' % int(base['size']) if n else 'so it adds no field to its base'))
    if r['members_with_destructor']:
        out.append('  members that have a destructor (name@offset): %s' % r['members_with_destructor'])
    out.append('  header: include/%s.h %s' % (name, 'exists: use it, add to it' if h.exists() else 'does not exist yet. Write it first' + next((', like include/%s.h' % ('cGate' if b == 'cGadget' else b) for b in chain if (ROOT / 'include' / (b + '.h')).exists()), '')))
    slots = [v for v in vt if v['class'] == name and v['part'] in ('0', '')]
    own = [v for v in slots if v['first_defined_in'] == name or v['is_destructor'] == 'yes' or check.functions().get(int(v['function'], 16), {}).get('class') == name]
    if slots:
        out.append('  virtual table %s, %d slots. Own slots: %s' % (slots[0]['vtable'], len(slots), ', '.join('%s=%s%s' % (
            v['slot'], v['function'], ' (made by the compiler: do not declare a destructor)' if check.made_destructor(int(v['function'], 16)) else '') for v in own) or 'none'))
        out.append('  all other slots are inherited: do not declare them')
    return out


def card(address, q):
    view, fin = View(), done(); f = view.f; row = f.get(address)
    if not row or row['kind'] != 'game':
        print('FAIL 0x%08x is not the start of a function of the program%s\n  Do: %s -I tools/build_map.py --show 0x%08x' % (address, ' but of kind "%s", which needs no source' % row['kind'] if row else '', PY, address)); return 1
    if address in fin:
        print('FAIL 0x%08x is done: %s' % (address, source_place(address, fin))); return 1
    item = next((r for r in q if int(r['address'], 16) == address), None)
    if made(row):
        print('FAIL 0x%08x (%s) is inline or written by the compiler. It has no card of its own; it comes with the file %s' % (address, row['name'], row['file'])); return 1
    begun = begun_files(); path = target_file(row, begun); whole = item and item['group'] == 'A'
    members = sorted((int(r['address'], 16) for r in q if r['file'] == row['file']), key=int) if whole else [address]
    members = [a for a in members if a not in fin] or [address]
    like = {int(r['address'], 16): (int(r['like'], 16), r['percent']) for r in q if r['like'] and int(r['like'], 16) in fin}
    mods = next((r for r in check.table('modules.csv') if r['file'] == row['file']), {}); cl, vt = class_info(), check.table('vtables.csv')
    out = []; say = out.append
    total = sum(int(f[a]['size']) for a in members)
    say('ITEM 0x%08x %s: %s' % (members[0], path, 'the whole file, %d functions, %d bytes, group A' % (len(members), total) if whole else '%s, %d bytes, group %s' % (row['name'].split('@')[0], total, item['group'] if item else '?')))
    c = claims().get(members[0])
    if c:
        say('NOTE this item is %s by %s since %s. %s' % (c.get('state'), c.get('who'), c.get('date'), c.get('note', '')))
    say('CLAIM    %s -I tools/next.py --claim 0x%08x --as YOURNAME' % (PY, members[0]))
    say('WRITE IN %s   (%s)' % (path, 'the file exists: put each function at its place in address order' if (ROOT / path).exists() else 'a new file'))
    say('SWITCHES %s' % FLAGS)
    say('KNOW     docs/COOKBOOK.md is the list "you see this, write that". Names of slots and functions here are ours, not facts.'); say('')
    names = [row['class']] if row['class'] in cl else [n for n in mods.get('classes', '').split() if n in cl][:3]
    for n in names:
        out += class_card(n, cl, vt)
    twin_file = None
    for a in members:
        r = f[a]; say(''); say('FUNCTION 0x%08x  %s%s' % (a, r['name'].split('@')[0], '  (%s)' % r['detail'] if r['detail'] else ''))
        say('  header line, directly above it:  // 0x%08x OPEN flags=%s size=%s' % (a, FLAGS, r['size']))
        users = [x for x in f.values() if '0x%08x' % a in x['calls'].split()]
        if users:
            say('  called by: %s' % ', '.join('%s%s' % (x['name'].split('@')[0], ' (done)' if int(x['address'], 16) in fin else '') for x in users[:6]) + (' and %d more' % (len(users) - 6) if len(users) > 6 else ''))
        if a in like:
            t, pc = like[a]; d = differences(view, a, t); twin_file = twin_file or check.rel(fin[t])
            say('  COPY FROM %s (0x%08x, %s%% alike)' % (source_place(t, fin), t, pc))
            say('  what differs, the finished one first:' if d else '  the instructions and addresses are the same')
            for off, x, y in d[:30]:
                say('    +0x%-4x %-56s | %s' % (off, x, y) if off is not None else '    %-7s %-56s | %s' % ('', x, y))
            if len(d) > 30:
                say('    and %d more: use the instructions below' % (len(d) - 30))
        if not (whole and a in like and len(differences(view, a, like[a][0])) <= 30):
            say('  the exe:')
            for off, n, text, plain in view.code(a):
                say('    +0x%-4x %s' % (off, text))
    old = [a for a in fin if a in f and f[a]['file'] == row['file'] and fin[a].name.startswith('ww_')]
    if old:
        say(''); say('BELONGS HERE TOO, already matched in a file of its own (write it here again as a member, with its header line): ' + ', '.join('%s' % check.rel(fin[a]) for a in old))
    others = [r for r in f.values() if r['file'] == row['file'] and r['kind'] == 'game' and made(r)]
    if others:
        say(''); say('NOT TO WRITE as functions of their own (inline in the class, or made by the compiler): ' + ', '.join('%s %s' % (r['address'], r['name'].split('@')[0]) for r in others[:12]))
    say(''); say('DO')
    if whole and twin_file:
        say('  1. Copy %s to %s, and include/%s.h to include/%s.h. Change the class name, the addresses and what differs above.' % (twin_file, path, pathlib.PurePosixPath(twin_file).stem, pathlib.PurePosixPath(path).stem))
    else:
        say('  1. Write the function with its header line above it. %s' % ('Start from the finished one.' if address in like else 'Read the instructions from the top; build types from the class above.'))
    say('  2. %s -I tools/check.py %s        until the first line is PASS' % (PY, path if whole else '0x%08x' % address))
    say('  3. %s, write MATCH in place of OPEN. Then %s -I tools/relink.py %s   first line IDENTICAL' % (check.AGREE, PY, path))
    say('  4. %s -I tools/check.py --all (NOT PASS must not grow), then --release 0x%08x, then one commit.' % (PY, members[0]))
    say('     Leave STATUS.md, .reddington/ and tables/ alone: they are written once, before the push.')
    say('STOP when the first difference has not moved after two rounds (a round: 3 to 8 variants of one idea), or after six rounds in all.')
    say('  Then keep the header line with OPEN, write notes below it (docs/PLAYBOOK.md, "Parking"), and:')
    say('  %s -I tools/next.py --stuck 0x%08x --as YOURNAME --note "first difference; what was tried"' % (PY, members[0]))
    f_ = ROOT / 'build' / 'cards' / ('0x%08x.txt' % members[0]); f_.parent.mkdir(parents=True, exist_ok=True); f_.write_text('\n'.join(out) + '\n', encoding='utf-8')
    if len(out) > 330:
        out = out[:280] + ['  ... %d lines more. The whole card is in build/cards/%s' % (len(out) - 300, f_.name)] + out[-20:]
    print('\n'.join(out)); return 0


def set_claim(address, state, who, note):
    if not who:
        print('SETUP a claim needs a name. Do: add --as NAME (a handle or the name of the agent; this repository is public)'); return 2
    row = check.functions().get(address)
    if not row or row['kind'] != 'game' or made(row):
        print('FAIL 0x%08x is no item of the queue. Do: python3 -I tools/next.py --list' % address); return 1
    if state == 'stuck' and not note:
        print('SETUP say what is known. Do: add --note "first difference at +0x1c, exe movsx, ours mov; tried: short, local copy"'); return 2
    if address in done() and state == 'claimed':
        print('FAIL 0x%08x is already marked MATCH in src/' % address); return 1
    path = target_file(row, begun_files())
    for a, c in claims().items():
        if c.get('state') == 'claimed' and c.get('file') == path and c.get('who') != who:
            print('FAIL %s is taken: 0x%08x by %s since %s. Do: take another item, or ask them' % (path, a, c.get('who'), c.get('date'))); return 1
    CLAIMS.mkdir(exist_ok=True); f = CLAIMS / ('0x%08x.txt' % address)
    f.write_text('state: %s\nwho: %s\ndate: %s\nfile: %s\nnote: %s\n' % (state, who, datetime.date.today().isoformat(), path, ' '.join((note or '').split())), encoding='utf-8', newline='\n')
    print('OK 0x%08x (%s) is %s by %s. Commit %s' % (address, path, state, who, check.rel(f))); return 0


def main(argv):
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter); hexa = lambda s: int(s, 16)
    ap.add_argument('address', nargs='?', type=hexa); ap.add_argument('--list', nargs='?', type=int, const=20); ap.add_argument('--claim', type=hexa)
    ap.add_argument('--release', type=hexa); ap.add_argument('--stuck', type=hexa); ap.add_argument('--as', dest='who'); ap.add_argument('--note')
    ap.add_argument('--write', action='store_true'); ap.add_argument('--check', action='store_true')
    a = ap.parse_args(argv)
    if a.write:
        return write_queue()
    if a.check:
        return check_queue()
    if a.claim is not None or a.stuck is not None:
        return set_claim(a.claim if a.stuck is None else a.stuck, 'claimed' if a.stuck is None else 'stuck', a.who, a.note)
    if a.release is not None:
        f = CLAIMS / ('0x%08x.txt' % a.release)
        if not f.exists():
            print('FAIL there is no claim for 0x%08x' % a.release); return 1
        f.unlink(); print('OK 0x%08x is free again. Commit the deleted file %s' % (a.release, check.rel(f))); return 0
    if a.list is not None:
        return show_list(a.list)
    q = load_queue()
    if a.address is None:
        fr = free(q, a.who)
        if not fr:
            print('FAIL no free item. Do: python3 -I tools/next.py --list 100'); return 1
        a.address = int(fr[0]['address'], 16)
    return card(a.address, q)


if __name__ == '__main__':
    try:
        sys.exit(main(sys.argv[1:]))
    except check.Setup as e:
        print('SETUP %s' % e); sys.exit(2)
    except Exception as e:
        if type(e).__name__ in ('Stop', 'SetupError'):
            print('SETUP %s' % e); sys.exit(2)
        raise
