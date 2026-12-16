"""Record pass 204 in notes/last_pass.json (a reverted fix + the cell's cause named)."""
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

d['class'] = ('pass 204: retried the ordinary-call seam now its reopening condition is met. Reverted again - '
              '0 gold on a 12-row sample - but it named the cell\'s real cause, which is not call parity.')
d['native_delta'] = 0
d['gold_delta'] = gold - int(d.get('board', {}).get('judged_gold') or gold)
d['group'] = ('pnx_frame x fault, 391 rows (re-grouped over 1,605 judged rows; makes_calls x fault is 392 and '
              'walled). Head rows share one mechanism: `fault 0/-1073741819 @00000000` with side A clean and '
              'side B below A on esp. A shape census over 40 rows says 36 of 40 are NOT tail entries (shim has '
              'rt_return, no esp advance), so the esp delta is a symptom of B dying before its epilogue.')
d['rule'] = ('no rule shipped. link_closure verified to satisfy the reopening condition '
             '(link_closure([100013c0]) -> 152 files, containing CApp_CApp_start_main_loop_flag_10001c80.c, '
             'nt_game_shutdown_if_running_100d9a40.c, operator_delete_10311bf0.c, '
             'Acter_ShutdownGlobals_10093b70.c - the four that caused pass 201 LNK2019s), so both pass-201 '
             'patches were re-applied and measured: 12-row sample re-rendered and judged = 0 gold, 11 fail + 1 '
             'noisy, 0 link_error, seam present in 7 of 12 shims. Reverted, and the 12 rows re-rendered back '
             '(0 pnx_call_ left in src/native).')
measured = {}
measured['pass204_cause'] = (
    'COWDIFF CALLS 10002e60 state 0: A made 0, B made 0 - both sides make no calls, yet A is clean and B faults '
    'at address 0. 10002e60 is a tail entry whose seam the harness ANSWERS, and the g->esp advance lives inside '
    'real(), which never runs when a stub answers; B leaves through rt_return with esp on the zeroed '
    'return-address slot and jumps to 0. So the next thing to try in this cell is the tail esp/return discipline '
    'on the seam ANSWERED path (our emitted wrapper, not the harness), without double-popping when auto_stub '
    'already applied its own s.pop.')
measured['pass204_revert_trap'] = (
    'patch_callseam201.py --revert restored its pass-201-era snapshot and silently DELETED the pass-202 and '
    'pass-203 rules from tools/nativeize.py (git diff --stat: 8 insertions / 68 deletions vs HEAD). Caught and '
    'fixed with git checkout -- tools/nativeize.py, then verified by counting markers (202 and 203 present, 201 '
    'absent) and importing the station. Standing rule: a --revert restores a snapshot, so reverting an OLD '
    'patch must be followed by a diff against HEAD; newest-first alone is not safe once later passes exist.')
d['measured'] = measured
d['pass'] = 204
d['next'] = ('(1) pnx_frame x fault, fix 2: tail esp/return discipline on the seam ANSWERED path (emitted '
             'wrapper); if it also adds <20 gold, wall the cell and take pnx_frame x eax (43) / raw_or_frame x '
             'fault (53). (2) Keep the standing drain running (pool195.json) - it is the biggest lever on judged '
             'gold. (3) Phase 1 stub fidelity 101cc4c0; PNX_REF_STUBS only when 10 gold stays 10. (4) Phase 2 '
             'raw-call targets with 20+ sites, 0x10152ef0 (1,129) first. (5) Phase 4 after Phase 3.')
d['board'] = board_from_readme()
d['base_commit'] = sha
json.dump(d, open(P, 'w', encoding='utf-8'), indent=1, sort_keys=False)
print('recorded pass 204; gold_delta %s (store gold %d)' % (d['gold_delta'], gold))
