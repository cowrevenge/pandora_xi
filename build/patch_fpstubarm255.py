"""Pass 255: the verdict fingerprint must hash the stub arm the judge actually COMPILES.

THE DEFECT, measured not assumed. `verdict_fingerprint_220` is the guard the goal relies on to stop a stale
verdict being believed: `stale` re-asks a row when its stored fingerprint no longer matches this function's
answer. It hashes the unit, its header, the on-disk shim, and ONE byte for the REF_STUBS switch. But the judge
pastes the reference stubs into an IN-MEMORY copy of the shim (tools/judge_native.py:743-746) and writes THAT
into the tree the prover compiles. So the stub bytes are in the exe and not in the hash.

Proof: build/fpmove255.py flipped PNX_PASTE_ANCHOR255 on four exposed gold rows and the fingerprint came back
IDENTICAL for 4 of 4 while the compiled shim differed by ~2.7 KB of stub text each time. build/fpsize255.py
sampled 1,200 rows: 553 of them (46%) already compile a shim carrying stub text the hash never saw.

WHY THAT MATTERS NOW: pass 255 makes the reference stub finally fire for 3,563 rows (the `cow_lift_` anchor
gap). Without this fix those rows would be measured against a different artefact while their old verdicts stayed
'proved' - the exact failure mode the fingerprint exists to catch, and the reason pass 247 had to chase stale
shims by hand. Ship the guard first, then the anchor.

THE CHANGE: hash the stub arm the shipping builder produces for THIS row and whether the paste accepted it, so
the fingerprint covers every artefact the prover is handed. Fail-open like the rest of the function (a missing
input contributes NONE and the fingerprint always exists), and PNX_FP_STUBARM255=0 restores the old bytes for a
control arm.

Known answers asserted inside the apply gate:
  * a row with no by-name callee hashes the SAME with the switch on and off (the arm that can say NO - the hash
    must not start moving for rows the stub never touches);
  * a row that DOES get a stub pasted hashes differently when the stub arm changes (so a stale verdict cannot
    hide behind an unchanged hash);
  * REF_STUBS off keeps the old byte for the switch flag;
  * a row whose files cannot be read still returns a 16-hex string, never None.
"""
import os
import py_compile
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'judge_native.py')
BAK = TARGET + '.bak255fp'

A_OLD = """    return h.hexdigest()[:16]
"""

A_NEW = """    # PASS 255: and the stub arm the judge ACTUALLY COMPILES. assemble() pastes the reference stubs into an
    # in-memory copy of the shim and writes THAT into the tree, so hashing only the on-disk shim leaves the
    # proven artefact unhashed - measured: flipping the paste anchor changed what four gold rows compiled and
    # left all four fingerprints identical (build/fpmove255.py), and 46% of sampled rows already compile a shim
    # carrying stub text the hash never saw (build/fpsize255.py). A row the stub never touches still hashes the
    # same, because _paste_stubs is not called when there is no stub text (the station's own `if stub_src:`).
    if fp_stubarm_on() and REF_STUBS:
        try:
            _caller255 = ''
            for _p255 in files:
                if _p255.endswith('.c'):
                    with open(_p255, 'r', encoding='utf-8', errors='replace') as _fh255:
                        _caller255 += _fh255.read() + chr(10)
            _src255, _cov255, _ref255 = _ref_stub_block(entry, _caller255, [entry])
            # Hash ONLY what the prover is actually handed: the stub text is compiled when the paste LANDS and
            # changes the shim. If there is stub text but no anchor (or the paste is a no-op), the exe is the
            # file we already hashed, so nothing may be added here - that is what keeps the change surgical and
            # leaves a no-stub row's fingerprint byte-identical to the code that produced its verdict.
            if _src255:
                with open(shim, 'r', encoding='utf-8', errors='replace') as _fh255b:
                    _shim255 = _fh255b.read()
                _pasted255 = _paste_stubs(_shim255, entry, _src255)
                if _pasted255 is not None and _pasted255 != _shim255:
                    h.update(b'pasted\\0')
                    h.update(_pasted255.encode('utf-8', 'replace'))
                    h.update(';'.join(sorted(_cov255 or [])).encode('utf-8'))
            # no stub text for this row: add NOTHING. A constant marker here would move every row's
            # fingerprint and put ~5,400 unchanged rows back in the queue (measured 46% of a 1,200-row sample),
            # burning the drain's hours and the gold-stays-gold budget on rows this change cannot touch. Only a
            # row that actually compiles stub text may move.
        except Exception:                                   # noqa: BLE001 - fail OPEN: a hash is not a gate
            h.update(b'NONE')
    return h.hexdigest()[:16]
"""

