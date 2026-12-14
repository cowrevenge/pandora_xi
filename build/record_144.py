"""PASS 144: record the pricing pass that killed three candidate rules with numbers."""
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

d['class'] = ('pass 144 shipped no units and priced THREE candidate rules to zero, after discovering the census '
              'sentences driving them were stale: the site-ecx thiscall-object rule (written, unit-proven, then '
              'REVERTED because it is inert), the 28-row unnameable arg_0xN class (model limit, not a reading '
              'gap), and the 21-row unmapped-parameter-name class (the caller really owes the value)')
d['native_delta'] = 0
d['gold_delta'] = 0
d['measured']['pass144'] = (
    'STALE CENSUS FOUND: 9 rows were attributed to "the callee takes an object (self) and the caller names '
    'none". The file contradicts itself there - the BRIDGE path treats the site ecx as the thiscall object '
    '("ecx was the object", nativeize.py:6606) while the DIRECT path (fill_reg_tail :2047) demands the caller '
    'own a self/this. I wrote the alignment (fire only when the caller has no object AND the site named ecx in '
    'regvals; note on the unit; PNX_SELF_FROM_ECX=0 restores the refusal). It passed predicate (shipping '
    'fill_reg_tail returns None with regvals={edx,eax} and [g->ecx] with ecx added) and nodrift (0 of 70 '
    'installed move) - but the POSITIVE CONTROL showed 0 of 3 candidate rows differ between switch states: '
    'remove the object test and those rows refuse one stage EARLIER on "bridge target 0xX reads/writes machine '
    'registers". Reverted via build/patch_selfecx_144.py --revert, verified zero SELF_FROM_ECX mentions and a '
    'clean git diff on nativeize.py. An inert rule in the file that decides verdicts is not a conservative '
    'keep. ARG_0XN CLASS (28 rows, biggest sub-reason of machine registers): refuse is "callee parameter '
    'arg_0x0 has no pushed word behind it (the 0 word(s) this site pushed)". Asked the file OWN dead-on-arrival '
    'authority (callee_param_written_first / proved_unused): proves 0 of 28 - the callee reads them. Walked the '
    'vendor text backwards from the call over its basic block: ALL 28 have NO pushes at the site, agreeing with '
    'the station s own count, so it is not my parser. Needs a contract about reads below a call return address '
    '(same family as the indirect-call contract), not a rule here. PARAMETER-NAME CLASS (21 rows: arg4, eax0, '
    'old_esi, eax_in, edx_after_call, r, target_byte): pass 124 already offers a typed zero when the callee '
    'unit shows dead-on-arrival and it did not fire; asked the callee text and 20 of 21 READ the parameter as '
    'their first mention (written_first False, proved_unused False), so the value genuinely comes from a caller '
    'that never produced it - refusing is correct; the last row s callee is not installed. FREE SHIPS: after '
    'refreshing the census to 424 live rows, the panel ship-now list is exactly the five known compile-gate rows '
    '(10074380, 100cff40, 100ef4c0, 101a1580, 102d2840) - the panel is classify-only and the release gate '
    'withdraws all five again. TOOLS committed: build/selfecx_144.py, control_selfecx_144.py, '
    'patch_selfecx_144.py (kept to retry once machine-registers moves), machreg_144.py, argpos_144.py, '
    'pushcheck_144.py, paramnames_144.py. RECURRING BUG (third tool, now a rule): building a regex with '
    '%-formatting when the character class contains a literal % raises not enough arguments for format string '
    '- use concatenation (the shipping code carries the same scar tissue at nativeize.py:2160).')
d['next'] = ('In order: (1) the 58-row g->esp class needs the esp-as-a-value REDESIGN - the largest class left '
             'that is a rule gap rather than a contract; (2) the 57-row guest-plumbing class needs the shim-'
             'hoisting CONTRACT decision for rt_call_indirect/rt_cpuid (do NOT re-price as a name); (3) retry '
             'the site-ecx object rule ONLY after the machine-registers class moves (build/patch_selfecx_144.py '
             'is kept for it); (4) the 4 compile-gate defects (10074380 float-typed member ANDed - latent 239 '
             'float/int members, faithful fix a bits helper beside docs/FLOAT_RULE.md; 100ef4c0 direct-path '
             'arity; 101a1580 scope, population measured 0; 102d2840 array-as-value, the pointer machinery '
             'skips names containing [); (5) the 5-unit rename backlog (build/rename_pending_133.json, 2 judged '
             'gold - regenerate, delete the old pair, re-prove). Do NOT re-price: the site-ecx object rule, the '
             'arg_0xN no-pushed-word class, the unmapped-parameter-name class, no-vendor-lift callees (20 '
             'targets / 75 row-blockers), p=self copies, PS2-size waiver, rt_call_indirect/rt_cpuid as a name '
             'not a contract, scope-aware declaration fallback (0 rows), float/int union as a blocker.')
d['board'] = board_from_readme()
d['recorded_at_commit'] = sha
json.dump(d, open(P, 'w', encoding='utf-8'), indent=1)
print('notes/last_pass.json recorded; board:', json.dumps(d['board'])[:300])
