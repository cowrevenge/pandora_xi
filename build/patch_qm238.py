# -*- coding: utf-8 -*-
"""PASS 238: 'queue_missing' must be an ASKABLE no-answer, not a permanent verdict.

MEASURED (build/machine_hist238.py, build/machine_cause238.py, build/machine_fp238.py):
  - the machine tier has 270 rows; 103 of them carry a MACHINERY reason and never saw side A and
    side B compared. The single biggest bucket is 'queue_missing' at 44 rows.
  - 'queue_missing' is booked by THIS file (patch_queue32_fp220 line ~50: `r = v.get(e) or
    {'tier':'error','why':'queue_missing'}`) when the judge returned NO RECORD for the row. That is
    by definition not an answer.
  - but unanswered() asks only rows whose 'why' is in NO_ANSWER, and NO_ANSWER was copied from the
    PROVER (lift_proof.NO_ANSWER), which can never produce 'queue_missing' - it is this file's own
    name for "I got nothing back". So those 44 rows sit in the store as tier=error, are counted as
    JUDGED on the board, and no pool will ever ask them again.
  - build/machine_ask238.py re-judged 6 of them in a private scratch after the pass-237 shim fix:
    3 reached a real verdict (one GOLD, 21,1006c0/10110f00 fail with full block coverage). So they
    were never unjudgeable - they were stranded.

THE CHANGE is only in the set that names 'the machinery did not answer', and the invariant with the
prover becomes a SUBSET test (the prover's reasons must all be here; this file may add its own).
Everything stays behind the pass-234 switch PNX_DRAIN_NOANSWER, so 'off' restores today's behaviour.
"""
from __future__ import annotations

import os
import py_compile
import re
import shutil
import subprocess
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
TARGET = os.path.join(ROOT, 'build', 'queue32.py')
BAK = TARGET + '.bak238'

BEFORE = """NO_ANSWER = ('compile_blocked', 'link_error', 'harness_timeout', 'build_exception',
             'no_adapter', 'no_row_output', 'no_generated_body', 'awaiting_solo')"""
AFTER = """NO_ANSWER = ('compile_blocked', 'link_error', 'harness_timeout', 'build_exception',
             'no_adapter', 'no_row_output', 'no_generated_body', 'awaiting_solo',
             # PASS 238: this file's OWN name for "the judge returned no record for the row" (booked
             # below when v.get(e) is empty). The prover can never say it, so it was missing from the
             # set this file copied from lift_proof - and 44 machine rows were counted as judged
             # forever. A row with no verdict is not a verdict.
             'queue_missing')

# The invariant with the prover is a SUBSET test, not equality: every reason the PROVER books as
# 'did not answer' must be askable here, and this file may add its own names for the same idea
# (pass 234 asserted equality, which silently excluded the reasons only this file can produce).
try:
    _lp = os.path.join(os.environ.get('COW_VENDOR_WORKING') or
                       r'D:\\Projects\\ffxi_disassembly\\Cow_kuluu_xi_anything',
                       'tools', 'cow', 'ghidra', 'lift_proof.py')
    if os.path.isfile(_lp):
        _txt = open(_lp, encoding='utf-8', errors='replace').read()
        _m = re.search(r'NO_ANSWER = \\((.*?)\\)', _txt, re.S)
        if _m:
            _prover = set(x.strip().strip('\"\\'') for x in _m.group(1).split(',') if x.strip())
            _missing = sorted(_prover - set(NO_ANSWER))
            if _missing:
                print('  warning: the prover calls these no-answer and this file does not: %s' % _missing,
                      flush=True)
except Exception as _exc:                                  # noqa: BLE001
    print('  warning: the prover no-answer check did not run: %r' % _exc, flush=True)"""

MARKERS = ["'queue_missing')", 'The invariant with the prover is a SUBSET test']


def _read(p):
    with open(p, 'r', encoding='utf-8', newline='') as fh:
        return fh.read().replace('\r\n', '\n')


def _write(p, s):
    with open(p, 'w', encoding='utf-8', newline='\n') as fh:
        fh.write(s)


def main() -> int:
    if '--revert' in sys.argv:
        if not os.path.isfile(BAK):
            print('no backup at %s' % BAK)
            return 1
        shutil.copyfile(BAK, TARGET)
        print('reverted %s from %s' % (TARGET, BAK))
        t = _read(TARGET)
        print('  queue_missing back in NO_ANSWER? %s' % ("'queue_missing')" in t))
        return 0

    t = _read(TARGET)
    if MARKERS[1] in t:
        print('already applied')
        return 0
    n = t.count(BEFORE)
    if n != 1:
        print('FAIL: the anchor appears %d times (want exactly 1)' % n)
        return 1
    if not os.path.isfile(BAK):
        shutil.copyfile(TARGET, BAK)
        print('backup -> %s' % BAK)
    _write(TARGET, t.replace(BEFORE, AFTER, 1))
    py_compile.compile(TARGET, doraise=True)
    txt = _read(TARGET)
    for m in MARKERS:
        assert m in txt, 'marker missing from the text WRITTEN: %r' % m
    print('written and py_compile clean')

    # ---- known answers, in process, against the text on disk ----
    sys.path.insert(0, HERE)
    import queue32 as Q
    assert 'queue_missing' in Q.NO_ANSWER, 'the new reason is not in NO_ANSWER'
    assert 'link_error' in Q.NO_ANSWER and 'no_adapter' in Q.NO_ANSWER, 'an old reason vanished'
    import json
    have = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
    qm = [e for e, v in have.items()
          if v and v.get('tier') == 'error' and v.get('why') == 'queue_missing']
    assert qm, 'no queue_missing rows in the store - the probe cannot prove anything'
    assert Q.unanswered(have, qm[0]) is True, 'a queue_missing row is STILL not askable'
    judged = [e for e, v in have.items() if v and v.get('tier') == 'fail']
    assert judged and Q.unanswered(have, judged[0]) is False, \
        'a genuinely judged row became askable (the predicate now says yes to everything)'
    print('known answers OK: %d queue_missing rows askable, a fail row (%s) still not'
          % (len(qm), judged[0]))
    os.environ['PNX_DRAIN_NOANSWER'] = '0'
    assert Q.noanswer_reasons() == (), 'the switch no longer restores the old behaviour'
    os.environ['PNX_DRAIN_NOANSWER'] = '1'
    print('switch off restores the empty set: OK')
    return 0


if __name__ == '__main__':
    sys.exit(main())