SWITCH = '''

# PASS 255: include the reference-stub arm in the verdict fingerprint. This is the GUARD, not a rule: a row
# whose compiled shim carries stub text the hash never saw would otherwise keep a verdict that no longer
# describes what was measured, and `stale` would never re-ask it. =0 restores the pre-255 bytes exactly, which
# is what the control's OFF arm compares against.
def fp_stubarm_on():
    # READ AT CALL TIME: a switch evaluated at import cannot be flipped between two calls in one process, so a
    # control's OFF arm silently measures the ON arm twice (it cost me a cycle on PNX_LIVEREG252, on
    # PNX_PASTE_ANCHOR255, and here).
    return (os.environ.get('PNX_FP_STUBARM255') or '1').strip().lower() in (
        '1', 'on', 'yes', 'true')

'''

MARKERS = ['def fp_stubarm_on(', "h.update(b'pasted\\0')", 'PASS 255: and the stub arm']


def read():
    # judge_native.py is CRLF. A multi-line anchor written with chr(10) matches NOTHING there and the failure
    # looks like missing code (the pass-149 lesson), so normalise on the way in and restore on the way out.
    with open(TARGET, encoding='utf-8', newline='') as fh:
        raw = fh.read()
    globals()['_CRLF255'] = '\r\n' in raw
    return raw.replace('\r\n', '\n')


def write(t):
    out = t.replace('\n', '\r\n') if globals().get('_CRLF255') else t
    with open(TARGET, 'w', encoding='utf-8', newline='') as fh:
        fh.write(out)


