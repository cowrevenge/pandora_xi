"""Pass 252: release the live-register-word rule by making PNX_LIVEREG252 the DEFAULT.

Same shape as pass 251's release and for the same reason: the rule changes the generated CALL text, so a
default that is OFF means any later render restores the 0u. `=0` still restores pass-249 behaviour word for
word, which is what the control arms compare against.

The control that authorises it (build/control_livereg252.py, seven arms, station called IN PROCESS because
install_127/reship SKIP installed rows and cannot be an arm):
  1 population     957 rows reachable, asked of the SHIPPING predicate (an earlier census with its own copy of
                   the logic disagreed and had to be redone - pass 146's inert rule in a new costume)
  2 attributable   34 of 40 sampled rows changed their text; the two rows the rule was written from both fire
                   (100749e0 now passes `(*out_edx)` where it passed 0u)
  3 shape          0 unexpected changed lines (every added line is a call argument carrying the word)
  4 can-fail       29/30 rows outside the population render identical (identity OR an explained change)
  6 no-drift       119 GOLD rows rendered both ways: 0 moved
  7 compile        the ON render compiles at x64 AND x86 for 12 of 12 sampled rows
Two bugs of mine are recorded in the notes of the code itself: the predicate first demanded a DECLARATION
although the ladder receives the BODY only (inert on 40 of 40), and it initially fired on FLAG parameters
(in_df) that the census had never priced - the rule was narrowed to the seven GPRs rather than the arm being
relaxed, and the flag case is left as a named follow-up.
"""
import os
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak252on'

BEFORE = """def livereg252_on():
    \"\"\"The switch, read at CALL time so a control can flip it between renders in one process.\"\"\"
    return (os.environ.get('PNX_LIVEREG252') or '0').strip().lower() in ('1', 'on', 'yes', 'true')"""

AFTER = """def livereg252_on():
    \"\"\"The switch, read at CALL time so a control can flip it between renders in one process.

    PASS 252 RELEASED IT: the default is now ON. A by-name callee's in_<reg> input is filled from the
    caller's own register word (`(*out_edx)` / `in_edx`) when the body uses that name, instead of the typed
    zero the call helper fell back to. PNX_LIVEREG252=0 restores pass-249 behaviour word for word and is what
    the control arms compare against.
    \"\"\"
    return (os.environ.get('PNX_LIVEREG252') or '1').strip().lower() in ('1', 'on', 'yes', 'true')"""

MARKERS = ["PASS 252 RELEASED IT", "or '1').strip().lower() in ('1', 'on', 'yes', 'true')"]


def read():
    with open(TARGET, encoding='utf-8', newline='') as fh:
        text = fh.read()
    crlf = '\r\n' in text
    return (text.replace('\r\n', '\n') if crlf else text), crlf


def write(text, crlf):
    if crlf:
        text = text.replace('\n', '\r\n')
    with open(TARGET, 'w', encoding='utf-8', newline='') as fh:
        fh.write(text)


def main():
    text, crlf = read()
    if '--revert' in sys.argv:
        if not os.path.exists(BAK):
            print('no backup', flush=True)
            return 1
        write(open(BAK, encoding='utf-8', newline='').read().replace('\r\n', '\n'), crlf)
        after, _ = read()
        print('reverted; markers still present: %s' % [m for m in MARKERS if m in after], flush=True)
        print('survivors (must all be True): predicate=%s ; GPR narrowing=%s ; copy-back rule=%s'
              % ('def caller_reg_word_252(' in after, 'REG_WORDS_252' in after,
                 'def out_claimed_250(' in after), flush=True)
        return 0
    if text.count(BEFORE) != 1:
        print('ANCHOR not unique (%d) - refusing' % text.count(BEFORE), flush=True)
        return 1
    if all(m in text for m in MARKERS):
        print('already applied', flush=True)
        return 0
    with open(BAK, 'w', encoding='utf-8', newline='') as fh:
        fh.write(open(TARGET, encoding='utf-8', newline='').read())
    text = text.replace(BEFORE, AFTER, 1)
    for m in MARKERS:
        if m not in text:
            print('MARKER MISSING: %r' % m, flush=True)
            return 1
    write(text, crlf)
    import py_compile
    try:
        py_compile.compile(TARGET, doraise=True)
    except Exception as exc:                                        # noqa: BLE001
        print('PY_COMPILE FAILED, restored: %r' % exc, flush=True)
        write(open(BAK, encoding='utf-8', newline='').read().replace('\r\n', '\n'), crlf)
        return 1
    sys.path.insert(0, os.path.join(ROOT, 'tools'))
    sys.modules.pop('nativeize', None)
    nz = __import__('nativeize')
    real = ("    uint32_t t1;\n    uint32_t t2;\n\n    *out_edx = in_edx;\n"
            "    t1 = cow_thiscall(g, COW_IMG(0x10075060u), (XI_GLOBAL(uint32_t, 0x1047d140u)), 1, self);\n"
            "    t2 = (*out_edx);\n    *out_edx = t2;\n    return t1;\n")
    ok = []
    ok.append(('default is ON now', nz.livereg252_on() is True))
    os.environ['PNX_LIVEREG252'] = '0'
    ok.append(('=0 restores the old behaviour', nz.livereg252_on() is False))
    del os.environ['PNX_LIVEREG252']
    ok.append(('and it comes back on', nz.livereg252_on() is True))
    ok.append(('the known row still fires', nz.caller_reg_word_252(real, 'edx') == '(*out_edx)'))
    ok.append(('flags stay out of this release', nz.caller_reg_word_252('  x = in_df;', 'df') is None))
    ok.append(('copy-back rule still released', nz.copyback250_on() is True))
    ok.append(('sp0 rule still gated OFF', nz.sp0_as_value_on() is False))
    if not all(v for _n, v in ok):
        print('KNOWN ANSWERS FAILED, restored: %s' % [n for n, v in ok if not v], flush=True)
        write(open(BAK, encoding='utf-8', newline='').read().replace('\r\n', '\n'), crlf)
        return 1
    for n, _v in ok:
        print('  ok: %s' % n, flush=True)
    print('released (default ON)', flush=True)
    return 0


if __name__ == '__main__':
    sys.exit(main())
