"""Pass 253: release the flag-word rule - flip PNX_LIVEREG253 to default ON.

The control (build/control_livereg253.py) says ALL PASS: population 255 rows the shipping predicate reaches
(174 failed, 0 gold); the three known answers rendered OFF/ON each moved their call and carry the flag word in
an added line; 29/40 sampled rows moved; shape 0 unexpected lines; 29/30 outside rows identical; 119 gold rows
rendered both ways 0 moved; 12 of 12 ok compiling the ON render at x64 AND x86. Evidence for the emitted form
is in build/liveoff253.py: at the callee's declared in_df position the argument goes `0u` -> `in_df`.

This hunk changes ONE token: the default in livereg253_on(). =0 restores pass-252 word for word (flags fall
through to the typed zero), which is what the control's OFF arm measures and what a later revert uses.
Known answers asserted after the write: the default is on, =0 turns it off, a blank env comes back on, the
GPR path is untouched by this switch, and the non-flag non-GPR name still answers None.
"""
import os
import py_compile
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak253on'

A_OLD = """    return (os.environ.get('PNX_LIVEREG253') or '0').strip().lower() in ('1', 'on', 'yes', 'true')"""
A_NEW = """    return (os.environ.get('PNX_LIVEREG253') or '1').strip().lower() in ('1', 'on', 'yes', 'true')"""

DOC_OLD = """    PASS 253: a by-name callee's declared in_<flag> input comes from the caller's own in_<flag> - but ONLY when
    the unit has no channel that could have moved that flag since entry (no out_<flag> anywhere in it).
    PNX_LIVEREG253=0 restores pass-252 behaviour word for word (flags fall through to the typed zero).
    \"\"\""""
DOC_NEW = """    PASS 253 RELEASED IT: the default is now ON. A by-name callee's declared in_<flag> input comes from the
    caller's own in_<flag> - but ONLY when the unit has no channel that could have moved that flag since entry
    (no out_<flag> anywhere in it; measured, that excludes exactly one row of the 255). PNX_LIVEREG253=0
    restores pass-252 behaviour word for word (flags fall through to the typed zero) and is what the control
    arms compare against.
    \"\"\""""
HUNKS = [(A_OLD, A_NEW, 1), (DOC_OLD, DOC_NEW, 1)]
MARKERS = ["PNX_LIVEREG253') or '1'", 'PASS 253 RELEASED IT']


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
    for before, _after, count in HUNKS:
        got = t.count(before)
        assert got == count, 'anchor found %d times, want %d: %r' % (got, count, before[:90])
    for m in MARKERS:
        assert m not in t, 'already applied: %s' % m
    with open(BAK, 'w', encoding='utf-8', newline='') as fh:
        fh.write(t)
    new = t
    for before, after, _c in HUNKS:
        new = new.replace(before, after, 1)
    for m in MARKERS:
        assert m in new, 'marker not written: %s' % m
    write(new)
    try:
        py_compile.compile(TARGET, doraise=True)
    except py_compile.PyCompileError as exc:
        write(t)
        print('py_compile FAILED, restored:\n%s' % exc)
        return 1

    sys.path.insert(0, os.path.join(ROOT, 'tools'))
    for _m in ('nativeize',):
        sys.modules.pop(_m, None)
    import nativeize as NZ
    B_DF = 'if (in_df) { eax = in_df + 1u; }'
    B_DF_OUT = B_DF + ' *out_df = in_df;'
    B_GPR = 'edx = (*out_edx) + 1u;'
    checks = []
    os.environ.pop('PNX_LIVEREG253', None)
    checks.append(('default is ON now', NZ.livereg253_on() is True))
    checks.append(('=0 restores pass-252 (df -> None)',
                   (os.environ.__setitem__('PNX_LIVEREG253', '0'),
                    NZ.caller_reg_word_252(B_DF, 'df') is None)[1]))
    os.environ['PNX_LIVEREG253'] = '1'
    checks.append(('=1 names df', NZ.caller_reg_word_252(B_DF, 'df') == 'in_df'))
    checks.append(('the out_df channel still vetoes it', NZ.caller_reg_word_252(B_DF_OUT, 'df') is None))
    os.environ.pop('PNX_LIVEREG253', None)
    checks.append(('a blank env comes back on', NZ.livereg253_on() is True))
    checks.append(('GPR path unaffected by this switch',
                   NZ.caller_reg_word_252(B_GPR, 'edx') == '(*out_edx)'))
    checks.append(('a non-flag non-GPR name still answers None',
                   NZ.caller_reg_word_252('top = 1u; x = in_top;', 'top') is None))
    bad = [n for n, ok in checks if not ok]
    for n, ok in checks:
        print('  [%s] %s' % ('ok' if ok else 'FAIL', n))
    if bad:
        write(t)
        print('KNOWN ANSWERS FAILED, restored: %s' % bad)
        return 1
    print('ALL KNOWN ANSWERS PASS - PNX_LIVEREG253 is the default')
    return 0


if __name__ == '__main__':
    sys.exit(main())
