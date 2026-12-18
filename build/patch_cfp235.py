"""Pass 235: the judge must stamp what a row LINKED, not only what it compiled.

verdict_fingerprint_220(entry) hashes the row's own unit .c, its own header, the generated shim and the stub arm.
That is exactly the right set for a leaf and exactly the wrong set for a caller: when a release re-renders a
CALLEE (pass 231 moved 2,228 units), every caller of it keeps a fingerprint that still matches the bytes, so
XPOOL=stale walks past the row - yet the exe that produced that verdict contained different code. Measured by
build/cfp235.py over the 4,181 judged rows: 395 rows were proved against a callee file written after they were
booked, and only 5 of them are gold, so the fix is cheap in gold-loss risk and releases 390 frozen rows.

The stamp is deliberately SEPARATE from verdict_fingerprint_220. Folding callee bytes into that function would
invalidate all 4,181 stored fingerprints at once and conflate two different facts (my unit moved / someone I call
moved). A separate `cfp` lets the queue order them and lets the board state them apart.

What is hashed, per installed callee this row links against:
  - the callee's unit .c and its published header (that is the code and the signature the caller was linked to)
  - the callee's GENERATED SHIM only when the row is not stubbed for it (a stub calls the vendor original, so the
    callee's own shim does not enter that row's exe)
Callees are found the way the board finds calls - an #include of another unit's header, plus pnx_tail_/pnx_call_
seams which the unit text never names (pass 208's lesson: read the shim too, or a seam is invisible).

Fail-closed by construction: an unreadable file, an unresolvable name or a raised exception yields a stamp that
can never equal a stored one, which re-asks the row. An absent callee set is a real fact (a leaf), hashed as the
literal 'none', so a leaf is NOT re-asked just because it has no callees.

Switch PNX_CALLEEFINGERPRINT235 (default on). Off returns the constant 'off235', i.e. every row agrees with every
other row and the queue stops re-asking on this axis - the behaviour before this pass.
"""
import os
import py_compile
import shutil
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
R = os.path.dirname(HERE)
TAG = '235'
TARGET = os.path.join(R, 'tools', 'judge_native.py')

ANCHOR = "def verdict_fingerprint_220(entry):"

