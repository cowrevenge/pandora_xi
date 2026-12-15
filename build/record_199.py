"""Record pass 199 in notes/last_pass.json."""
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

d['class'] = ('pass 199: a guard in the station - a rule may not move an installed signature while its '
              'callers still compile against the old one. Pass 197 adds trailing parameters; the pass-198 '
              'release list was rendered by the same station with both rules on, so installed callers were '
              'left short and the board came back x64 errors 79 / x86 errors 79 (all "too few arguments to '
              'function call"). The per-unit release gate cannot see a cross-unit arity break.')
d['native_delta'] = 0
d['gold_delta'] = 10
d['group'] = ('same tail-call group. It was walled at 0 gold for passes 197 and 198; with the guard in place '
              'the SAME released rows were re-judged and scored gold 353 -> 363, 0 lost. The standing lesson '
              'is that a signature-changing rule is only measurable once the callers agree with it, and the '
              'board is the only thing that says so. Next group stays: pnx_frame x fault (331 rows) then '
              'leaf x fault; the float-seam rule (7 rows) is priced and held below the bar.')
d['rule'] = ('tools/nativeize.py: installed_callers_197(entry) - one walk of src/native against the '
             'registry\'s own names, cached per process (3.1 s), consulted by frame_input_197 before it '
             'registers a parameter; unknown index => conservative refusal. Two of my own bugs are recorded '
             'with known-answer controls: a 21,280-alternative regex (40 min of CPU, no output) replaced by '
             'one cheap call-token pattern plus a set, and threading the CALLEE\'s entry where the question '
             'was about the row being rendered (101815b0 is the control).')
measured = {}
measured['pass199_break'] = (
    'build/whole188.py, nothing else writing: x64 errors 79 / x86 errors 79 after the pass-198 release, all '
    '"too few arguments to function call, expected N, have 3". After the guard and re-rendering all 235 '
    'rows (build/rel199.py, TAG 199): x64 ok 21280 fail 0, x86 ok 21280 fail 0, pointer-width 0.')
measured['pass199_safety'] = (
    'build/arity199.py compares every released header with its HEAD version: 116 rows still grow arity and '
    'build/callers199.py + the station index agree that 0 of them has an installed caller. The row that '
    'slipped the first version (101815b0, called by free/YmCameraManager_Follow_1001ee60.c) is now a '
    'known-answer control inside build/patch_callerfix199.py.')
measured['pass199_gold'] = (
    'Re-judged all 235 rows on the counted judge one chunk at a time: judged 1,207 -> 1,269, gold 353 -> '
    '363, control-trusted 341 -> 352, and 0 committed gold rows lost (compared against the committed '
    'notes/judged_x86.json, not only the live store). x64 errors 0, x86 errors 0, pointer-width 0, DLL '
    'LINKED, 21,280 units on disk == 21,280 registry records, judge id 1650084a7206 unchanged.')
d['measured'] = measured
d['pass'] = 199
d['board'] = board_from_readme()
d['base_commit'] = sha
json.dump(d, open(P, 'w', encoding='utf-8'), indent=1, sort_keys=False)
print('recorded pass 199: gold_delta %s' % d['gold_delta'])
print('board:', json.dumps(d['board'])[:220])
