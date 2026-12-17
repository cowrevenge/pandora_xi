"""Pass 234 follow-up: cache the byte-size map the noanswer pool sorts on.

The gate called tools/build.py's units() twice over 21,505 registry records and blew the shell's 240 s cap. A
worker pays the same read on every relaunch, so cache it in the module (the registry does not change during a
drain run). Fail-closed: if the read raises, the cache stays empty and rows sort by entry, which is what the
pool already does for a row with no size.
"""
import os
import py_compile
import shutil
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
R = os.path.dirname(HERE)
TAG = '234b'
Q = os.path.join(R, 'build', 'queue32.py')


def _read(p):
    raw = open(p, 'rb').read().decode('utf-8')
    crlf = '\r\n' in raw
    return (raw.replace('\r\n', '\n') if crlf else raw), crlf


def _write(p, text, crlf):
    if crlf:
        text = text.replace('\n', '\r\n')
    open(p, 'wb').write(text.encode('utf-8'))


HUNKS = [
    ("""def noanswer_reasons():""",
     """_SIZES234 = None


def unit_sizes():
    \"\"\"entry -> guest bytes, cached for the process. The registry does not move during a drain run, and reading
    all 21,505 records per relaunch cost more than the queue's own bookkeeping (it blew a 240 s shell cap in the
    pass-234 gate). Empty on failure: the sort then falls back to entry order, which is still a queue, not a lie.
    \"\"\"
    global _SIZES234
    if _SIZES234 is None:
        out = {}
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
    return _SIZES234


def noanswer_reasons():""", 1),
    ("""        sizes = {}
        try:
            import build as _BU
            for _rec in _BU.units():
                _e = (_rec.get('entry') or '').lower()
                if _e:
                    sizes[_e] = int(_rec.get('bytes') or 0)
        except Exception:                          # noqa: BLE001 - a sort key is not worth losing the pool
            pass
        rows.sort(key=lambda e: (-sizes.get(e, 0), e))""",
     """        sizes = unit_sizes()
        rows.sort(key=lambda e: (-sizes.get(e, 0), e))""", 1),
]

MARKERS = ("def unit_sizes():", "_SIZES234 = None")


def main():
    if '--revert' in sys.argv:
        if os.path.isfile(Q + '.bak' + TAG):
            shutil.copyfile(Q + '.bak' + TAG, Q)
            print('reverted queue32.py')
        return 0
    text, crlf = _read(Q)
    for a in MARKERS:
        assert a not in text, 'already applied (%s)' % a
    for before, after, count in HUNKS:
        found = text.count(before)
        if found != count:
            print('FAIL: anchor found %d times, wanted %d' % (found, count))
            raise SystemExit(1)
        text = text.replace(before, after)
    shutil.copyfile(Q, Q + '.bak' + TAG)
    _write(Q, text, crlf)
    py_compile.compile(Q, doraise=True)
    src, _ = _read(Q)
    for a in MARKERS:
        assert a in src, 'marker not written: %s' % a
    assert 'import build as _BU' in src and src.count('rows.sort(key=lambda e: (-sizes.get(e, 0), e))') == 1
    import time
    t0 = time.time()
    sys.path.insert(0, os.path.join(R, 'tools'))
    sys.path.insert(0, os.path.join(R, 'build'))
    import json
    import queue32 as QQ
    have = json.load(open(os.path.join(R, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
    os.environ['XPOOL'] = 'noanswer'
    rows = QQ.pool(have)
    t1 = time.time()
    rows2 = QQ.pool(have)
    t2 = time.time()
    assert rows == rows2
    sizes = QQ.unit_sizes()
    print('first call %.1fs, cached call %.1fs, %d rows, %d sizes known' % (t1 - t0, t2 - t1, len(rows), len(sizes)),
          flush=True)
    keys = [-sizes.get(e, 0) for e in rows]
    assert keys == sorted(keys), 'biggest rows first'
    assert rows and sizes.get(rows[0], 0) == max(sizes.get(e, 0) for e in rows), 'the first row must be the biggest'
    # the predicate's other known answers
    real = [e for e, v in have.items() if v and v.get('tier') in ('fail', 'gold', 'silver', 'weak')]
    assert real and not any(QQ.unanswered(have, e) for e in real), 'a judged verdict must stay answered'
    assert QQ.unanswered(have, '00000000'), 'an unjudged row must be askable'
    s = sorted(rows)[0]
    fake = dict(have, **{s: dict(have[s], na=2)})
    assert not QQ.unanswered(fake, s), 'the re-ask cap did not close a hopeless row'
    os.environ['PNX_DRAIN_NOANSWER'] = '0'
    assert QQ.pool(have) == [] and QQ.unanswered(have, s) is False
    del os.environ['PNX_DRAIN_NOANSWER']
    print('PASS: pool is deterministic, biggest-first, capped, and switch-off restores the old behaviour', flush=True)
    print('  top five by bytes: %s' % [(e, sizes.get(e, 0), have[e].get('why')) for e in rows[:5]], flush=True)
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
