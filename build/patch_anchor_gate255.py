"""Pass 255: ship the GUARD, gate the ANCHOR - one gold row vetoes the flip.

build/control_pasteanchor255.py finished with six arms green and one red:

  6 no-drift(gold) FAIL judged 10/10 exposed gold rows (lost [('1007aab0','fail','edx','IN-POPULATION (stub
    now fires)')]); 120/120 outside gold rows paste identically

The goal's rule is explicit: 'A change that turns any gold unit non-gold is not pushed until the rule is fixed.'
So this file does the narrow thing.

KEPT, default ON: PNX_FP_STUBARM255 (tools/judge_native.py: verdict_fingerprint_220 hashes the stub arm the
prover is actually handed). It changes no verdict by itself - it only makes a stale claim visible - and it was
proved 4/4 rows that compile a stub move their hash and 40/40 rows that do not stay byte-identical to HEAD.

GATED, default OFF: PNX_PASTE_ANCHOR255 (the `cow_lift_` paste anchor). The rule is right and its arms are
green; one gold row depends on the real callee body agreeing with its caller, and that is exactly the
composition-group defect to work (1007aab0 joins 10003040 and 10112380 in notes/COMPOSITION.csv). Flipping it
is the reopen: re-judge those three, then set the default back to ON.

One token changes, plus the docstring that records WHY it is off - so nobody later reads a gated switch as a
refuted rule.
"""
import os
import py_compile
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'judge_native.py')
BAK = TARGET + '.bak255gate'

A_OLD = """def paste_anchor_on():
    return (os.environ.get('PNX_PASTE_ANCHOR255') or '1').strip().lower() in (
        '1', 'on', 'yes', 'true')"""

DOC_LINES = [
    "    # READ AT CALL TIME: a switch evaluated at import cannot be flipped between two calls in one process,",
    "    # so a control's OFF arm silently measures the ON arm twice (it cost a cycle on PNX_LIVEREG252, here,",
    "    # and on PNX_REF_STUBS).",
    "    #",
    "    # GATED OFF AT DEFAULT BY THE GOLD ARM, NOT REFUTED (pass 255). build/control_pasteanchor255.py: six",
    "    # arms green (population 3,563; attributable; shape; predicate-says-NO with 4 real refusals; can-fail",
    "    # 250/250 on the station's own path; the rule is judge-build only - 0 unit files in the diff) and ONE",
    "    # red: gold row 1007aab0 comes back fail / edx once its reference stub finally fires. The goal forbids",
    "    # pushing a change that turns any gold unit non-gold until the rule is fixed, so the anchor waits.",
    "    # REOPEN: work 1007aab0 / 10003040 / 10112380 in notes/COMPOSITION.csv (all three are gold only because",
    "    # the real callee body agrees with its caller, which is a correlated model error, not a proof), re-judge",
    "    # them, then put the default back to '1'. Keep PNX_FP_STUBARM255 ON regardless - it is the guard that",
    "    # let us see this.",
]
A_NEW = ('def paste_anchor_on():\n'
         + '\n'.join(DOC_LINES)
         + "\n    return (os.environ.get('PNX_PASTE_ANCHOR255') or '0').strip().lower() in (\n"
           "        '1', 'on', 'yes', 'true')")

MARKERS = ["PNX_PASTE_ANCHOR255') or '0'", 'GATED OFF AT DEFAULT BY THE GOLD ARM']


def read():
    with open(TARGET, encoding='utf-8', newline='') as fh:
        return fh.read()


def write(t):
    with open(TARGET, 'w', encoding='utf-8', newline='') as fh:
        fh.write(t)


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
    assert "PNX_FP_STUBARM255') or '1'" in t, 'the GUARD must stay released before gating the anchor'
    with open(BAK, 'w', encoding='utf-8', newline='') as fh:
        fh.write(t)
    new = t.replace(A_OLD, A_NEW, 1)
    for mk in MARKERS:
        assert mk in new, 'marker NOT written: %s' % mk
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
    checks = []
    os.environ.pop('PNX_PASTE_ANCHOR255', None)
    checks.append(('anchor is gated OFF by default', JN.paste_anchor_on() is False))
    os.environ['PNX_PASTE_ANCHOR255'] = '1'
    checks.append(('=1 still turns it on (a control can flip it)', JN.paste_anchor_on() is True))
    os.environ.pop('PNX_PASTE_ANCHOR255', None)
    checks.append(('the GUARD is still released (default ON)', JN.fp_stubarm_on() is True))
    SHIM_LIFT = 'void cow_lift_10001000(Guest* g) { }\n'
    STUB = 'void callee_x(void) { }\n'
    JN.STUB_SEAM222 = False
    checks.append(('with the gate off, the lift shim gets no paste (HEAD behaviour)',
                   JN._paste_stubs(SHIM_LIFT, '10001000', STUB) is None))
    os.environ['PNX_PASTE_ANCHOR255'] = '1'
    checks.append(('with the gate on, it does (the rule is intact, not deleted)',
                   JN._paste_stubs(SHIM_LIFT, '10001000', STUB) is not None))
    os.environ.pop('PNX_PASTE_ANCHOR255', None)
    bad = [nm for nm, ok in checks if not ok]
    for nm, ok in checks:
        print('  [%s] %s' % ('ok' if ok else 'FAIL', nm))
    if bad:
        write(t)
        print('KNOWN ANSWERS FAILED, restored: %s' % bad)
        return 1
    print('ALL KNOWN ANSWERS PASS - guard released, anchor gated with its reason on record')
    return 0


if __name__ == '__main__':
    sys.exit(main())
