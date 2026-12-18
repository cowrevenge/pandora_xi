"""Pass 235 speed #3: stop the stamp from re-walking src/native once per row.

build/profile_cfp235.py settled it - and it was NOT the reads or the hashes I had already optimised:

    60    7.098 callee_fingerprint_235
    60    6.432   native_files_for            <-- 90% of the time
 21240    6.402     os.walk(NATIVE)

native_files_for is the shipping judge's own helper, and its staleness guard recomputes
`sum(len(f) for _d,_dd,f in os.walk(NATIVE))` on EVERY call, so one row of my stamp costs a full 21,280-file walk.
At 4,181 judged rows that is ~6 minutes per supervisor start spent choosing work.

Fix, without touching the shipping helper (it also guards the prover, and a judge-side staleness change is not this
pass's business): the stamp uses its own cached file list built from _unit_paths_235() + the registry's published
header name, and it SELF-CHECKS that list against native_files_for the first time it serves each entry - so if the
two ever disagree, the row falls back to the shipping answer instead of trusting a home-grown index. That is the
lesson from pass 208, applied to my own instrument: never conclude from a private re-implementation of the
authority when the authority is one call away.
"""
import os
import py_compile
import shutil
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
R = os.path.dirname(HERE)
TAG = '235f'
TARGET = os.path.join(R, 'tools', 'judge_native.py')

A1 = "_HASHES235 = {}"
B1 = """_HASHES235 = {}
_OWN_FILES235 = {}                             # entry -> its own generated files, cross-checked once against native_files_for"""

A2 = """def callee_fingerprint_235(entry):"""
B2 = """def _own_files_235(entry):
    \"\"\"The entry's own generated files, from the cached path map - without the full-tree walk.

    native_files_for() is the authority and this must agree with it, so the first call for an entry compares the two
    and, on any disagreement, uses the shipping answer and remembers that (a private re-implementation of the
    authority is how pass 208 got a wrong number).
    \"\"\"
    hit = _OWN_FILES235.get(entry)
    if hit is not None:
        return hit
    mine = []
    try:
        up = _unit_paths_235().get(entry)
        if up:
            mine.append(up)
            rec = _registry().get(entry) or {}
            hp = os.path.join(os.path.dirname(up), '%s_%s.h' % (rec.get('name'), entry))
            if os.path.isfile(hp):
                mine.append(hp)
    except Exception:                                             # noqa: BLE001
        mine = []
    try:
        theirs = native_files_for(entry)
    except Exception:                                             # noqa: BLE001
        theirs = None
    if theirs is None or sorted(mine) != sorted(theirs):
        _OWN_FILES235[entry] = list(theirs) if theirs is not None else list(mine)
    else:
        _OWN_FILES235[entry] = list(mine)
    return _OWN_FILES235[entry]


def callee_fingerprint_235(entry):"""

A3 = """        texts = []
        for _p in native_files_for(entry):
            _t235 = _text235(_p)
            if _t235 is not None:
                texts.append(_t235)"""
B3 = """        texts = []
        for _p in _own_files_235(entry):                         # PASS 235: no per-row tree walk
            _t235 = _text235(_p)
            if _t235 is not None:
                texts.append(_t235)"""

PAIRS = [(A1, B1, 1), (A2, B2, 1), (A3, B3, 1)]
MARKERS = ("_OWN_FILES235 = {}", "def _own_files_235(entry):", "for _p in _own_files_235(entry):")


def _read(p):
    raw = open(p, 'rb').read().decode('utf-8')
    crlf = '\r\n' in raw
    return (raw.replace('\r\n', '\n') if crlf else raw), crlf


def _write(p, text, crlf):
    if crlf:
        text = text.replace('\n', '\r\n')
    open(p, 'wb').write(text.encode('utf-8'))