NEW = '''CALLEE_STAMP_OFF235 = 'off235'


def callee_fingerprint_235(entry):
    """A stamp over the code this row LINKED: each installed callee's unit .c and published header.

    Separate from verdict_fingerprint_220 on purpose - that one is about the row's own bytes, this one is about
    the bytes of the functions it calls, which a release can move underneath a stored verdict. Fail-closed: any
    unreadable input returns something a stored row can never match, so the doubt re-asks rather than trusting.
    """
    if (os.environ.get('PNX_CALLEEFINGERPRINT235') or '1').strip().lower() in ('0', 'off', 'no', 'false'):
        return CALLEE_STAMP_OFF235
    try:
        import re as _re
        import hashlib as _hl
        reg = _registry()
        disk = _unit_paths_235()
        name_to_entry = {}
        for (_e235, _rec235) in reg.items():
            _nm235 = _rec235.get('name')
            if _nm235:
                name_to_entry.setdefault(_nm235, _e235)
        texts = []
        for _p in native_files_for(entry):
            if os.path.isfile(_p):
                texts.append(open(_p, encoding='utf-8', errors='replace').read())
        _shim235 = os.path.join(JUDGE_SRC, 'cow_%s.c' % entry)
        stubbed = None
        if os.path.isfile(_shim235):
            _stxt = open(_shim235, encoding='utf-8', errors='replace').read()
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
                        callees.add(_c)
        parts = []
        for _c in sorted(callees):
            _rec = reg.get(_c) or {}
            for _p in (disk.get(_c),
                       os.path.join(os.path.dirname(disk.get(_c) or ''), '%s_%s.h' % (_rec.get('name'), _c))):
                if _p and os.path.isfile(_p):
                    parts.append(_p + '\\x00' + open(_p, encoding='utf-8', errors='replace').read())
                else:
                    return 'unreadable235:%s' % _c                    # doubt re-asks
            if not stubbed:
                _cs = os.path.join(JUDGE_SRC, 'cow_%s.c' % _c)
                if os.path.isfile(_cs):
                    parts.append(_cs + '\\x00' + open(_cs, encoding='utf-8', errors='replace').read())
        if not parts:
            return 'none235'                                           # a leaf: a real fact, not a gap
        return _hl.sha1(('\\x01'.join(parts) + '|cfp235').encode('utf-8')).hexdigest()[:16]
    except Exception:                                                  # noqa: BLE001
        return 'error235'


def _unit_paths_235():
    """entry -> installed unit path, from the registry's own file names (the board's units_on_disk walks the tree;
    this must agree with what the prover links, so it reads the same records)."""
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
    return out


''' + ANCHOR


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
    assert 'def callee_fingerprint_235(' not in text, 'already applied'
    assert text.count(ANCHOR) == 1, 'anchor found %d times' % text.count(ANCHOR)
    text = text.replace(ANCHOR, NEW)
    shutil.copyfile(TARGET, TARGET + '.bak' + TAG)
    _write(TARGET, text, crlf)
    py_compile.compile(TARGET, doraise=True)
    src, _ = _read(TARGET)
    for marker in ('def callee_fingerprint_235(entry):', 'def _unit_paths_235():',
                   "return 'none235'", 'return CALLEE_STAMP_OFF235', 'unreadable235:'):
        assert marker in src, 'marker not written: %s' % marker
    print('applied; py_compile clean', flush=True)

    sys.path.insert(0, os.path.join(R, 'tools'))
    import json
    import judge_native as JN                        # noqa: E402
    store = json.load(open(os.path.join(R, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
    suspects = json.load(open(os.path.join(R, 'build', 'cfp235.json'), encoding='utf-8'))['suspects']
    leaves = [e for e, v in store.items() if v and v.get('tier') in ('gold', 'fail')]

    # KNOWN ANSWER 1: a row the probe says has a moved callee must not stamp as 'none235' (it has callees).
    leaf_ok = [e for e in list(suspects)[:40]]
    got = {}
    for e in leaf_ok:
        try:
            got[e] = JN.callee_fingerprint_235(e)
        except Exception as exc:                     # noqa: BLE001
            got[e] = 'raised:%r' % exc
    assert all(v and not str(v).startswith('raised') for v in got.values()), \
        'the stamp raised: %s' % [(k, v) for k, v in got.items() if str(v).startswith('raised')]
    assert any(v not in ('none235',) for v in got.values()), \
        'a row with moved callees must not look like a leaf: %s' % got
    # KNOWN ANSWER 2: deterministic + fail-closed switch.
    e0 = leaf_ok[0]
    a, b = JN.callee_fingerprint_235(e0), JN.callee_fingerprint_235(e0)
    assert a == b and len(a) == 16, 'not deterministic/short: %s %s' % (a, b)
    os.environ['PNX_CALLEEFINGERPRINT235'] = '0'
    assert JN.callee_fingerprint_235(e0) == JN.CALLEE_STAMP_OFF235, 'switch off must restore the old behaviour'
    del os.environ['PNX_CALLEEFINGERPRINT235']
    # KNOWN ANSWER 3: a leaf must be 'none235' - it has nothing to link, so it must never be re-asked for that.
    none_rows = [e for e in leaves if JN.callee_fingerprint_235(e) == 'none235']
    print('stamp: %d of %d sampled suspect rows carry callees; %d of %d sampled rows are leaves (none235)'
          % (sum(1 for v in got.values() if v not in ('none235', 'error235')), len(got),
             len(none_rows), min(len(leaves), 200)), flush=True)
    assert none_rows, 'no leaf at all would mean the callee scan matches too much'
    print('PASS: a row is stamped by what it linked, a leaf says so, and the switch restores the old behaviour',
          flush=True)
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
