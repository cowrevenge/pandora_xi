"""PASS 142: record the pass that made the bridge surplus bound answer mixed headers."""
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

d['class'] = ('pass 142 made bridge_surplus_ceiling answer a callee header that MIXES plain positional '
              'parameters with arg_0xN stack words (it refused 30 of the 36 readable ones), so the literal-'
              'target indirect-bridge class fell 36 -> 20 and 13 units shipped. x64 errors 0')
d['native_delta'] = 13
d['gold_delta'] = 0
d['measured']['pass142'] = (
    'the ceiling asks the HIGHEST word the callee could read, not which word each parameter reads, and the two '
    'spellings answer that independently per this file\'s contract (a plain positional parameter consumes the '
    'next word in order, so at most word n_plain; arg_0xN resolves to the absolute pushed[N/4-1]), so '
    'ceiling = max(n_plain, max(off/4)) is the smallest bound consistent with the declaration. Genuinely '
    'undetermined cases still return (None, reason) (non-word offset, no header). PNX_BRIDGE_MIXED_CEIL=0 '
    'restores the refusal word for word. Arms (build/control_mixedceil_142.py): predicate - arithmetic right '
    '(arg_0x20,arg1 -> 8; arg1,arg2,arg_0x10 -> 4; arg_0x8,arg_0xc -> 3) and the bound STILL refuses 104 '
    'headers elsewhere, so not a rubber stamp; attributable - 12 of 13 ship ONLY with the rule, 100293f0 is a '
    'FREE ship credited to the pass; nodrift - 0 of 70 sampled installed units change render and 0 judged-gold; '
    'positive control - 3 of 4 released rows DO differ between switch states so the drift zero means something; '
    'compile - 13 passed the release gate at x64 AND x86. INSTRUMENT BUG CAUGHT: the first attributable arm '
    'printed "ship ONLY with the rule: 0 ... every released unit is a unit the rule moved" - impossible '
    'together. It drove build/install_127.py which SKIPS already-installed rows and I had just installed these '
    '13, so it rendered nothing and reported success over an empty sample. Fixed by gating in process '
    '(transpile + classify + compile both widths) and by printing INCONCLUSIVE when the ON arm ships nothing. '
    'Released 10004060,10011a00,1007d9c0,100c63d0,10127c00,10184c90,10184fe0,10185ca0,10284430,102af920,'
    '102cc930,102d1d30 (rule) + 100293f0 (free); 3,694 fresh HAZARDS rows. 5 panel-ready rows WITHDRAWN at the '
    'gate (10074380,100cff40,100ef4c0,101a1580,102d2840), four of them the known pass-140 compile defects - the '
    'panel ready list is classify-only, the release gate is the authority. CHOICE: extended the ceiling rather '
    'than raising OVERSUPPLY_MAX, which would let a mis-read site pass for every callee instead of keeping the '
    'bound per callee and evidence-based.')
d['next'] = ('In order: (1) the 20 rows still over the ceiling in the literal-target class - their surplus '
             'exceeds even the honest bound, so they need the indirect-call contract (judge-model), do not '
             're-price as a rule; (2) tail-call register outputs (22 rows, 17 gated on the single installed '
             'callee 0x1015db80); (3) the short-call sibling named in pass 141 (header-plain = declared + 3); '
             '(4) the 4 remaining compile-gate defects (10074380 float-typed member ANDed - latent 239-member '
             'float/int class; 100ef4c0 direct-path arity; 101a1580 scope, population 0; 102d2840 '
             'array-as-value); (5) the 5-unit rename backlog (build/rename_pending_133.json, 2 judged gold); '
             '(6) the 58-row esp class (esp-as-a-value redesign) then guest plumbing 57 and callee '
             'machine-registers 51. Do NOT re-price: no-vendor-lift callees (20 targets / 75 row-blockers, '
             'external-call wrapper), p=self copies, PS2-size waiver, rt_call_indirect/rt_cpuid as a name not a '
             'contract, scope-aware declaration fallback (0 rows), float/int union as a blocker (0 live rows).')
d['board'] = board_from_readme()
d['recorded_at_commit'] = sha
json.dump(d, open(P, 'w', encoding='utf-8'), indent=1)
print('notes/last_pass.json recorded; board:', json.dumps(d['board'])[:300])
