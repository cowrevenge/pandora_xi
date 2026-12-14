"""PASS 145: record the board-provenance fix (the blocker line was reading a stale census)."""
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

d['class'] = ('pass 145 fixed the BOARD, not the build: tools/status.py blocker_classes() read the stale '
              'native_refusals.csv snapshot ("as asked") instead of the re-asked live census, so the biggest '
              'class was overstated 7x (309 printed vs 44 live) and every pass that picked a target from that '
              'line was steering by it. +0 native, x64 errors 0')
d['native_delta'] = 0
d['gold_delta'] = 0
d['measured']['pass145'] = (
    'status.py now picks the FRESHER census (build/live_refusals_91.csv written by build/panel_91.py --reset, '
    'which re-asks every not-installed unit through the SHIPPING transpiler), prefers the live panel on a tie, '
    'reads both schemas (why vs live_why), skips rows marked SHIPS, and PRINTS which file it used in the line '
    'itself. Corrected top classes: guest plumbing left after rewrite 61, esp used beyond a push or a slot 58, '
    'bridge target not native yet 44 (was printed as 309), callee 0x1006adb0 not native yet 43, writes [sp0] 13, '
    'callee 0x100d9b20 8. CONTROL build/control_blockers_145.py compares the old committed status.py with the '
    'new one run the SAME way (--no-build, holding measurement mode constant - the mistake pass 143s first '
    'layout control made): 31 board lines both, every non-blocker line IDENTICAL (native/judged/typed/hazards/'
    'DLL/compiled unmoved), the line names live_refusals_91.csv and not native_refusals.csv, and the printed '
    'counts are checked against an INDEPENDENT tally of the census file done in the control itself (a '
    'provenance fix can be cosmetic and still wrong) - all six top counts appear. WHY IT MATTERS: the target '
    'order changed. The real heads are guest plumbing 61 and esp 58, not a phantom 309-row callee lane, which '
    'agrees with pass 141 s dependency map (most of those 309 are gated by something else or by targets with no '
    'vendor lift - 20 targets / 75 row-blockers - a subsystem decision, not a queue item). Both remaining heads '
    'need a DESIGN: the g->esp-as-a-value redesign, and the shim-hoisting CONTRACT for rt_call_indirect/rt_cpuid. '
    'CHOICE: prefer the fresher file rather than deleting native_refusals.csv or forcing a panel re-run every '
    'pass, because both are legitimate records with different meanings and the board should use the one that '
    'answers its own question - and printing the source makes the next reader see the vintage instead of '
    'discovering it the way I did.')
d['next'] = ('In order: (1) guest plumbing 61 - the shim-hoisting CONTRACT decision for rt_call_indirect (16 '
             'targets all COMPUTED at run time) and rt_cpuid; a pnx_call_indirect helper would hide the guest '
             'call from classifier AND judge, so this needs the contract, do NOT re-price as a name; (2) the '
             'g->esp 58 class needs the esp-as-a-value REDESIGN (the largest remaining rule gap); (3) the 4 '
             'compile-gate rows (10074380 float-typed member ANDed - latent 239 float/int members, faithful fix '
             'a bits helper beside docs/FLOAT_RULE.md; 100ef4c0 direct-path arity; 101a1580 scope, population 0; '
             '102d2840 array-as-value - the pointer machinery skips names containing [); (4) the 5-unit rename '
             'backlog (build/rename_pending_133.json, 2 judged gold - regenerate, delete the old pair, '
             're-prove). Do NOT re-price: the three pass-144 rules (site-ecx object inert, arg_0xN no pushed '
             'word, unmapped parameter names), no-vendor-lift callees, p=self copies, PS2-size waiver, '
             'rt_call_indirect/rt_cpuid as a name, scope-aware declaration fallback, float/int union as a '
             'blocker.')
d['board'] = board_from_readme()
d['recorded_at_commit'] = sha
json.dump(d, open(P, 'w', encoding='utf-8'), indent=1)
print('notes/last_pass.json recorded; board:', json.dumps(d['board'])[:300])
