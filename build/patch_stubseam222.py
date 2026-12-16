r"""PASS 222 (Phase 1): a TAIL-SEAM row must be allowed a stub for the function it tail-calls.

WHAT PASS 221 LEFT OPEN, with the evidence. build/composition220.py found the stub arm replaced a callee in 0 of 21
gold callers, and build/why221.py said why: those rows are tail-seam units (pass 189). For 0x100299e0 the product is

    unit:  void MathVector_Nop_on_static_object_e(...) { pnx_tail_100279a0_100299e0(); return; }
    shim:  static void pnx_seam_real_100299e0(Guest *g){ MathVector_Nop(); g->esp += 4u; }
           void pnx_tail_100279a0_100299e0(){ pnx_seam_a0=...; cow_stub_call(g, 0x100279a0u, pnx_seam_real); }

so the C call to the callee lives in the SHIM, while `_ref_stub_block(e, caller_txt, entries)` is handed the UNIT
text only. caller_callees() therefore finds nobody, nothing is stubbed, and the row silently keeps the real callee
body - which is exactly the thing Phase 1 exists to remove ('the unit under test never runs another native unit's
body, so a failing callee cannot fail its callers'). It gates the biggest Phase 3 group: frame x fault, 453 rows.

THE RULE, judge-build only, and NOT a guess. The station already recorded the dependency when it emitted the seam:
the registry row for 0x100299e0 says `'tail_seam': '100279a0'` (and `tail_seam_targets` where there are several).
So add the row's own recorded seam targets to the callee list the stub decision considers. Everything else stays
the same - a target that is itself under test still keeps its real body, and a target whose stub judge_stubs refuses
still keeps its real body, now reported as refused instead of being invisible.

Switch PNX_STUB_SEAM222=0 restores today's behaviour word for word (only the unit text is scanned).

KNOWN ANSWERS asserted in the apply gate:
  * 100299e0 (tail-seam to 100279a0) must go from 'no callees seen' to covered={'100279a0'} with the switch on, and
    back to nothing with it off;
  * an ordinary by-name caller (101cc4c0 -> 1009ab20) must be covered IDENTICALLY both ways - the rule must not
    change the lane that already works.
"""
import io
import os
import subprocess
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
TARGET = os.path.join(ROOT, 'tools', 'judge_native.py')
BAK = TARGET + '.bak222s'

A0 = """def _ref_stub_block(entry, caller_text, under_test=()):
"""
B0 = """# PASS 222: a tail-seam row's callee call is emitted in the SHIM, not the unit, so the unit text alone makes
# the row look like it calls nobody. The station recorded the dependency when it emitted the seam; use it.
STUB_SEAM222 = (os.environ.get('PNX_STUB_SEAM222') or '1').strip().lower() not in ('0', 'off', 'no', '')


def _ref_stub_block(entry, caller_text, under_test=()):
"""

A1 = """    skip = set(under_test) | {entry}
    texts, covered, refused = [], set(), {}
    for ce in STUBS.caller_callees(caller_text, exclude=entry):
"""
B1 = """    skip = set(under_test) | {entry}
    texts, covered, refused = [], set(), {}
    want = list(STUBS.caller_callees(caller_text, exclude=entry))
    if STUB_SEAM222:
        # PASS 189 recorded this dependency for exactly the same reason link_closure reads it ('a tail call
        # rewritten to go through the harness's call seam leaves NO callee name in the unit'), so the stub
        # decision reads the same field instead of inventing a second spelling of the fact.
        _rec = _registry().get(entry) or {}
        _ts = _rec.get('tail_seam')
        _cands = _ts if isinstance(_ts, (list, tuple, set)) else ([_ts] if isinstance(_ts, str) else [])
        for _t in _cands:
            if len(_t) == 8 and _t != entry and _t not in want:
                want.append(_t)
    for ce in want:
"""

MARKERS = ('STUB_SEAM222 =', 'want = list(STUBS.caller_callees(caller_text, exclude=entry))')
HUNKS = [(A0, B0, 1), (A1, B1, 1)]