def main():
    args = sys.argv[1:]
    t = read()
    if '--revert' in args:
        if not os.path.isfile(BAK):
            print('no backup at %s' % BAK)
            return 1
        write(open(BAK, encoding='utf-8', newline='').read())
        print('reverted from %s' % os.path.basename(BAK))
        return 0
    assert t.count(A_OLD) == 1, 'anchor found %d times, want 1' % t.count(A_OLD)
    for mk in MARKERS:
        assert mk not in t, 'already applied: %s' % mk
    anchor = "\nREF_STUBS = (os.environ.get('PNX_REF_STUBS', '1').strip().lower()"
    assert t.count(anchor) == 1, 'no single place for the switch'
    new = t.replace(anchor, SWITCH + anchor, 1)
    new = new.replace(A_OLD, A_NEW, 1)
    for mk in MARKERS:
        assert mk in new, 'marker NOT written: %s' % mk
    assert new.count('def verdict_fingerprint_220(') == 1, 'the function got duplicated'
    with open(BAK, 'w', encoding='utf-8', newline='') as fh:
        fh.write(t)
    write(new)
    try:
        py_compile.compile(TARGET, doraise=True)
    except py_compile.PyCompileError as exc:
        write(t)
        print('py_compile FAILED, restored:\n%s' % exc)
        return 1

    sys.path.insert(0, os.path.join(ROOT, 'tools'))
    sys.path.insert(0, os.path.join(ROOT, 'build'))
    for _m in ('build', 'lift_proof'):
        sys.modules.pop(_m, None)
    import judge_native as JN

    # OFF baseline = the PRE-PATCH module loaded from `git show HEAD:tools/judge_native.py` as a SECOND module
    # (pass 231's recipe: OFF is HEAD by construction, which beats reversing several stacked patch scripts, and
    # it is the same code that produced the verdicts now sitting in the store).
    import importlib.util as _ilu
    import subprocess as _sp
    _src_head = _sp.run(['git', 'show', 'HEAD:tools/judge_native.py'], cwd=ROOT, capture_output=True,
                        text=True, encoding='utf-8').stdout
    assert _src_head and 'def verdict_fingerprint_220' in _src_head, 'cannot read HEAD judge_native.py'
    _head_path = os.path.join(ROOT, 'build', 'judge_native_head255.py')
    with open(_head_path, 'w', encoding='utf-8', newline='') as _fh0:
        _fh0.write(_src_head)
    _spec = _ilu.spec_from_file_location('judge_native_head255', _head_path)
    JH = _ilu.module_from_spec(_spec)
    sys.modules['judge_native_head255'] = JH
    _spec.loader.exec_module(JH)

    def fp_head(e):
        JH.REF_STUBS = True
        return JH.verdict_fingerprint_220(e)

    def fp(e, on):
        os.environ['PNX_FP_STUBARM255'] = '1' if on else '0'
        try:
            return JN.verdict_fingerprint_220(e)
        finally:
            os.environ.pop('PNX_FP_STUBARM255', None)

    def pastes(e):
        shim_p = os.path.join(ROOT, 'build', 'judge_src', 'cow_%s.c' % e)
        if not os.path.isfile(shim_p):
            return False
        shim = open(shim_p, encoding='utf-8', errors='replace').read()
        caller = ''
        for p in JN.native_files_for(e):
            if p.endswith('.c'):
                caller += open(p, encoding='utf-8', errors='replace').read() + chr(10)
        JN.STUB_SEAM222 = False
        os.environ['PNX_PASTE_ANCHOR255'] = '1'
        try:
            JN.LAST_STUBBED.clear()
            src, cov, ref = JN._ref_stub_block(e, caller, [e])
            return bool(src) and JN._paste_stubs(shim, e, src) not in (None, shim)
        except Exception:                                          # noqa: BLE001
            return False
        finally:
            os.environ.pop('PNX_PASTE_ANCHOR255', None)

    STORE = __import__('json').load(open(os.path.join(ROOT, 'build', 'judge',
                                                      'verdicts_x86.json'), encoding='utf-8'))
    cand_paste = [e for e in ['100b3540', '10132180', '1007aab0', '1015def0', '10124290'] if pastes(e)]
    cand_none = [e for e, v in list(STORE.items())[:400]
                 if re.fullmatch(r'[0-9a-f]{8}', str(e)) and not pastes(e)][:40]
    assert cand_paste, ('no row in the exposed set compiles a stub any more - the probe is blind, not the '
                        'hash fixed')
    assert cand_none, 'no row without a stub to prove the hash does not move for them'
    # compare against HEAD's bytes, not against this module with its own switch off: 'unchanged' must mean
    # unchanged against the code that produced the verdicts in the store.
    moved = [e for e in cand_paste if fp(e, True) != fp_head(e)]
    still = [e for e in cand_none if fp(e, True) != fp_head(e)]
    checks = [
        ('a row that compiles a stub CHANGES its hash when the stub arm is included (%d/%d)'
         % (len(moved), len(cand_paste)), len(moved) == len(cand_paste)),
        ('a row with NO stub keeps the SAME hash (%d/%d) - the arm that can say NO'
         % (len(cand_none) - len(still), len(cand_none)), not still),
        ('the hash is always a 16-hex string, even for a row whose files are missing',
         all(re.fullmatch(r'[0-9a-f]{16}', fp(e, True)) for e in cand_paste + cand_none + ['ffffffff'])),
        ('REF_STUBS off keeps the pre-255 bytes (no stubarm section)',
         (lambda: (setattr(JN, 'REF_STUBS', False),
                   fp('100b3540', True) == fp('100b3540', False),
                   setattr(JN, 'REF_STUBS', True))[1])()),
    ]
    bad = [nm for nm, ok in checks if not ok]
    for nm, ok in checks:
        print('  [%s] %s' % ('ok' if ok else 'FAIL', nm))
    if bad:
        write(t)
        print('KNOWN ANSWERS FAILED, restored: %s' % bad)
        return 1
    print('ALL KNOWN ANSWERS PASS - the fingerprint now covers the compiled stub arm')
    return 0


if __name__ == '__main__':
    sys.exit(main())
