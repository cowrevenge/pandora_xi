"""PASS 147: record the dependency-lane re-measurement (dry, with causes) and the invalid instrument."""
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

d['class'] = ('pass 147 retried the dependency lane after the pass 142/143 rules and it is dry WITH CAUSES: 22 '
              'liftable callees still uninstalled, 0 render classify-clean, each with the station sentence '
              'named. The compile gate is 5 rows across 4 defects, not a class. Two station bugs found and '
              'left. +0 native, x64 errors 0')
d['native_delta'] = 0
d['gold_delta'] = 0
d['measured']['pass147'] = (
    'DEPENDENCY LANE (build/lane_147.py re-asks the STATION per target): of the 31 liftable callees pass 141 '
    'mapped, 22 are still uninstalled and 0 render clean. Top gates with their own reasons: 0x100d9b20 9 rows '
    '(callee 0x1018fc40 declares 1 input, site supplies 12, cow_thiscall_cdecl); 0x10080dc0 7 rows (indirect '
    'bridge LITERAL target 0x10076ab0 site disagrees beyond the bound); 0x102abee0 5 rows (guest plumbing: guest '
    'call helper); 0x1031f6a5 4 rows (caller word sp0+0x4 used as both double and uint32_t); 0x1031b137 4 rows '
    'across three dependents (reads/writes machine registers, declares arg4/arg1/arg3); and 9 rows waiting on '
    'another not-native callee (a chain, not a rule). So the lane waits on the machine-register / literal-target '
    '/ contract decisions and on no-lift callees, not on a missing rule. COMPILE GATE (build/compilegate_140.py '
    're-run): only 5 live rows render classify-clean then fail the compiler - too many arguments x2 (100cff40, '
    '100ef4c0), invalid operands uint32_t & float x1 (10074380), undeclared identifier dest x1 (101a1580), '
    'incompatible pointer to integer x1 (102d2840). Four DIFFERENT defects, which is why the queue should not '
    'treat the compile gate as one class. TWO STATION BUGS NAMED (mine, not vendor): (1) 0x10067cd0 parentheses '
    'do not balance after the rewrite (open 68 close 69), gates 2 rows - the VENDOR text is balanced (checked '
    'stripped and raw), so a rewrite in nativeize.py consumes one ) too far; the guard returns None before the '
    'render is inspectable, so the next pass should log the body at each rewrite for that entry rather than '
    'guess; (2) 3 rows read the register <reg> with nothing declaring it before the use - a pass drops a '
    'declaration; the register guard already records that hoisting once took x64 errors 1->16, so the fix is to '
    'stop the REMOVAL. INVALID INSTRUMENT RECORDED: build/blockentry_147.py asked whether surviving guest '
    'spelling lives only inside block-entry case bodies but scanned the VENDOR lift, not the station render, so '
    'its 0 only-in-cases / 441 g->-elsewhere numbers mean nothing (of course vendor is full of g->); kept with a '
    'warning in its docstring, do not quote it. WHY NO UNIT BOOKED TODAY: the cheap candidate was a bit-pattern '
    'helper for 10074380 (float-typed member ANDed) - that is the float/int class already priced as LATENT (239 '
    'members, 0 live rows) whose faithful form is a named xi_bits32 beside docs/FLOAT_RULE.md (the guest ANDed '
    'the bit PATTERN; C (uint32_t)f converts and is wrong). Landing it properly needs helper+rule+arms; doing it '
    'to avoid a zero is the half-validated change the worklog warns about.')
d['next'] = ('In order: (1) the xi_bits32 float-bits helper beside docs/FLOAT_RULE.md plus the rule that uses '
             'it when an INTEGER operator (& | ^ ~) is applied to a float-typed member - books 10074380 today '
             'and retires the latent 239-member class honestly; prove no-drift because installed units were '
             'measured to do this 0 times; (2) the two station bugs above (paren span on 10067cd0, dropped '
             'register declaration on 3 rows); (3) the esp redesign against the pass-146 spec (handle a '
             'frame-feeding DEFINITION and a call in the expression); (4) guest plumbing 61 needs the '
             'shim-hoisting CONTRACT for rt_call_indirect/rt_cpuid (do NOT re-price as a name); (5) the 5-unit '
             'rename backlog build/rename_pending_133.json (2 judged gold). Do NOT re-price: the dependency lane '
             '(22 callees, 0 installable, causes listed), the compile gate as a class (5 rows / 4 defects), the '
             'walk-local esp rule, the three pass-144 rules, no-vendor-lift callees, p=self copies, PS2 waiver, '
             'scope-aware declaration fallback, float/int union as a blocker.')
d['board'] = board_from_readme()
d['recorded_at_commit'] = sha
json.dump(d, open(P, 'w', encoding='utf-8'), indent=1)
print('notes/last_pass.json recorded; board:', json.dumps(d['board'])[:300])
