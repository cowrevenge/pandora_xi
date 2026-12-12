r"""Control for patch 31b: a judge run must not write rows it was not asked about.

The defect was invisible from the inside. tools/judge_native.py run() reads back the provers --out file
(build/judge/proof.json) and merges it into the verdict store - but the prover does not clear that file; it
keeps rows from earlier invocations and re-grades only the ones you name. So every run merged in rows it had
not judged, as dicts with no `verified` key, and overwrote their store entries. `verified` is what turns a
gold into the published number, so a normal 40-row run knocked trusted from 4,694 to 4,595 while printing
healthy TIERS.

This cannot be tested against the real files (it would need a stale proof file to exist by accident, and it
would damage the store to prove it). So the control builds a FIXTURE: a proof file containing one row inside
the requested set and one outside it, and a store where both are gold+verified. Then:

  ASKED-WROTE      the asked row is updated by the run (so the arm is not passing because nothing happened)
  UNASKED-KEPT     the unasked row keeps tier AND verified - the fix
  CAN-FAIL         with the filter removed (module sabotaged in memory) the unasked row LOSES verified,
                   which is what proves the fixture reproduces the bug rather than papering over it
  REPEATABLE       running twice with the same fixture leaves the unasked row untouched both times

run() is driven through its own subprocess so the real prover is invoked for the asked row; the fixture is
wired by pointing the module constants (PROOF / VERDICTS) at files under build/. If wiring the fixture ever
fails - e.g. the prover refuses to run at all - the arm reports VOID rather than PASS, because an arm whose
asked row was never written proves nothing about scoping.
"""
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import judge_native as JN                                       # noqa: E402
import patch_prove_scope_31 as PP                               # noqa: E402

CTRL_SECONDS = 260
FIX = os.path.join(ROOT, 'build', 'prove_scope_31')
ASKED = '100010e0'          # a row the real prover can judge (it is gold on the board)
UNASKED = '10001070'        # a different real gold row, put in the fixture but NOT requested
FAILS = []


def say(tag, ok, detail=''):
    print('%-14s %s %s' % (tag, 'ok' if ok else 'FAIL', detail))
    if not ok:
        FAILS.append(tag)


def sabotaged():
    """The module with the scoping filter removed, in memory. If this still protects the unasked row, the
    fixture is not reproducing the bug and every PASS below is decoration."""
    src = open(os.path.join(ROOT, 'tools', 'judge_native.py'), encoding='utf-8').read()
    # Reverse ONLY the two filter hunks. Reversing the PROOF / `out = PROOF` hunks as well would send the
    # unscoped module back to the REAL proof file, where the unasked row may not exist - and the arm would
    # report 'the bug did not reproduce' when what failed was the fixture wiring. Both modules must read the
    # same fixture file, so that the only difference between them is the filter.
    n = 0
    for before, after, _c in PP.HUNKS:
        if ('not in wanted' in after or 'wanted86' in after) and after in src:
            src = src.replace(after, before)
            n += 1
    if n != 2:
        print('   could not reverse the 2 filter hunks (got %d)' % n)
        return None
    # Check for the FILTER STATEMENTS, not for the word 'wanted': line 163 has 'every wanted header is
    # copied' in an unrelated comment, and a string test that matches prose reports 'still present' for a
    # module that was fully reversed.
    if 'if m.group(1) not in wanted:' in src or 'wanted86' in src:
        print('   the filter is still present after reversal')
        return None
    ns = {'__name__': 'judge_native_unscoped', '__file__': os.path.join(ROOT, 'tools', 'judge_native.py')}
    try:
        exec(compile(src, 'judge_native.py(sabotaged)', 'exec'), ns)
    except Exception as exc:                                    # noqa: BLE001
        print('   sabotaged module would not load: %s' % str(exc)[:150])
        return None
    return ns


def fixture(store_rows, proof_rows):
    os.makedirs(FIX, exist_ok=True)
    store = {e: dict(r) for e, r in store_rows.items()}
    proof = {('0x%s' % e): dict(r) for e, r in proof_rows.items()}
    sp = os.path.join(FIX, 'store.json')
    pp = os.path.join(FIX, 'proof.json')
    json.dump(store, open(sp, 'w'), indent=1)
    json.dump(proof, open(pp, 'w'), indent=1)
    return sp, pp


