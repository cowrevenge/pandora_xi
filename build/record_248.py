"""Pass 248: record this pass in notes/last_pass.json (run AFTER the commit).

Written from scratch rather than copied from record_247.py with a sed: the pass-247 record had to be repaired
because deriving it by rename left d['class'], d['group'], d['rule'] and d['gold_note'] describing the PREVIOUS
pass, so the board printed 'Last pass: pass 247 (class says 246)'. A record names the pass it records.
"""
import json
import os
import sys
import time

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
from record_pass_82 import board_from_readme                       # noqa: E402

P = os.path.join(ROOT, 'notes', 'last_pass.json')
ST32 = os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json')

CLASS = ('pass 248 measurement (no rule shipped): the largest cell that is not behind a wall in notes/WALL.md '
         'is leaf x out-of-region write, 209 rows. The three smallest give an identical unmasked signature '
         '- @<addr> deadc0de/00000000, x0 other, store=missing on BOTH sides, esp equal, blocks fully '
         'covered, failure on a minority of states. cowdiff.c:1191 oorv_read() shows deadc0de is not a stored '
         'value but what an out-of-region word reads as when its page is gone, so side A released the block '
         'and side B left it committed: memory lifetime, not our arithmetic')
GROUP = ('raw x call args on the counted 32-bit judge (21 rows, 591 KB, smallest 100382a0) - the largest '
         'un-walled cell when ranked by rows AND bytes against notes/WALL.md (frame x fault 1,361, calls x '
         'fault 1,277, eax and memory are all walled). Next in this cell: pass the REAL return address '
         '(side A pushes COW_IMG(COW_ADDR_LIFT_100382BB); our door passes 0u as retaddr) - a generator '
         'change in nativeize plus both doors, with 10157c60 and 10018140 as the test set. Then the leaf x '
         'out-of-region write cell (199 rows / 279 KB), whose named step is to count how many words side A '
         'has below esp when the callee starts')
RULE = ('SHIPPED: runtime/pnx_gcall_judge.c (ours, unhashed) no longer moves g->esp before calling '
        'cow_bridge_indirect - the bridge already pushes npush words plus a return address, so the door was '
        'counting the pushes twice and side B callee frames sat 0x100 + 4*(n+1) below side A. Switch '
        'PNX_GCALL_TIGHT248 (default on, =0 restores the gap word for word, read with getenv at call time). '
        'Measured: the compared stack pointer went 0x100 apart -> 0x10 apart -> the call args mismatch gone '
        'on the smallest row of the cell; two-sided on the three smallest rows 1 off the class, 0 gold lost, '
        '0 gained; tree green both widths. Kept because it removes a PROVEN infidelity, not because it paid '
        'gold. My PNX_X86_SELF switch in tools/judge_native.py was INERT and is reverted: lift_proof has no '
        '--self argument (only --selftest) - run_chunk takes self_check as a PARAMETER and appends --self to '
        'the chunk exe argv at lift_proof.py:901; the prover self_control() already does the discrimination')


def main():
    d = {}
    if os.path.isfile(P):
        try:
            d = json.load(open(P, encoding='utf-8'))
        except (OSError, ValueError):
            d = {}
    st32 = json.load(open(ST32, encoding='utf-8'))
    gold_now = sum(1 for r in st32.values() if (r or {}).get('tier') == 'gold')
    trusted = sum(1 for r in st32.values()
                  if (r or {}).get('tier') == 'gold' and r.get('verified'))
    judged = len(st32)
    prev = int((d.get('board') or {}).get('judged_gold') or 0)
    head = board_from_readme()
    wpath = os.path.join(ROOT, 'notes', 'WALL.md')
    wall = sum(1 for ln in open(wpath, encoding='utf-8') if ln.startswith('## ')) \
        if os.path.isfile(wpath) else 0

    d['pass'] = 248
    d['class'] = CLASS
    d['group'] = GROUP
    d['rule'] = RULE
    d['gold_before'] = prev
    d['gold_after'] = gold_now
    d['gold_note'] = ('the pass-247 rule (shim alignment) keeps paying through the standing drain: while this '
                      'pass ran, nocompile 535 -> 496 and compile:C2198 361 -> 137 in the counted store. '
                      'Pass 248 shipped no rule, so no gold is claimed for it. ' + str(trusted)
                      + ' of the gold is control-trusted')
    d['board'] = head
    d['wall_groups'] = wall
    d['judge_id'] = '1650084a7206'
    d['at'] = time.strftime('%Y-%m-%dT%H:%M:%S%z')
    json.dump(d, open(P, 'w', encoding='utf-8'), indent=1)
    print('notes/last_pass.json -> pass %d, gold %s -> %s, judged %d, wall groups %d'
          % (d['pass'], prev, gold_now, judged, wall))


if __name__ == '__main__':
    main()
