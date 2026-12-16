"""Record pass 219 in notes/last_pass.json (Phase 1 unblocked: the reference stub is now compiled)."""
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
st32 = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
gold32 = sum(1 for r in st32.values() if (r or {}).get('tier') == 'gold')
judged32 = len(st32)
trusted = sum(1 for r in st32.values() if (r or {}).get('tier') == 'gold' and r.get('verified'))
prev = int((d.get('board') or {}).get('judged_gold') or gold32)

d['pass'] = 219
d['class'] = ('pass 219: Phase 1 unblocked. The reference stub now lives in the translation unit the prover '
              'actually compiles, and PNX_REF_STUBS defaults ON with PNX_REF_STUBS=0 kept as the control arm.')
d['native_delta'] = 0
d['gold_delta'] = gold32 - prev
d['group'] = ('Phase 1 (judge every unit on its own body). The pass-215 reopen condition was that the object '
              'carrying the pasted stub must be the object the prover compiles for that row. It was not: a unit '
              'that calls its callee by registry name has neither pnx_tail_ nor pnx_call_ in its text, so '
              'link_files_for kept the UNIT and threw away the shim that holds the stub, and every stubbed row '
              'died on unresolved external symbol for the callee.')
d['rule'] = ('build/patch_stubtu219.py + build/patch_stubdefault219.py in tools/judge_native.py: record which '
             'entries had a stub pasted (STUBBED_CALLERS, chunk-scoped like LAST_STUBBED) and let those entries '
             'compile their shim exactly the way a seamed entry does (_needs_shim219). The pass-194 '
             'shim-includes-the-unit rule and the pass-199 sibling-.c discipline are untouched, so the unit is '
             'still compiled once. The default then flipped to 1.')
measured = {}
measured['pass219_diagnosis'] = (
    'build/stubwhy219.py asked the shipping judge what the prover will be given: the tree shim for 10018ee0 carries '
    'the stub block and binds pnx_ref_guest; link_closure returned 0 sources (correct, the callee is in '
    'LAST_STUBBED); link_files_for returned the unit, not the shim, so the link failed on _fn_10312031. The '
    'instrument also checks the compile log mtime before believing it - the first version read a stale log.')
measured['pass219_bought'] = (
    'One row per judge_x86 call (a 16-row chunk overflows the COW_LIFT_EXTRA_SRCS environment cap and loses a '
    'source, which is how the earlier run booked link_error for every row and mistook it for a verdict): 16 rows '
    'that were 100 percent link_error with stubs on now produce verdicts. Coverage rose where the callee body had '
    'been the wall - 100230d0 0/84 to 84/84, 10018ee0 0/49 to 13/49, 100191d0 0/21 to 10/21, 1000a070 0/18 to '
    '16/18 - and the first-mismatch reason became visible instead of collapsing into fault (1000a070 fault to '
    'callee-saved register, 100191d0 to call count).')
measured['pass219_gate'] = (
    'build/stubgate219.py judged the exposed rows BOTH ways, one row per call: gold OFF 4, gold ON 4 of 4; lost []. '
    '10132180 26/26, 1015def0 10/10, 10225680 21/21, 10316dab 3/3 identical. Gold with the real bodies too, which '
    'is the test that matters - a stub that turned a failing caller gold by hiding a broken callee would weaken the '
    'check, and it did not.')
measured['pass218_not_claimed'] = (
    'No new gold appeared in the sample, so this pass claims the mechanism is correct and free, not a gold lever. '
    'The 8,587-unit makes-calls lens (7.3 percent pass rate) is now judgeable per body, which is the point of '
    'Phase 1. The drain, not the rule, moves the headline.')
measured['pass219_stores'] = (
    'judged gold %d (was %d at the last board) of %d judged on the 32-bit judge, %d control-trusted - all of the '
    'movement is the drain, which is running on pool195.json with XCHUNK=1; native 21,184 / 21,505 = 98.5%%; x64 0 '
    'errors, x86 0 errors, pointer-width 0; classes offset-free 0 / 514; notes/WALL.md 4 groups.'
    % (gold32, prev, judged32, trusted))
d['measured'] = measured
d['board'] = board_from_readme()
d['sha'] = sha
json.dump(d, open(P, 'w', encoding='utf-8'), indent=1)
print('pass 219 recorded: gold %d (delta %s) of %d judged, %d trusted' % (gold32, d['gold_delta'], judged32, trusted))
