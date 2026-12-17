"""Pass 234 fix: unit_sizes() was reading dict keys from a 3-tuple, so the size sort was VACUOUS.

tools/build.py's units() yields (path, rel, text). The first version called rec.get('entry') on a tuple, which
raised AttributeError, and the fail-closed except swallowed it into an EMPTY map - the pool then sorted every row
by 'no size' and my own gate printed '0 sizes known' while still asserting 'biggest rows first' (all equal to 0,
so the assertion was true of nothing). An instrument that cannot fail is not a control: this version asserts the
map is non-empty and that the spread is real.

The measure is the size of the GENERATED unit, which is what the walk has in hand. It is called unit_sizes and
the sort is documented as biggest-generated-unit-first, not guest bytes - the queue only needs a value order, and
naming the quantity is what keeps the claim honest.
"""
import os
import py_compile
import shutil
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
R = os.path.dirname(HERE)
TAG = '234c'
Q = os.path.join(R, 'build', 'queue32.py')

OLD = """        out = {}
        try:
            sys.path.insert(0, os.path.join(ROOT, 'tools'))
            import build as _BU
            for _rec in _BU.units():
                _e = (_rec.get('entry') or '').lower()
                if _e:
                    out[_e] = int(_rec.get('bytes') or 0)
        except Exception:                          # noqa: BLE001 - a sort key is not worth losing the pool
            out = {}
        _SIZES234 = out
    return _SIZES234"""

NEW = """        out = {}
        try:
            sys.path.insert(0, os.path.join(ROOT, 'tools'))
            import build as _BU
            # units() yields (path, rel, text) - NOT records. Reading dict keys off that tuple raised and the
            # fail-closed except turned it into an empty map, which made the size order vacuous.
            for _path, _rel, _text in _BU.units():
                _m = _RE234.search(r'_([0-9a-f]{8})\\.c$', _rel or '')
                if _m:
                    out[_m.group(1)] = len(_text or '')
        except Exception:                          # noqa: BLE001 - a sort key is not worth losing the pool
            out = {}
        _SIZES234 = out
    return _SIZES234"""

MARK = "for _path, _rel, _text in _BU.units():"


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
    assert MARK not in text, 'already applied'
    assert text.count(OLD) == 1, 'anchor found %d times' % text.count(OLD)
    text = text.replace(OLD, NEW)
    # the regex the map needs, declared next to the cache it feeds
    anchor = "_SIZES234 = None"
    assert text.count(anchor) == 1
    text = text.replace(anchor, "_SIZES234 = None\n_RE234 = re.compile(r'_([0-9a-f]{8})\\.c$')")
    shutil.copyfile(Q, Q + '.bak' + TAG)
    _write(Q, text, crlf)
    py_compile.compile(Q, doraise=True)
    src, _ = _read(Q)
    for a in (MARK, "_RE234 = re.compile"):
        assert a in src, 'marker not written: %s' % a

    import time
    sys.path.insert(0, os.path.join(R, 'tools'))
    sys.path.insert(0, os.path.join(R, 'build'))
    import json
    import queue32 as QQ
    have = json.load(open(os.path.join(R, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
    t0 = time.time()
    sizes = QQ.unit_sizes()
    print('unit_sizes: %d entries in %.1fs, largest %d, median-ish sample %s'
          % (len(sizes), time.time() - t0, max(sizes.values()) if sizes else 0,
             sorted(sizes.values())[len(sizes) // 2] if sizes else 0), flush=True)
    assert len(sizes) > 20000, 'the map must cover the tree, not nothing (%d)' % len(sizes)
    assert len(set(sizes.values())) > 1000, 'the sizes must actually SPREAD, or the order means nothing'
    os.environ['XPOOL'] = 'noanswer'
    rows = QQ.pool(have)
    assert rows, 'the pool must not be empty'
    keys = [-sizes.get(e, 0) for e in rows]
    assert keys == sorted(keys), 'biggest generated unit first'
    assert sizes.get(rows[0], 0) == max(sizes.get(e, 0) for e in rows), 'the first row must be the biggest'
    assert len({sizes.get(e, 0) for e in rows}) > 1, 'every row the same size means the sort did nothing'
    # known answers of the predicate itself
    real = [e for e, v in have.items() if v and v.get('tier') in ('fail', 'gold', 'silver', 'weak')]
    assert real and not any(QQ.unanswered(have, e) for e in real), 'a judged verdict must stay answered'
    assert QQ.unanswered(have, '00000000'), 'an unjudged row must be askable'
    s = sorted(rows)[0]
    fake = dict(have, **{s: dict(have[s], na=2)})
    assert not QQ.unanswered(fake, s), 'the re-ask cap did not close a hopeless row'
    print('PASS: %d askable no-answers ordered by a REAL size; cap closes; judged verdicts untouched'
          % len(rows), flush=True)
    print('  top five: %s' % [(e, sizes.get(e, 0), have[e].get('why')) for e in rows[:5]], flush=True)
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
