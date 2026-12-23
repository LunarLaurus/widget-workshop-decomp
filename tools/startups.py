"""The start-up and exit functions of a Borland object, which have no public name.

Borland C++ writes, for a file that defines static objects, a start-up function that constructs them and an exit
function that destroys them. The object names them only in its _INIT_ and _EXIT_ segments: a 6-byte record each, whose
fixup points at the function in _TEXT. tools/check.py and tools/relink.py find them here, by the same rule as the gate.
This module reads an object that the kit has parsed already and needs nothing else.
"""

STARTUP_SEGMENTS = ('_INIT_', '_EXIT_')


def startups(o):
    """The functions the start-up and exit records of an object point at: [(name, start, end)] in _TEXT, named as the gate names them
    (_INIT_, then _INIT_2 and so on, and the same for _EXIT_). Each runs to the next public or record in _TEXT, or to its end.
    `o` has the kit's fields: fixups as (segment, site, relative, kind, target, addend), publics as name -> (segment, offset), and
    data as segment -> bytes."""
    starts = []
    for kind in STARTUP_SEGMENTS:
        n = 0
        for seg, site, rel, how, tgt, add in o.fixups:
            if seg.split('#')[0] == kind and how == 'seg' and not rel and tgt == '_TEXT':
                n += 1
                starts.append((kind if n == 1 else '%s%d' % (kind, n), add))
    ends = sorted({off for s, off in o.publics.values() if s == '_TEXT'} | {a for _, a in starts})
    size = len(o.data.get('_TEXT', b''))
    return [(name, a, next((e for e in ends if e > a), size)) for name, a in starts]