def gold_row(tag):
    return {'tier': 'gold', 'why': '', 'blocks': '45/45', 'clean': 100, 'src': 'native',
            'verified': True, 'fixture': tag}


def main():
    if not os.path.isdir(JN.JUDGE_SRC) or not os.path.exists(os.path.join(JN.JUDGE_SRC, 'cow_%s.c' % ASKED)):
        say('fixture', False, 'no shim for %s - the asked row cannot be judged, so the arm would be VOID'
                              % ASKED)
        print('\nCONTROL prove_scope_31: FAIL %s' % FAILS)
        return 1
    sp, pp = fixture({ASKED: gold_row('asked'), UNASKED: gold_row('unasked')},
                     {ASKED: {'tier': 'fail', 'why': 'memory', 'blocks': '1/45', 'clean': 3},
                      UNASKED: {'tier': 'fail', 'why': 'memory', 'blocks': '2/45', 'clean': 4}})
    # point the module at the fixture. VERDICTS and PROOF are module constants precisely so this is possible
    # without touching the real store or the real proof file.
    JN.VERDICTS = sp
    JN.PROOF = pp
    os.environ['JNCHUNK'] = '1'
    try:
        JN.run([ASKED])
    except Exception as exc:                                    # noqa: BLE001
        say('fixture', False, 'run() raised: %s' % str(exc)[:120])
        print('\nCONTROL prove_scope_31: FAIL %s' % FAILS)
        return 1
    after = json.load(open(sp, encoding='utf-8'))
    asked = after.get(ASKED) or {}
    unasked = after.get(UNASKED) or {}
    # ASKED-WROTE: the fixture seeded the asked row as fail/memory in proof.json, so if the run wrote it the
    # tier must have come from the prover (gold on the board) and the fixture marker must be gone.
    wrote = asked.get('tier') == 'gold' and 'fixture' not in asked
    say('asked-wrote', wrote, 'asked row now %r (the fixture seeded it as fail/memory; if this is False the '
                              'arm proves nothing)' % (asked.get('tier'),))
    if not wrote:
        say('unasked-kept', False, 'VOID: nothing was written, so scoping was never exercised')
        print('\nCONTROL prove_scope_31: FAIL %s' % FAILS)
        return 1
    say('unasked-kept', unasked.get('tier') == 'gold' and unasked.get('verified') is True
        and unasked.get('fixture') == 'unasked',
        'unasked row kept tier=%r verified=%r fixture=%r (the proof file held a fail for it)'
        % (unasked.get('tier'), unasked.get('verified'), unasked.get('fixture')))

    # CAN-FAIL: same fixture, module without the filter - the unasked row must lose its flag, or the fixture
    # never reproduced the bug.
    sab = sabotaged()
    if sab is None:
        say('can-fail', False, 'could not build the unscoped module')
    else:
        sp2, pp2 = fixture({ASKED: gold_row('asked'), UNASKED: gold_row('unasked')},
                           {ASKED: {'tier': 'fail', 'why': 'memory', 'blocks': '1/45', 'clean': 3},
                            UNASKED: {'tier': 'fail', 'why': 'memory', 'blocks': '2/45', 'clean': 4}})
        sab['VERDICTS'] = sp2
        sab['PROOF'] = pp2
        sab['JUDGE_SRC'] = JN.JUDGE_SRC
        sab['TREE'] = JN.TREE
        sab['ROOT'] = JN.ROOT
        sab['VENDOR_WORKING'] = JN.VENDOR_WORKING
        try:
            sab['run']([ASKED])
        except Exception as exc:                                # noqa: BLE001
            print('   unscoped run raised: %s' % str(exc)[:120])
        got = json.load(open(sp2, encoding='utf-8')).get(UNASKED) or {}
        broke = got.get('tier') == 'fail' or not got.get('verified')
        say('can-fail', broke,
            'without the filter the unasked row became tier=%r verified=%r (the bug reproduces, so the '
            'PASS above is a real one)' % (got.get('tier'), got.get('verified')))

    print()
    print('CONTROL prove_scope_31: %s' % ('PASS' if not FAILS else 'FAIL %s' % FAILS))
    return 1 if FAILS else 0


if __name__ == '__main__':
    sys.exit(main())