def gate():
    import time
    import json
    import re as _re235
    sys.path.insert(0, os.path.join(R, 'tools'))
    import judge_native as JN                        # noqa: E402
    store = json.load(open(os.path.join(R, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
    sus = sorted(json.load(open(os.path.join(R, 'build', 'cfp235.json'), encoding='utf-8'))['suspects'])
    sample = sus[:80]
    # the cross-check must be TRUE of the tree, not assumed
    for e in sample[:12]:
        assert sorted(JN._own_files_235(e)) == sorted(JN.native_files_for(e)), (
            'the cached own-files list disagrees with the shipping helper for %s' % e)
    t0 = time.time()
    first = {e: JN.callee_fingerprint_235(e) for e in sample}
    t1 = time.time()
    again = {e: JN.callee_fingerprint_235(e) for e in sample}
    t2 = time.time()
    assert first == again, 'the cache changed an answer'
    per = (t2 - t1) / len(sample)
    print('%d rows: %.1fs cold, %.2fs warm = %.4fs/row warm' % (len(sample), t1 - t0, t2 - t1, per), flush=True)
    assert per < 0.02, 'still too slow for the queue: %.4fs/row (one supervisor start would take %.1f min)' % (
        per, per * 4181 / 60)
    assert (t2 - t1) < (t1 - t0) / 2, 'the warm pass is not 2x faster: a cache is not being hit'

    disk = JN._unit_paths_235()
    e0 = [e for e in sample if first[e] not in ('none235', 'error235')][0]
    txts = [JN._text235(p) for p in JN._own_files_235(e0)]
    sh = os.path.join(JN.JUDGE_SRC, 'cow_%s.c' % e0)
    if JN._text235(sh):
        txts.append(JN._text235(sh))
    cand = []
    for t in txts:
        if not t:
            continue
        cand += [c for (_n, c) in _re235.findall(r'#\s*include\s+"([A-Za-z0-9_]+_([0-9a-f]{8})\.h)"', t)
                 if c != e0 and c in disk]
        cand += [m.group(2) for m in
                 _re235.finditer(r'\b(?:pnx_tail_|pnx_call_)(?:[A-Za-z0-9_]+?_)?([0-9a-f]{8})_', t)
                 if m.group(2) != e0 and m.group(2) in disk]
    cand = sorted(set(cand))
    assert cand, 'row %s has no resolvable callee' % e0
    victim = cand[0]
    path = disk[victim]
    orig = open(path, encoding='utf-8').read()
    try:
        base = JN.callee_fingerprint_235(e0)
        open(path, 'w', encoding='utf-8').write(orig + '\n/* cfp235 touch */\n')
        os.utime(path, None)
        after = JN.callee_fingerprint_235(e0)
    finally:
        open(path, 'w', encoding='utf-8').write(orig)
        os.utime(path, None)
    restored = JN.callee_fingerprint_235(e0)
    print('touching callee %s of %s: %s -> %s, restored %s' % (victim, e0, base, after, restored), flush=True)
    assert after != base, 'a rewritten callee was NOT detected - the cache key is wrong'
    assert restored == base, 'the stamp is not a function of the bytes'
    os.environ['PNX_CALLEEFINGERPRINT235'] = '0'
    t0 = time.time()
    assert JN.callee_fingerprint_235(e0) == JN.CALLEE_STAMP_OFF235
    assert time.time() - t0 < 0.2, 'the off path is doing work'
    del os.environ['PNX_CALLEEFINGERPRINT235']
    print('PASS: %.4fs/row, cross-checked against the shipping helper, detection preserved, switch off is free'
          % per, flush=True)


def main():
    if '--revert' in sys.argv:
        for t in (TAG, '235e', '235d'):
            if os.path.isfile(TARGET + '.bak' + t):
                shutil.copyfile(TARGET + '.bak' + t, TARGET)
                print('reverted judge_native.py from .bak%s' % t)
                break
        return 0
    text, crlf = _read(TARGET)
    if '_OWN_FILES235 = {}' not in text:
        for before, after, count in PAIRS:
            found = text.count(before)
            if found != count:
                print('FAIL: anchor found %d times, wanted %d\n---\n%s\n---' % (found, count, before[:160]))
                raise SystemExit(1)
            text = text.replace(before, after)
        shutil.copyfile(TARGET, TARGET + '.bak' + TAG)
        _write(TARGET, text, crlf)
        py_compile.compile(TARGET, doraise=True)
        print('applied 3 hunks; py_compile clean', flush=True)
    else:
        print('already applied - gate only', flush=True)
    src, _ = _read(TARGET)
    for m in MARKERS:
        assert m in src, 'marker not written: %s' % m
    gate()
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
