"""Pass 244: make the drain's 'the machinery did not answer' predicate match what the prover books.

MEASURED (build/noanswer244.py over the counted store as it stands):
    rows in a no-answer class: 1246 of 8698 judged (14.3%)
      nocompile/compile_blocked  308   error/link_error  283   error/queue_missing 224
      error/no_adapter           163   nocompile/compile:C1083 118  nocompile/compile:C2198 85
      error/no_row_output         53   nocompile/compile:C2197 6   error/build_exception 4  (+2)

Two drifts keep that population frozen, and both are the failure mode this project has hit repeatedly
(pass 224's stranded rows, pass 238's 'queue_missing'): a set of REASON NAMES maintained in one file
that must agree with another file's spellings.

  1. `unanswered()` and the `noanswer` pool both require `tier == 'error'`.  lift_proof books a compile
     failure at tier 'nocompile', so 519 rows (compile_blocked + the compile:<diag> classes) are
     permanently unaskable and still counted 'judged' on the board.
  2. The reason set is exact membership.  lift_proof line 1451 books a row the COMPILER named as
     `"compile:" + first diagnostic` - C1083, C2198, C2197, C2440, C4013 - and none of those strings is
     in the set, so another 211 rows are frozen.  Side A and side B never ran for any of them.

Fix: ONE predicate in this file, used by both queue positions, that admits the tier the prover uses and
the reason family the prover generates.  The re-ask cap is untouched, so a unit that will never link
still cannot own a core.  PNX_NOANSWER_COMPILE244=0 restores the old exact set and error-only tier.

Usage: python build\\patch_noans244.py           apply
       python build\\patch_noans244.py --revert
"""
import os
import py_compile
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'build', 'queue32.py')
BAK = TARGET + '.bak244noans'

PREDICATE = """
# PASS 244: ONE predicate for 'the machinery did not answer', used by every queue position in this
# file.  It used to be `tier == 'error' and why in NO_ANSWER` written twice, and both halves drifted
# from what lift_proof actually books: a compile failure arrives at tier 'nocompile', and a row the
# compiler NAMES arrives as why='compile:<diag>' (lift_proof.py:1451), a spelling no set here can
# contain.  1,246 rows (14.3% of the 'judged' board) sat frozen by that - never compared, never asked
# again.  PNX_NOANSWER_COMPILE244=0 puts the old exact-match set and the error-only tier back.
NOANSWER_TIERS244 = ('error', 'nocompile')
NOANSWER_COMPILE244 = (os.environ.get('PNX_NOANSWER_COMPILE244') or '1').strip().lower() in (
    '1', 'on', 'yes', 'true')


def is_noanswer_why(why):
    \"\"\"Does this reason mean the machinery gave up?  (A NAME test: 'compile:' is a FAMILY the prover
    generates from the diagnostic, not a name we could keep in sync by hand.)\"\"\"
    if not why:
        return False
    if why in NO_ANSWER:
        return True
    return bool(NOANSWER_COMPILE244) and str(why).startswith('compile:')


def is_noanswer_rec(v):
    \"\"\"Is this STORE RECORD a non-answer?  Tier plus reason, asked the prover's way.\"\"\"
    if not v:
        return False
    if v.get('tier') not in NOANSWER_TIERS244:
        return False
    return is_noanswer_why(v.get('why'))


def noanswer_reasons():"""

HUNKS = [
    ('def noanswer_reasons():', PREDICATE, 1),
    ("""    reasons = noanswer_reasons()
    if not reasons or v.get('tier') != 'error' or v.get('why') not in reasons:
        return False""",
     """    reasons = noanswer_reasons()
    if not reasons or not is_noanswer_rec(v):
        return False""", 1),
    ("""        rows = [e for e, v in sorted((have or {}).items())
                if v and v.get('tier') == 'error' and v.get('why') in noanswer_reasons()
                and int(v.get('na') or 0) < int(os.environ.get('PNX_DRAIN_NOANSWER_MAX', '2'))]""",
     """        rows = [e for e, v in sorted((have or {}).items())
                if is_noanswer_rec(v)
                and int(v.get('na') or 0) < int(os.environ.get('PNX_DRAIN_NOANSWER_MAX', '2'))]""", 1),
]

MARKERS = ('NOANSWER_TIERS244 = (', 'def is_noanswer_why(why):', 'def is_noanswer_rec(v):')


def _read():
    with open(TARGET, encoding='utf-8') as fh:
        return fh.read()


def _write(text):
    with open(TARGET, 'w', encoding='utf-8', newline='') as fh:
        fh.write(text)


def main():
    revert = '--revert' in sys.argv[1:]
    text = _read()
    if revert:
        if not os.path.exists(BAK):
            print('no backup at %s' % BAK)
            return 1
        _write(open(BAK, encoding='utf-8').read())
        print('reverted; predicate still present: %s' % any(m in _read() for m in MARKERS))
        return 0
    if all(m in text for m in MARKERS):
        print('already applied')
        return 0
    new = text
    for i, (before, after, count) in enumerate(HUNKS):
        n = new.count(before)
        if n != count:
            print('HUNK %d anchor found %d time(s), wanted %d - refusing' % (i, n, count))
            print('   |%s' % before[:110])
            return 1
        new = new.replace(before, after)
    if not all(m in new for m in MARKERS):
        print('MARKERS missing - refusing')
        return 1
    if "v.get('tier') != 'error'" in new or "v.get('tier') == 'error' and" in new:
        print('an old tier-only test survived the patch - refusing')
        return 1
    if not os.path.exists(BAK):
        with open(BAK, 'w', encoding='utf-8', newline='') as fh:
            fh.write(text)
    _write(new)
    try:
        py_compile.compile(TARGET, doraise=True)
    except py_compile.PyCompileError as exc:
        _write(text)
        print('py_compile FAILED, restored:\\n%s' % exc)
        return 1
    print('applied: %d -> %d lines, py_compile clean'
          % (len(text.splitlines()), len(new.splitlines())))
    return 0


if __name__ == '__main__':
    sys.exit(main())
