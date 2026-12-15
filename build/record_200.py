"""Record pass 200 (a pricing pass) in notes/last_pass.json."""
import json
import os
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'build'))
from record_pass_82 import board_from_readme                        # noqa: E402

P = os.path.join(ROOT, 'notes', 'last_pass.json')
d = json.load(open(P, encoding='utf-8'))
sha = subprocess.run(['git', 'rev-parse', '--short', 'HEAD'], cwd=ROOT,
                     capture_output=True, text=True).stdout.strip()
st = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
gold = sum(1 for r in st.values() if (r or {}).get('tier') == 'gold')

d['class'] = ('pass 200: priced, not shipped. Grouped the counted judge\'s failures by kind x first '
              'mismatch the way Phase 3 asks, and the biggest cell is makes_calls x fault (354 rows), not '
              'leaf x fault (364) as my first instrument claimed - it counted rows that call an installed '
              'unit by name as leaves, because since pass 189 a seamed unit no longer names its callee.')
d['native_delta'] = 0
d['gold_delta'] = gold - int(d.get('board', {}).get('judged_gold') or gold)
d['group'] = ('makes_calls x fault, 354 rows (213 with zero coverage). Its smallest unit is '
              'src/native/free/YmDB_SetProjection_10015290.c (7 lines, one bridge call). The harness log '
              'names the defect: on the blamed state "A made 1, B made 0" - side A\'s call to the installed '
              'callee is logged and may be ANSWERED by the harness stub table, side B makes a plain host C '
              'call, so nothing logs it and it always executes. The three smallest rows all show that plus '
              'side B four bytes low and faulting at @00000000. This is the pass-189 seam asymmetry, still '
              'open for non-tail calls.')
d['rule'] = ('no rule shipped yet. The next pass routes a call to an INSTALLED callee through the harness '
             'call seam for ordinary calls too, the way pass 189 does for jmp - the shim keeps marshalling '
             'only, and real() applies the target\'s own ret (passes 198/199 landed that piece). Must not '
             'invent an answer or special-case a unit: the harness\'s stub table decides on both sides.')
measured = {}
measured['pass200_grouping'] = (
    'build/kind200.py over the 1,275 judged rows: makes_calls x fault 354 (213 zero-coverage), '
    'pnx_frame x fault 304, raw_or_frame x fault 41, makes_calls x eax 29, pnx_frame x eax 29. The leaf '
    'rows that remain fail on out-of-region write (13) and eax (10).')
measured['pass200_evidence'] = (
    'COWDIFF CALLS 10015290 state 48: A made 1, B made 0; A 100152b0(0fbc3a9c 00000000 0fbc3a9c 0fbc3fdc)/1 '
    'B 00000000(...)/0; raw line first at state 48 (fault) fault 0/-1073741819 @00000000 '
    'esp=0fbc37d4/0fbc37d0 clean=60 blocks=6/6 states=2000. Its vendor lift is a bridge call '
    'cow_bridge_100152b0(g, COW_IMG(COW_ADDR_LIFT_100152A0), 1u, {g->eax}, g->ecx, g->edx, param_1, 0u).')
measured['pass200_composition'] = (
    'The overdue every-10-passes composition check, build/composition199.py -> notes/COMPOSITION.csv: 73 of '
    'the 363 gold rows call another unit, and every one had its callee unit handed to the prover (0 gaps). '
    'The first instrument said "0 gold callers with callees" - vacuous, because a seamed unit does not name '
    'its callee; it now uses the judge\'s own authority (registry tail_seam) with a known-answer control.')
d['measured'] = measured
d['pass'] = 200
d['board'] = board_from_readme()
d['base_commit'] = sha
json.dump(d, open(P, 'w', encoding='utf-8'), indent=1, sort_keys=False)
print('recorded pass 200; gold_delta %s (store gold %d)' % (d['gold_delta'], gold))
print('board:', json.dumps(d['board'])[:200])
