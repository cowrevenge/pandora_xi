"""Pass 234 fix #3: order the noanswer pool SMALLEST generated unit first, not largest.

My first version sorted largest-first on an unexamined reading of 'the goal queues the work that matters most'.
The gate then showed what that would have cost: the head of the queue was a 1,269,097-byte generated unit, and
the giants are precisely the rows that failed the machinery in the first place (a link that cannot finish, a
chunk over the 32,767-character environment cap). This pool exists to turn no-answers into verdicts, so the
objective is verdicts per hour on a shared core, and that is the small unit. The goal's own Phase 3 tie-break
also goes the same way - 'take the group's SMALLEST unit' - because a small unit is where a mechanism is legible.

The biggest rows are not abandoned: they sink to the end of the same pool and are re-asked with the pool's own
budget, and the re-ask cap (PNX_DRAIN_NOANSWER_MAX, default 2) stops any of them occupying a core indefinitely.
"""
import os
import py_compile
import shutil
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
R = os.path.dirname(HERE)
TAG = '234e'
Q = os.path.join(R, 'build', 'queue32.py')

PAIRS = [
    ("""        # PASS 234: the rows the predicate above still allows, largest unit first - the goal queues the work that
        # matters most to the headline, not the cheapest.""",
     """        # PASS 234: the rows the predicate above still allows. SMALLEST generated unit FIRST: this pool exists
        # to turn a machinery no-answer into a verdict, so the objective is verdicts per hour on a shared core,
        # and the giants are exactly the rows that failed the machinery (a link that cannot finish, a chunk over
        # the environment cap). The goal's Phase 3 tie-break agrees - 'take the group's SMALLEST unit' - because
        # that is where a mechanism is legible. The big ones sink to the end of the same pool and the re-ask cap
        # keeps any of them from owning a core.""", 1),
    ("""        sizes = unit_sizes()
        rows.sort(key=lambda e: (-sizes.get(e, 0), e))""",
     """        sizes = unit_sizes()
        rows.sort(key=lambda e: (sizes.get(e, 0), e))""", 1),
]


def _read(p):
    raw = open(p, 'rb').read().decode('utf-8')
    crlf = '\r\n' in raw
    return (raw.replace('\r\n', '\n') if crlf else raw), crlf


def _write(p, text, crlf):
    if crlf:
        text = text.replace('\n', '\r\n')
    open(p, 'wb').write(text.encode('utf-8'))


def main():
    if '--revert' in sys.argv:
        if os.path.isfile(Q + '.bak' + TAG):
            shutil.copyfile(Q + '.bak' + TAG, Q)
            print('reverted queue32.py')
        return 0
    text, crlf = _read(Q)
    assert 'rows.sort(key=lambda e: (sizes.get(e, 0), e))' not in text, 'already applied'
    for before, after, count in PAIRS:
        found = text.count(before)
        if found != count:
            print('FAIL: anchor found %d times, wanted %d' % (found, count))
            raise SystemExit(1)
        text = text.replace(before, after)
    shutil.copyfile(Q, Q + '.bak' + TAG)
    _write(Q, text, crlf)
    py_compile.compile(Q, doraise=True)
    src, _ = _read(Q)
    assert 'rows.sort(key=lambda e: (sizes.get(e, 0), e))' in src
    assert 'SMALLEST generated unit' in src

    sys.path.insert(0, os.path.join(R, 'tools'))
    sys.path.insert(0, os.path.join(R, 'build'))
    import json
    import queue32 as QQ
    have = json.load(open(os.path.join(R, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
    sizes = QQ.unit_sizes()
    assert len(sizes) > 20000, 'the size map must cover the tree (%d)' % len(sizes)
    os.environ['XPOOL'] = 'noanswer'
    rows = QQ.pool(have)
    keys = [sizes.get(e, 0) for e in rows]
    assert keys == sorted(keys), 'smallest first'
    assert keys[0] < keys[-1], 'the queue must actually be ordered, not uniform'
    assert keys[0] < 20000, 'the head must be a small unit, got %d bytes' % keys[0]
    assert keys[-1] > 500000, 'the giants must still be IN the pool, just last'
    print('PASS: %d askable no-answers, head %d bytes (%s), tail %d bytes (%s)'
          % (len(rows), keys[0], rows[0], keys[-1], rows[-1]), flush=True)
    print('  first five: %s' % [(e, sizes.get(e, 0), have[e].get('why')) for e in rows[:5]], flush=True)
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
