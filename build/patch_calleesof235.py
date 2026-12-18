"""Pass 235: expose the callee scan so a row booked BEFORE the stamp can be judged on evidence, not on absence.

The first wiring re-asked anything without a stored `cfp`, which was 4,659 of 4,854 judged rows including 1,214
gold - it churned the whole headline to compensate for a field the store never had. The fix is to answer the real
question for those rows instead: did anything this row LINKS change since it was booked? That needs the callee set
and file mtimes, both of which the stamp already computes.

So factor the scan out into callees_of_235(entry) - the same code the stamp uses, not a second implementation that
can drift (pass 208's rule: ask the authority, do not re-implement it) - and let the queue use it:
  - a row WITH a stored cfp is compared to the stamp (exact, the new behaviour),
  - a row WITHOUT one is judged by mtimes against its own booking time (the measured probe's method), so only the
    rows that demonstrably linked changed code are re-asked.
"""
import os
import py_compile
import shutil
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
R = os.path.dirname(HERE)
TAG = '235h'
TARGET = os.path.join(R, 'tools', 'judge_native.py')

A = """def callee_fingerprint_235(entry):"""
B = """def callees_of_235(entry):
    \"\"\"The installed entries this row links against, by NAME.

    One implementation, shared by the stamp and by the queue: an #include of another unit's header, plus the
    pnx_tail_/pnx_call_ seams which the unit text never names (pass 208: a seam is invisible unless you read the
    shim too). Returns None when the inputs cannot be read, so a caller fails closed the same way the stamp does.
    \"\"\"
    try:
        import re as _re
        reg = _registry()
        disk = _unit_paths_235()
        name_to_entry = {}
        for (_e235, _rec235) in reg.items():
            _nm235 = _rec235.get('name')
            if _nm235:
                name_to_entry.setdefault(_nm235, _e235)
        texts = []
        for _p in _own_files_235(entry):
            _t235 = _text235(_p)
            if _t235 is not None:
                texts.append(_t235)
        _shim235 = os.path.join(JUDGE_SRC, 'cow_%s.c' % entry)
        _stxt = _text235(_shim235)
        if _stxt is not None:
            texts.append(_stxt)
        callees = set()
        for _t in texts:
            for (_nm, _ce) in _re.findall(r'#\\s*include\\s+"([A-Za-z0-9_]+_([0-9a-f]{8})\\.h)"', _t):
                if _ce != entry and _ce in disk:
                    callees.add(_ce)
            for _m in _re.finditer(r'\\b(?:pnx_tail_|pnx_call_)(?:([A-Za-z0-9_]+?)_)?([0-9a-f]{8})_', _t):
                for _c in ([name_to_entry.get(_m.group(1))] if _m.group(1) else []) + [_m.group(2)]:
                    if _c and _c != entry and _c in disk:
                        callees.add(_c)
        return sorted(callees)
    except Exception:                                              # noqa: BLE001
        return None


def callee_fingerprint_235(entry):"""

A2 = """        texts = []
        for _p in _own_files_235(entry):                         # PASS 235: no per-row tree walk
            _t235 = _text235(_p)
            if _t235 is not None:
                texts.append(_t235)
        _shim235 = os.path.join(JUDGE_SRC, 'cow_%s.c' % entry)
        stubbed = None
        _stxt = _text235(_shim235)
        if _stxt is not None:
            texts.append(_stxt)
            stubbed = ('pnx_ref_' in _stxt) or (os.environ.get('PNX_REF_STUBS') or '').strip().lower() in (
                '0', 'off', 'no', 'false')
        callees = set()
        for _t in texts:
            for (_nm, _ce) in _re.findall(r'#\\s*include\\s+"([A-Za-z0-9_]+_([0-9a-f]{8})\\.h)"', _t):
                if _ce != entry and _ce in disk:
                    callees.add(_ce)
            for _m in _re.finditer(r'\\b(?:pnx_tail_|pnx_call_)(?:([A-Za-z0-9_]+?)_)?([0-9a-f]{8})_', _t):
                for _c in ([name_to_entry.get(_m.group(1))] if _m.group(1) else []) + [_m.group(2)]:
                    if _c and _c != entry and _c in disk:
                        callees.add(_c)"""

