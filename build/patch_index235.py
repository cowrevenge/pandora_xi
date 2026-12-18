"""Pass 235: the tree-walk guard in native_files_for is the queue's real cost, not the stamps.

build/profile_cfp235.py showed 90% of the callee stamp's time was native_files_for, and its own docstring explains
why: to guard against a stale index it recomputes

    total = sum(len(f) for _d, _dd, f in os.walk(NATIVE))

on EVERY call, i.e. a full walk of 21,280 files per row. verdict_fingerprint_220 calls it too, so the EXISTING
XPOOL=stale selection was already paying ~0.1 s per judged row - 4,181 rows is ~7 minutes before my stamp added
anything (which is why the pass-235 gate timed out with no output).

Keep the guard's INTENT (a regeneration in the same process must not serve a stale list) without paying a walk per
call: recount at most once per PNX_NATIVE_INDEX_SECS235 (default 10 s). A release is a separate process and the
drain is restarted for a release (the standing pass-225 rule: stop the drain before a release writes unit files),
so the window this closes is within one process's life, and 10 s of that life is not a correctness risk worth 7
minutes per start. Set it to 0 to get today's walk-per-call behaviour back, word for word.
"""
import os
import py_compile
import shutil
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
R = os.path.dirname(HERE)
TAG = '235g'
TARGET = os.path.join(R, 'tools', 'judge_native.py')

A = """    global _NATIVE_INDEX, _NATIVE_COUNT
    total = sum(len(f) for _d, _dd, f in os.walk(NATIVE))
    if _NATIVE_INDEX is None or total != _NATIVE_COUNT:"""
B = """    global _NATIVE_INDEX, _NATIVE_COUNT, _NATIVE_WALKED235
    # PASS 235: this guard is what made the queue slow. It walks all 21,280 files to count them, and it is called
    # once PER ROW by verdict_fingerprint_220 and by callee_fingerprint_235 - 4,181 judged rows cost ~7 minutes of
    # walking before any judging happens (measured: build/profile_cfp235.py, 90% of the stamp's time here). The
    # intent is "a regeneration in this process must not serve a stale list", so keep the walk but bound its rate;
    # a release runs in another process and the drain is restarted for a release. 0 restores the per-call walk.
    _now235 = __import__('time').monotonic()
    try:
        _gap235 = float(os.environ.get('PNX_NATIVE_INDEX_SECS235', '10'))
    except Exception:                                              # noqa: BLE001
        _gap235 = 10.0
    if _NATIVE_INDEX is None or (_now235 - _NATIVE_WALKED235) >= _gap235:
        total = sum(len(f) for _d, _dd, f in os.walk(NATIVE))
        _NATIVE_WALKED235 = _now235
        if _NATIVE_INDEX is None or total != _NATIVE_COUNT:
            _NATIVE_INDEX, _NATIVE_COUNT = {}, total
            for dirpath, _d, files in os.walk(NATIVE):
                for fn in files:
                    m = re.search(r'_([0-9a-f]{8})\\.(c|h)$', fn)
                    if m:
                        _NATIVE_INDEX.setdefault(m.group(1), []).append(os.path.join(dirpath, fn))
    if _NATIVE_INDEX is None:"""

MARKERS = ("_NATIVE_WALKED235", "PNX_NATIVE_INDEX_SECS235")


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
    sys.path.insert(0, os.path.join(R, 'tools'))
    sys.path.insert(0, os.path.join(R, 'build'))
    import judge_native as JN                        # noqa: E402
    assert hasattr(JN, '_NATIVE_WALKED235'), 'the throttle global is missing'
    # the index must still be CORRECT, and still notice a file appearing AND disappearing
    a = JN.native_files_for('10001000')
    assert a and all(os.path.isfile(p) for p in a), 'the index lost entries: %s' % a
    n0 = len(JN._NATIVE_INDEX)
    probe = os.path.join(JN.NATIVE, 'zz_cfp235_probe', 'zz_probe_100000fe.c')
    os.makedirs(os.path.dirname(probe), exist_ok=True)
    try:
        open(probe, 'w').write('/* probe */\n')
        JN._NATIVE_WALKED235 = 0.0                   # the window is closed: the guard must re-walk
        got = JN.native_files_for('100000fe')
        assert got == [probe], 'the throttled guard did not notice a new file: %s' % got
        os.remove(probe)
        JN._NATIVE_WALKED235 = time.monotonic() + 999    # window wide open: it must serve the cache
        cached = JN.native_files_for('100000fe')
        assert cached == [probe], ('with the window open it should serve the cached index (the deleted path), '
                                   'not re-walk: %s' % cached)
        JN._NATIVE_WALKED235 = 0.0                   # window closed: the removal must be noticed
        assert JN.native_files_for('100000fe') == [], 'the guard did not notice the file being removed'
    finally:
        shutil.rmtree(os.path.dirname(probe), ignore_errors=True)
        JN._NATIVE_WALKED235 = 0.0
        JN._NATIVE_INDEX = None
    JN.native_files_for('10001000')              # rebuild after the forced reset
    assert len(JN._NATIVE_INDEX) == n0, 'the probe leaked into the index (%d vs %d)' % (len(JN._NATIVE_INDEX), n0)
    print('guard still correct: a new file is noticed when the window is closed, cached when it is open', flush=True)

    import queue32 as QQ
    store = json.load(open(os.path.join(R, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
    t0 = time.time()
    os.environ['XPOOL'] = 'stale'
    rows = QQ.pool(store)
    dt = time.time() - t0
    print('stale selection over %d judged rows: %d selected in %.1fs (%.4fs/row)'
          % (len(store), len(rows), dt, dt / max(1, len(store))), flush=True)
    assert dt < 120, 'selection still costs %.0fs - the queue cannot start on that' % dt
    assert rows, 'the stale pool must not be empty'
    print('PASS: the queue can select work without spending minutes in os.walk', flush=True)
    return 0


def main():
    if '--revert' in sys.argv:
        for t in (TAG, '235f', '235e', '235d'):
            if os.path.isfile(TARGET + '.bak' + t):
                shutil.copyfile(TARGET + '.bak' + t, TARGET)
                print('reverted judge_native.py from .bak%s' % t)
                break
        return 0
    text, crlf = _read(TARGET)
    if 'PNX_NATIVE_INDEX_SECS235' not in text:
        assert text.count(A) == 1, 'anchor found %d times' % text.count(A)
        text = text.replace(A, B)
        # declare the throttle clock next to the index it guards
        anchor = "def native_files_for(entry):"
        assert text.count(anchor) == 1
        text = text.replace(anchor, "_NATIVE_WALKED235 = 0.0                     # PASS 235: when the index last re-counted the tree\n\n" + anchor)
        shutil.copyfile(TARGET, TARGET + '.bak' + TAG)
        _write(TARGET, text, crlf)
        py_compile.compile(TARGET, doraise=True)
        print('applied; py_compile clean', flush=True)
    else:
        print('already applied - gate only', flush=True)
    src, _ = _read(TARGET)
    for m in MARKERS:
        assert m in src, 'marker not written: %s' % m
    return gate()


if __name__ == '__main__':
    raise SystemExit(main())
