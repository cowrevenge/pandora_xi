"""PASS 190: record the relaxation that was CORRECT and still taken out (the wall rule, applied honestly)."""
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

d['class'] = ('pass 190: relaxed the seam guard so the frame memset stops counting as a rival call - the rule '
              'was CORRECT (202 more rows seamed, 0 lost, 0 shape violations, 0 drift) and it is REVERTED, '
              'because 78 of those rows judged on the 32-bit judge gave 2 gold and 50 error/link_error: a '
              'judge-machinery gap (a seamed CALLEE is compiled without the shim that defines its wrapper), '
              'not a rule defect. Second fix in a row at ~2 gold after a 50-gold fix = the wall. '
              'x64 errors 0, x86 errors 0 at both widths after the re-render back.')
d['native_delta'] = 0
d['gold_delta'] = 0
d['group'] = ('tail-call family (678 entries) inside "clean callers whose callees are all gold" - now in '
              'notes/WALL.md: fix1 esp (pass 188, +0 gold, kept), fix2 the harness call seam (pass 189, +52 '
              'gold, kept), fix3 this relaxation (reverted)')
d['rule'] = ('NONE SHIPPED. build/patch_seamguard190.py (one-call guard about the CALLEE, not the file) and '
             'build/patch_shimlink190.py/.pyb (compile a seamed callee from its shim, keep its sibling .c '
             'files) are kept with their controls for re-application after the judge link is fixed and measured')
d['measured']['pass190'] = (
    'DECLINE DATA that drove it (build/decline190.py over the 230 rows pass 189 declined): ~99 refused by '
    '`body has 2..7 call statement(s), not 1`, where the other "calls" are the frame memset the station emits '
    'itself (`memset(pnx_frame, 0, sizeof pnx_frame);`) and macro lines like `XI_GLOBAL(uint32_t, 0x..u) = '
    '(uint32_t)(0);` - my guard counted the station\'s own output as rivals. ~110 refused by '
    '`the body calls cow_bridge_tail_<target>` (a generated bridge: the raw-call problem, left for its own '
    'rule with its own control rather than guessed here). '
    'CONTROL for the relaxation (build/gain190.py, gated IN PROCESS, OFF = git show HEAD:tools/nativeize.py): '
    '678 rows both ways, GAINED 202, LOST 0, unchanged 476, SHAPE violations 0, UNEXPLAINED 0, 0 drift over 120 '
    'installed non-tail rows; the shape arm asks the shipping function for the seamed verdict (the registry '
    'record) and never re-implements the guard. '
    'WHY IT WAS TAKEN OUT: 78 of the gained rows judged on the 32-bit judge -> 2 gold, 24 fail(fault), 2 eax, '
    '50 error. The error is one link symbol: `LNK2019: unresolved external symbol _pnx_tail_10027990_10010340` '
    '- the seam wrapper lives in the shim (right place for guest plumbing) and the prover compiles a shim only '
    'for rows under test, so a seamed unit pulled in as somebody else\'s callee is missing its own wrapper. '
    'Two judge-side fixes were written (link_files_for(); then keeping the entry\'s sibling .c files, which the '
    'first version dropped and produced `unresolved _App_SetGlobalAndClearCamera_set_global_helper`) and '
    'neither shipped: that is prover plumbing spent so a rule can ship, in the wrong order, on the second '
    'sub-20-gold fix in a row. '
    'ROLLBACK VERIFIED: patch reverted (tools/nativeize.py back to pass 189), 202 rows re-rendered to the '
    'pass-189 output with the gate (202 reshipped, 0 kept-old), their provisional verdicts cleared from '
    'build/judge/verdicts_x86.json (78 removed), units on disk 21,280 == registry 21,280, and the whole tree '
    'compiles 21,280 ok / 0 fail / 0 unmeasured / 0 pointer-width at x64 AND x86.')
d['board'] = board_from_readme()
d['commit'] = sha
d['pass'] = 190
json.dump(d, open(P, 'w', encoding='utf-8'), indent=1, sort_keys=True)
print('recorded pass 190 (reverted) | board native', d['board'].get('native'))