B2 = """        _shim235 = os.path.join(JUDGE_SRC, 'cow_%s.c' % entry)
        _stxt = _text235(_shim235)
        stubbed = (_stxt is not None and ('pnx_ref_' in _stxt)) or (
            (os.environ.get('PNX_REF_STUBS') or '').strip().lower() in ('0', 'off', 'no', 'false'))
        callees = callees_of_235(entry)
        if callees is None:
            return 'error235'                                    # doubt re-asks
        callees = set(callees)"""

PAIRS = [(A, B, 1), (A2, B2, 1)]
MARKERS = ("def callees_of_235(entry):", "callees = callees_of_235(entry)")


def _read(p):
    raw = open(p, 'rb').read().decode('utf-8')
    crlf = '\r\n' in raw
    return (raw.replace('\r\n', '\n') if crlf else raw), crlf


def _write(p, text, crlf):
    if crlf:
        text = text.replace('\n', '\r\n')
    open(p, 'wb').write(text.encode('utf-8'))


def gate():
    import json
    import time
    sys.path.insert(0, os.path.join(R, 'tools'))
    sys.path.insert(0, os.path.join(R, 'build'))
    import judge_native as JN                        # noqa: E402
    store = json.load(open(os.path.join(R, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
    sus = sorted(json.load(open(os.path.join(R, 'build', 'cfp235.json'), encoding='utf-8'))['suspects'])
    # the shared scan must agree with the stamp's own view: a row the probe says has moved callees must HAVE callees
    for e in sus[:25]:
        c = JN.callees_of_235(e)
        assert c is not None, 'the scan raised for %s' % e
        st = JN.callee_fingerprint_235(e)
        if c:
            assert st not in ('none235', 'error235'), \
                'row %s has callees %s but the stamp says %s - the two disagree' % (e, c[:3], st)
        else:
            assert st == 'none235', 'row %s has no callees but the stamp says %s' % (e, st)
    # and a leaf must be a leaf in both views
    leaves = [e for e, v in store.items() if v and v.get('tier') == 'gold'][:200]
    both = [(e, JN.callees_of_235(e), JN.callee_fingerprint_235(e)) for e in leaves]
    n_leaf = sum(1 for _e, c, s in both if not c and s == 'none235')
    bad = [(e, c, s) for e, c, s in both if bool(c) != (s != 'none235')]
    assert not bad, 'scan and stamp disagree: %s' % bad[:4]
    t0 = time.time()
    for e in sus[:80]:
        JN.callees_of_235(e)
    print('callees_of_235: 80 rows in %.2fs; %d of %d sampled gold rows are true leaves'
          % (time.time() - t0, n_leaf, len(leaves)), flush=True)
    os.environ['PNX_CALLEEFINGERPRINT235'] = '0'
    assert JN.callee_fingerprint_235(sus[0]) == JN.CALLEE_STAMP_OFF235
    del os.environ['PNX_CALLEEFINGERPRINT235']
    print('PASS: one scan feeds both the stamp and the queue, and they agree on every sampled row', flush=True)


def main():
    if '--revert' in sys.argv:
        for t in (TAG, '235g', '235f', '235e', '235d'):
            if os.path.isfile(TARGET + '.bak' + t):
                shutil.copyfile(TARGET + '.bak' + t, TARGET)
                print('reverted judge_native.py from .bak%s' % t)
                break
        return 0
    text, crlf = _read(TARGET)
    if 'def callees_of_235(entry):' not in text:
        for before, after, count in PAIRS:
            found = text.count(before)
            if found != count:
                print('FAIL: anchor found %d times, wanted %d\n---\n%s\n---' % (found, count, before[:200]))
                raise SystemExit(1)
            text = text.replace(before, after)
        shutil.copyfile(TARGET, TARGET + '.bak' + TAG)
        _write(TARGET, text, crlf)
        py_compile.compile(TARGET, doraise=True)
        print('applied 2 hunks; py_compile clean', flush=True)
    else:
        print('already applied - gate only', flush=True)
    src, _ = _read(TARGET)
    for m in MARKERS:
        assert m in src, 'marker not written: %s' % m
    gate()
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
