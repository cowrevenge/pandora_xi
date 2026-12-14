"""PASS 146: record the esp pricing pass - the rule was inert, reverted, and the redesign now has a spec."""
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

d['class'] = ('pass 146 priced the g->esp class (57 rows) with the station instead of a probe: the walk-local '
              'rule for `g->esp = sp2` was written and then REVERTED because the A/B showed it changes NOTHING, '
              'and the class is now a spec, not a guess. +0 native, x64 errors 0')
d['native_delta'] = 0
d['gold_delta'] = 0
d['measured']['pass146'] = (
    '48 of 58 rows refuse on `g->esp = sp2;` and esp_walk_lines solves only over env={sp0,g->esp}, so I taught '
    'the WALK (not the shared esp_affine, so the cheap fold that built installed units cannot drift) to '
    'remember assignments whose right side the same solver can place; only solvable right sides recorded, '
    'unknown names fall through to the existing refusal, PNX_ESP_LOCALS=0 for the control. STATION A/B '
    '(build/espab_146.py, shipping transpile both ways over all 57 rows): refusing OFF 57 -> ON 57, rendering '
    'clean 0 -> 0, rows whose verdict changed AT ALL: 0. Inert, so reverted (verified: ESP_LOCALS gone from the '
    'module, git diff clean on nativeize.py). My earlier PROBE claimed 11 resolvable - it re-implemented the '
    'solver and drifted, the pass-117 lesson, which is why the real measurement calls the shipping function. '
    'THE SPEC (build/espspec_146.py binary-searches the first body prefix the SHIPPING walk rejects, per row; '
    '57/57 attributed, 0 unexplained): 25 rows die on `g->esp = <local>` whose definition the walk could not '
    'place, 16 on a CALL inside a frame-feeding expression (t77 = cow_thiscall(g, COW_IMG(0x1000ed20u), '
    'sp0 - 0x10u, ...)), 14 on a DYNAMIC runtime size (sp2 = sp0 - 0x228u - ((eax*2u+5u & 0xffffff00u) | (eax*'
    '2u+5u & 0xfcu))), 2 on multiplication (edi = ecx * 0x30u + sp1 - 0x60u; and one t->g->esp SEH lift). The '
    'single mechanism is _ESP_ASSIGN: when a local right side feeds the frame (contains a frame base name) and '
    'esp_affine cannot place it, the walk returns None - it feeds the frame and we cannot place it. 39 of 57 '
    'need a frame address relative to a base that depends on a register value or on a callee: that is the '
    'redesign, not nine rules. WHY NOT SHIP THE 25: they do not move without the definition case, because the '
    'walk refuses one line EARLIER than the sentence suggests - shipping a rule that changes no output is how '
    'dead code accumulates in the file that decides verdicts. COMMITTED INSTRUMENTS: walkline_146.py (prefix '
    'attribution), espab_146.py (station A/B), espspec_146.py (cause table), espwhy_146.py, sp2_146.py, '
    'walkcheck_146.py, and the reverted patch_esplocals_146.py so the attempt is not re-derived.')
d['next'] = ('In order: (1) the 4 compile-gate rows for cheap units - 102d2840 array-as-value (the pointer '
             'machinery skips names containing [; an array passed where a uint32_t is wanted must go through '
             'uintptr_t), 100ef4c0 direct-path call arity, 10074380 float-typed member ANDed (latent 239 '
             'float/int members; faithful fix is a bits helper beside docs/FLOAT_RULE.md because the guest '
             'ANDed the bit PATTERN - C (uint32_t)f converts and is wrong), 101a1580 scope (population 0); '
             '(2) the esp REDESIGN against this pass spec (handle a frame-feeding definition and a call in the '
             'expression, not just the g->esp write); (3) guest plumbing 61 needs the shim-hoisting CONTRACT '
             'for rt_call_indirect/rt_cpuid (do NOT re-price as a name); (4) the 5-unit rename backlog '
             'build/rename_pending_133.json (2 judged gold - regenerate, delete the old pair, re-prove). Do NOT '
             're-price: the walk-local g->esp=<local> rule (0 of 57 change), any partial esp rule that omits a '
             'frame-feeding definition or a call in the expression, the three pass-144 rules, no-vendor-lift '
             'callees, p=self copies, PS2 waiver, scope-aware declaration fallback, float/int union as a blocker.')
d['board'] = board_from_readme()
d['recorded_at_commit'] = sha
json.dump(d, open(P, 'w', encoding='utf-8'), indent=1)
print('notes/last_pass.json recorded; board:', json.dumps(d['board'])[:300])
