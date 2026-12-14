"""PASS 143: record the pass that stopped blaming a machine-register write on a local variable."""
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

d['class'] = ('pass 143: callee_never_writes_reg stopped treating an assignment to a LOCAL variable named '
              '<reg> as a write to the machine register. In a NATIVE unit the only channels to a register at '
              'return are out_<reg> (shim-marshalled) and the return value, so a bare `eax = ...` cannot be '
              'one. Largest single rule release of the grind: +57 native, x64 errors 0')
d['native_delta'] = 57
d['gold_delta'] = 0
d['measured']['pass143'] = (
    'the class was 60 live rows refused with "a tail call to 0xX leaves N register output(s) ... the callee '
    'does not declare all of them as out_ parameters". build/tailouts_143.py broke the failure down per '
    '(row, register) by WHY the third authority (never-writes) failed: 71 pairs died on the assignment test, '
    '0 on a tooling gap (no-source/no-header) - so the refusal was entirely that test, not a blind '
    'instrument. THE RULE: the leniency fires only when the callee unit has NO remaining channel - if its '
    'text contains g->, Guest*, rd/wr accessors, COW_IMG, sp0 or cow_call_, or declares out_<reg>, the proof '
    'returns False exactly as before; PNX_TAIL_LOCAL_WRITES=0 restores the old refusal word for word. Arms '
    '(build/control_taillocals_143.py): population - asking the SHIPPING function, 126 of 126 (row,register) '
    'pairs proved, 0 refused, 60/60 rows fully covered; predicate - REAL sabotage because 126/126 made '
    '"it can still refuse" untested: rewrote an actual callee file (0x10001c80, ecx) to inject g->ecx=1u, '
    'then *out_ecx=1u, then a guest rd32 read; the shipping proof returned False for all three and True '
    'untouched, file restored from its own backup; attributable - gated IN PROCESS (transpile + classify + '
    'compile both widths), ON 58 of 60, OFF 0, 0 free ships; nodrift - sampled 120 and found 7 moved, so did '
    'NOT stop at a sample: build/tailouts_drift_full_143.py re-renders ALL 922 installed units whose vendor '
    'lift contains cow_tailcall both ways => 19 of 922 (2.1%) would move, 0 judged gold (14 unjudged, 5 '
    'already fail), 0 newly refused, and all 19 installed files still hold the old text, so no verdict is '
    'invalidated; compile - every released unit ok x64 AND x86. BOOKING: 57 shipped not 58 - 101e5490 '
    'rendered clean but is refused further on for a different reason this rule exposed (callee 0x101e4470 '
    'reads/writes machine registers n_in 9 n_outs 4), listed with that cause. 1032104e ships now, which '
    'reverses an earlier session\'s rise-ebx verdict and is stated rather than buried. CHOICE: loosened the '
    'PROOF not the CAP - relaxing OVERSUPPLY_MAX or trusting registry n_outs would make the station believe '
    'more with less evidence; the 32-bit judge stays the final referee on all 57. Probe bug re-earned: that '
    'regex must be built by CONCATENATION - %-formatting chokes on the literal % inside the character class '
    '(the shipping code already carries the same scar tissue).')
d['next'] = ('In order: (1) the 5 rows still over the literal-target ceiling need the INDIRECT-CALL CONTRACT '
             '(judge-model), do not re-price as a rule; (2) the short-call sibling (header-plain = declared + 3, '
             'named in pass 141); (3) the remaining compile-gate defects: 10074380 (float-typed member ANDed - '
             'latent 239-member float/int class, faithful fix is a bits helper beside docs/FLOAT_RULE.md), '
             '100ef4c0 (direct-path call arity), 101a1580 (scope; population measured 0), 102d2840 '
             '(array-as-value, the pointer machinery skips names containing [); (4) the 5-unit rename backlog '
             '(build/rename_pending_133.json, 2 judged gold - regenerate, delete the old pair, re-prove); '
             '(5) g->esp 58 (esp-as-a-value redesign), guest plumbing 57, callee machine registers 51. Do NOT '
             're-price: no-vendor-lift callees (20 targets / 75 row-blockers, external-call wrapper), p=self '
             'copies, PS2-size waiver, rt_call_indirect/rt_cpuid as a name not a contract, scope-aware '
             'declaration fallback (0 rows), float/int union as a blocker (0 live rows).')
d['board'] = board_from_readme()
d['recorded_at_commit'] = sha
json.dump(d, open(P, 'w', encoding='utf-8'), indent=1)
print('notes/last_pass.json recorded; board:', json.dumps(d['board'])[:300])
