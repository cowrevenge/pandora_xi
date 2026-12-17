"""Pass 234 fix #2: unit_sizes() must not `import build`.

Root cause found with build/debug_sizes234.py: the manual replay of the same loop returned 21,280 entries while
the function returned 0. queue32.py lives IN build/ and the supervisor launches it with cwd=ROOT, so
`import build` binds the repo's build/ DIRECTORY as a namespace package - not tools/build.py - and it has no
units(). The AttributeError was swallowed by the fail-closed except and reported as an empty map, which made the
'biggest row first' order vacuous while my own assert still passed (all sizes equal 0).

The file already owns units_on_disk() (entry -> path), so the size is a stat away. No import, no shadowing, and
the two facts (which units exist, how big they are) come from one source in this file.
"""
import os
import py_compile
import shutil
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
R = os.path.dirname(HERE)
TAG = '234d'
Q = os.path.join(R, 'build', 'queue32.py')

OLD = """    global _SIZES234
    if _SIZES234 is None:
        out = {}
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

NEW = """    global _SIZES234
    if _SIZES234 is None:
        out = {}
        try:
            # Do NOT `import build` here: this file lives in build/, so that name binds the build DIRECTORY as a
            # namespace package and the read silently yields nothing (measured: 21,280 by hand, 0 through the
            # function). units_on_disk() is this file's own authority on which units exist.
            for _e, _p in units_on_disk().items():
                out[_e] = os.path.getsize(_p)
        except Exception:                          # noqa: BLE001 - a sort key is not worth losing the pool
            out = {}
        _SIZES234 = out
    return _SIZES234"""

MARK = "for _e, _p in units_on_disk().items():"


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
    # the docstring must stop claiming guest bytes, because the measure is generated size
    text = text.replace("entry -> guest bytes, cached for the process.",
                        "entry -> generated unit size in bytes, cached for the process.")
    shutil.copyfile(Q, Q + '.bak' + TAG)
    _write(Q, text, crlf)
    py_compile.compile(Q, doraise=True)
    src, _ = _read(Q)
    assert MARK in src and 'import build as _BU' not in src.split('def noanswer_reasons')[0].split('def unit_sizes')[1]
    assert 'generated unit size in bytes' in src

    import time
    sys.path.insert(0, os.path.join(R, 'tools'))
    sys.path.insert(0, os.path.join(R, 'build'))
    import json
    import queue32 as QQ
    have = json.load(open(os.path.join(R, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
    t0 = time.time()
    sizes = QQ.unit_sizes()
    print('unit_sizes: %d entries in %.1fs; largest %d, median %s'
          % (len(sizes), time.time() - t0, max(sizes.values()) if sizes else 0,
             sorted(sizes.values())[len(sizes) // 2] if sizes else 0), flush=True)
    assert len(sizes) > 20000, 'the map must cover the tree, not nothing (%d)' % len(sizes)
    assert len(set(sizes.values())) > 1000, 'the sizes must SPREAD, or the order means nothing'
    os.environ['XPOOL'] = 'noanswer'
    rows = QQ.pool(have)
    assert rows, 'the pool must not be empty'
    keys = [-sizes.get(e, 0) for e in rows]
    assert keys == sorted(keys), 'biggest generated unit first'
    assert sizes.get(rows[0], 0) == max(sizes.get(e, 0) for e in rows), 'the first row must be the biggest'
    assert len({sizes.get(e, 0) for e in rows}) > 1, 'every row the same size means the sort did nothing'
    real = [e for e, v in have.items() if v and v.get('tier') in ('fail', 'gold', 'silver', 'weak')]
    assert real and not any(QQ.unanswered(have, e) for e in real), 'a judged verdict must stay answered'
    assert QQ.unanswered(have, '00000000'), 'an unjudged row must be askable'
    s = sorted(rows)[0]
    fake = dict(have, **{s: dict(have[s], na=2)})
    assert not QQ.unanswered(fake, s), 'the re-ask cap did not close a hopeless row'
    os.environ['PNX_DRAIN_NOANSWER'] = '0'
    assert QQ.pool(have) == [] and QQ.unanswered(have, s) is False
    del os.environ['PNX_DRAIN_NOANSWER']
    print('PASS: %d askable no-answers ordered by a REAL size; cap closes; judged verdicts untouched; '
          'switch off restores the old behaviour' % len(rows), flush=True)
    print('  top five: %s' % [(e, sizes.get(e, 0), have[e].get('why')) for e in rows[:5]], flush=True)
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
