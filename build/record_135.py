"""PASS 135: fold the findings into notes/last_pass.json."""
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

d['class'] = ('pass 135 refreshed the census and took the free ships it found (4 units the station renders '
              'clean today), and measured the callee lane against the current tree instead of the old note: it '
              'is genuinely dry - 0 of 55 gating callees is installed, 20 have no vendor lift at all')
d['native_delta'] = 4
d['gold_delta'] = 0
d['measured']['pass135'] = (
    'build/panel_91.py --reset re-asked every not-installed unit through the shipping transpiler: live refused '
    '582 -> 537 (passes 132-134 moved 45 rows out of the census). Top blockers now: g->esp beyond a push or a '
    'slot 58, callee-not-native 119 across five helper families (cow_tailcall 43, cow_cdecl 32, cow_thiscall '
    '15, cow_call_regs 15, cow_stdcall 14), indirect bridge with a LITERAL target 34, guest plumbing 25, tail '
    'call register outputs 22, bridge arity 17, no cow_fn body 16, writes [sp0] 13. TYPING LANE: 0 rows left '
    'that index an object whose class has no layout (pass 134 cleared that bucket - the 24 released plus the 2 '
    'that needed offsets went in pass 133), and 20 rows whose offsets are missing on a TYPED class: KO 14 '
    'mentions, VCalibrate2 7, YmScheduler 6, CTkMsgWinData 4, CTkMenuMng 3. CALLEE LANE (build/calleelane_135.py) '
    're-measured after 43 installs: rows gated by a callee 146, distinct callees 55, INSTALLED 0, has-lift-but-'
    'not-native 35, NO VENDOR LIFT 20 (0x1006adb0, 0x100fc3b0, 0x102bc88e, 0x10257860, 0x1005e4a0 ...) - so the '
    'lane needs callees made native or shimmed externally, not callers re-asked. FREE SHIPS: 8 rows labelled '
    'SHIPS in the fresh census were re-asked and render classify-clean; the release gate took 4 (1001a2b0, '
    '10021dd0, 10034190, 10252400) and WITHDREW 4 at the compile step with named defects, listed in '
    'notes/PASS135_LISTED.csv.')
d['next'] = ('Named defects, priced this pass: 101a1580 renders `dest = ...` with no declaration - the vendor '
             'lift declares uint32_t dest TWICE in two different brace scopes (lines 73 and 143) and the render '
             'kept one and lost the other, so the hypothesis to test is a declaration rule that counts a name as '
             'declared across brace scopes (build/scope_134.py is the instrument for asking what is bound where); '
             '102d2840 has an incompatible pointer-to-integer / cast-to-smaller-integer in the D3DX argument '
             'list; 10074380 and 100ef4c0 the same class. Then the typing lane (20 rows: KO needs 14 offsets, '
             'VCalibrate2 7, YmScheduler 6), the 5-unit rename backlog (2 judged gold), shim hoisting for '
             'rt_call_indirect (25 guest-plumbing rows) and rt_cpuid, and the 58 esp class, which needs the '
             'esp-as-a-value redesign. Judge queue: ~9,300 installed rows never judged.')
d['board'] = board_from_readme()
d['recorded_at_commit'] = sha
json.dump(d, open(P, 'w', encoding='utf-8'), indent=1)
print('notes/last_pass.json recorded; board:', json.dumps(d['board'])[:280])
