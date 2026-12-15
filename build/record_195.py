"""PASS 195: record the pass - the drain was draining the wrong pool; gold on the counted judge 64 -> 243."""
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

d['class'] = ('pass 195: not a rule - the standing drain was pointed at the wrong pool. build/pool32.py had '
              'excluded any row judged on EITHER judge, which threw away the 4,882 rows that are gold on the '
              'x64 prover and have NEVER been judged on the 32-bit harness the goal counts, while the queue '
              'spent its time on rows no judge has seen (4.6% gold) instead of those (62%). Pool rebuilt as '
              'all 20,777 rows without a 32-bit verdict, ordered by measured yield. Gold on the counted judge '
              '64 -> 243, 0 lost.')
d['native_delta'] = 0
d['gold_delta'] = 179
d['group'] = ('coverage on the counted judge, taken instead of a Phase 3 group because the measurement said '
              'the queue was wasting its time there. The Phase 3 target is unchanged and still queued: the '
              'fail x fault cell (361 of 929 rows judged here); next group from build/groups194.py is '
              'pnx_frame x fault (150 rows) then leaf x fault (117).')
d['rule'] = ('build/queue32.py (the drain, not the judge): certification is per ROW now - it stamped one bool '
             'over the whole chunk from poison_x86(gold), which is sound when every row fails but throws away '
             'the earned certifications of the other five when one row is immune, and can trust a row falsely '
             'when its CALLEE sits in the same chunk and carries the scribble. A row whose committed record '
             'matches (tier, why, blocks, clean) keeps its certification so a resumed queue re-runs no control '
             'it already won. build/certify195.py (FORCE=1) re-certifies the backlog the old way produced.')
measured = {}
measured['pass195_yield'] = (
    'build/yield195.py, over the two stores and the registry: judged here AND on x64: 71 rows, 44 gold (62%); '
    'judged here but never judged anywhere before: 432 rows, 20 gold (4.6%); x64-gold rows never judged on the '
    '32-bit judge: 4,882. First mismatch over everything judged here: fault 361, eax 21, no_row_output 12, '
    'memory 8, call count 7.')
measured['pass195_result'] = (
    'Drain ran 40 minutes over build/pool195.json (20,777 rows: x64-gold 4,882 first, then x64-judged-not-gold '
    '7,493, then never-judged-anywhere 8,402 - nothing skipped, the goal\'s never-judged list is still in the '
    'pool). 32-bit store: judged 503 -> 929 rows, gold 64 -> 243, control-trusted 56 -> 231, 0 gold lost. '
    'x64 backlog store unchanged at 12,446 judged / 4,882 gold. x64 errors 0, pointer-width 0, x86 errors 0, '
    'DLL LINKED (23,921 objects), 21,280 units == 21,280 registry records. native 98.2% unchanged - no unit '
    'was regenerated, because compiled/linked/native are not progress under this goal.')
measured['pass195_next'] = (
    'Re-certify the 231 batch-certified gold rows one at a time (build/certify195.py FORCE=1) so the trusted '
    'number is per-row earned like the new ones, keep the drain running on pool195.json, then take '
    'pnx_frame x fault from build/groups194.py as the next Phase 3 group. The 20,351 rows still queued on the '
    'counted judge are the biggest remaining lever on the headline.')
d['measured'] = measured
d['board'] = board_from_readme()
d['pass'] = 195
d['base_commit'] = sha
json.dump(d, open(P, 'w', encoding='utf-8'), indent=1, sort_keys=False)
print('recorded pass 195: native_delta %s gold_delta %s' % (d['native_delta'], d['gold_delta']))
print('board:', json.dumps(d['board'])[:220])