def _read():
    raw = io.open(TARGET, encoding='utf-8', newline='').read()
    return raw.replace('\r\n', '\n'), '\r\n' in raw


def _write(text, crlf):
    io.open(TARGET, 'w', encoding='utf-8', newline='').write(text.replace('\n', '\r\n') if crlf else text)


def _restore(crlf):
    _write(io.open(BAK, encoding='utf-8', newline='').read().replace('\r\n', '\n'), crlf)


def _bail(crlf, why):
    print('  %s' % why)
    if os.environ.get('PATCH_KEEP', '') == '1':
        print('  PATCH_KEEP=1: leaving it applied for measurement')
        return
    _restore(crlf)
    print('  restored')


def _load(**env):
    for k in ('PNX_STUB_SEAM222',):
        os.environ.pop(k, None)
    for k, v in env.items():
        os.environ[k] = v
    for m in ('judge_native',):
        sys.modules.pop(m, None)
    sys.path.insert(0, os.path.join(ROOT, 'tools'))
    import judge_native as JN
    return JN


def main():
    text, crlf = _read()
    if '--revert' in sys.argv:
        if not os.path.exists(BAK):
            print('no backup at', BAK)
            return 1
        _restore(crlf)
        chk, _ = _read()
        print('reverted pass 222; STUB_SEAM222 still present (want False): %s' % ('STUB_SEAM222 =' in chk))
        print('pass 219 STUBBED_CALLERS still present: %s' % ('STUBBED_CALLERS' in chk))
        return 0
    for m in MARKERS:
        if m in text:
            print('already applied (%s)' % m)
            return 1
    for i, (b, _a, want) in enumerate(HUNKS):
        n = text.count(b)
        print('hunk %d anchor found %d time(s) (want %d)' % (i, n, want))
        if n != want:
            return 1
    io.open(BAK, 'w', encoding='utf-8', newline='').write(text.replace('\n', '\r\n') if crlf else text)
    for b, a, _w in HUNKS:
        text = text.replace(b, a, 1)
    _write(text, crlf)
    r = subprocess.run([sys.executable, '-m', 'py_compile', TARGET], capture_output=True, text=True)
    if r.returncode:
        print('py_compile FAILED\n', r.stderr[-1500:])
        _restore(crlf)
        return 1
    import json
    unit = os.path.join(ROOT, 'src', 'native')
    txt = None
    for _r, _d, _f in os.walk(unit):
        for fn in _f:
            if fn.endswith('_100299e0.c'):
                txt = open(os.path.join(_r, fn), encoding='utf-8', errors='replace').read()
    if not txt:
        _bail(crlf, 'no installed unit for the known-answer row')
        return 1
    JN = _load()
    src_on, cov_on, ref_on = JN._ref_stub_block('100299e0', txt, [])
    print('known answer A (switch ON): covered=%s refused=%s' % (sorted(cov_on), ref_on))
    if '100279a0' not in cov_on:
        _bail(crlf, 'the seam target is still invisible to the stub decision')
        return 1
    JN0 = _load(PNX_STUB_SEAM222='0')
    src_off, cov_off, ref_off = JN0._ref_stub_block('100299e0', txt, [])
    print('control (switch OFF): covered=%s (want empty - the rule must be what makes it fire)' % sorted(cov_off))
    if cov_off:
        _bail(crlf, 'the switch does not restore the old behaviour')
        return 1
    txt2 = None
    for _r, _d, _f in os.walk(unit):
        for fn in _f:
            if fn.endswith('_101cc4c0.c'):
                txt2 = open(os.path.join(_r, fn), encoding='utf-8', errors='replace').read()
    if txt2:
        _, covA, _ = JN._ref_stub_block('101cc4c0', txt2, [])
        _, covB, _ = JN0._ref_stub_block('101cc4c0', txt2, [])
        print('control (a by-name caller is untouched): ON=%s OFF=%s want equal' % (sorted(covA), sorted(covB)))
        if covA != covB:
            _bail(crlf, 'the rule moved a lane that already worked')
            return 1
    print('applied pass 222: the stub decision sees a row s recorded tail-seam target')
    return 0


if __name__ == '__main__':
    sys.exit(main())
