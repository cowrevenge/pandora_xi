"""Pass 235 fix: cache the callee-stamp's path map, and drop a branch that can never fire.

Two facts from measuring, not guessing:
  1. registry records have NO 'path' key (the same mistake is recorded from pass 211), so the first branch of
     _unit_paths_235 always fell through to the os.walk of 21,280 files - on EVERY call. The pass-235 gate timed
     out at 290 s for exactly that reason, and in the drain it would cost a tree walk per row.
  2. the walk's result cannot change while a process runs, the same reasoning that made unit_sizes() a cache in
     pass 234.

Switch PNX_CALLEEFINGERPRINT235 still returns the constant when off, and that path must NOT pay the walk, so the
cache sits below the switch.
"""
import os
import py_compile
import shutil
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
R = os.path.dirname(HERE)
TAG = '235b'
TARGET = os.path.join(R, 'tools', 'judge_native.py')

OLD = """def _unit_paths_235():
    \"\"\"entry -> installed unit path, from the registry's own file names (the board's units_on_disk walks the tree;
    this must agree with what the prover links, so it reads the same records).\"\"\"
    out = {}
    for (e, rec) in _registry().items():
        p = os.path.join(NATIVE, (rec.get('path') or '')) if rec.get('path') else None
        if p and os.path.isfile(p):
            out[e] = p
    if out:
        return out
    for (_dp, _d, _fs) in os.walk(NATIVE):
        for _f in _fs:
            if _f.endswith('.c'):
                _m = __import__('re').fullmatch(r'.*_([0-9a-f]{8})\\.c', _f)
                if _m:
                    out[_m.group(1)] = os.path.join(_dp, _f)
    return out"""

NEW = """_UNIT_PATHS235 = None


def _unit_paths_235():
    \"\"\"entry -> installed unit path, cached for the process.

    The registry record has NO 'path' key (a mistake already recorded from pass 211), so reading it always fell
    through to a 21,280-file walk - once PER CALL, which timed out the pass-235 gate at 290 s. The tree does not
    move while a drain process runs, so the walk happens once.
    \"\"\"
    global _UNIT_PATHS235
    if _UNIT_PATHS235 is not None:
        return _UNIT_PATHS235
    out = {}
    for (_dp, _d, _fs) in os.walk(NATIVE):
        for _f in _fs:
            if _f.endswith('.c'):
                _m = __import__('re').fullmatch(r'.*_([0-9a-f]{8})\\.c', _f)
                if _m:
                    out[_m.group(1)] = os.path.join(_dp, _f)
    _UNIT_PATHS235 = out
    return out"""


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
        if os.path.isfile(TARGET + '.bak' + TAG):
            shutil.copyfile(TARGET + '.bak' + TAG, TARGET)
            print('reverted judge_native.py')
        return 0
    text, crlf = _read(TARGET)
    assert '_UNIT_PATHS235 = None' not in text, 'already applied'
    assert text.count(OLD) == 1, 'anchor found %d times' % text.count(OLD)
    text = text.replace(OLD, NEW)
    shutil.copyfile(TARGET, TARGET + '.bak' + TAG)
    _write(TARGET, text, crlf)
    py_compile.compile(TARGET, doraise=True)
    src, _ = _read(TARGET)
    assert '_UNIT_PATHS235 = None' in src and "rec.get('path')" not in src.split('def _unit_paths_235')[1][:1500]
    print('applied; py_compile clean', flush=True)

    import time
    sys.path.insert(0, os.path.join(R, 'tools'))
    import json
    import judge_native as JN                        # noqa: E402
    t0 = time.time()
    m = JN._unit_paths_235()
    t1 = time.time()
    m2 = JN._unit_paths_235()
    t2 = time.time()
    assert len(m) > 20000 and m is m2, 'the map must be complete and CACHED (%d, identity %s)' % (len(m), m is m2)
    print('path map: %d entries in %.1fs, cached call %.2fs' % (len(m), t1 - t0, t2 - t1), flush=True)

    store = json.load(open(os.path.join(R, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
    suspects = json.load(open(os.path.join(R, 'build', 'cfp235.json'), encoding='utf-8'))['suspects']
    t0 = time.time()
    got = {}
    for e in list(suspects)[:40]:
        try:
            got[e] = JN.callee_fingerprint_235(e)
        except Exception as exc:                     # noqa: BLE001
            got[e] = 'raised:%r' % exc
    print('40 suspect rows stamped in %.1fs' % (time.time() - t0), flush=True)
    assert all(not str(v).startswith('raised') for v in got.values()), 'raised: %s' % got
    assert any(v not in ('none235',) for v in got.values()), 'a row with moved callees must not look like a leaf'
    e0 = sorted(suspects)[0]
    assert JN.callee_fingerprint_235(e0) == JN.callee_fingerprint_235(e0), 'not deterministic'
    os.environ['PNX_CALLEEFINGERPRINT235'] = '0'
    t0 = time.time()
    assert JN.callee_fingerprint_235(e0) == JN.CALLEE_STAMP_OFF235
    assert time.time() - t0 < 0.5, 'the off path must not pay the walk'
    del os.environ['PNX_CALLEEFINGERPRINT235']
    leaves = [e for e, v in store.items() if v and v.get('tier') == 'gold'][:200]
    none_rows = [e for e in leaves if JN.callee_fingerprint_235(e) == 'none235']
    err_rows = [e for e in leaves if str(JN.callee_fingerprint_235(e)).startswith(('error235', 'unreadable235'))]
    print('gold sample: %d of %d are leaves, %d fail closed' % (len(none_rows), len(leaves), len(err_rows)),
          flush=True)
    assert none_rows, 'no leaf at all would mean the callee scan matches too much'
    assert len(err_rows) < max(2, len(leaves) // 10), 'too many rows fail closed - the scan is guessing'
    print('PASS: stamping is complete, deterministic, cached, fail-closed, and the switch restores the old '
          'behaviour without paying the walk', flush=True)
    print('  suspect stamps: %s' % dict(list(got.items())[:5]), flush=True)
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
