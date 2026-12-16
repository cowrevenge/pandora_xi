"""Record pass 202 in notes/last_pass.json."""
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
st = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
gold = sum(1 for r in st.values() if (r or {}).get('tier') == 'gold')

d['class'] = ('pass 202: the shim was handing units their arguments in the wrong order. Group pnx_frame x '
              'fault. Found by asking the files the judge compiles: the unit declares one parameter order and '
              'the shim called in another, and every parameter is a uint32_t so C cannot see the swap.')
d['native_delta'] = 0
d['gold_delta'] = gold - int(d.get('board', {}).get('judged_gold') or gold)
d['group'] = ('pnx_frame x fault, 304 rows (195 at zero coverage), head 101201c0 (fail/fault blocks=0/16 '
              'clean=0). The full-tree scan: same 18,348 | PERMUTATION 2,829 | arity 92 | other 10 over 21,280 '
              'installed rows. Only 3 of the 2,829 are gold today; 199 are fail/fault. Head row evidence: '
              'declares (param_1, esi, in_eax, in_ecx, in_edx, arg_0x0, *out_esi), shim called '
              '(param_1, arg_0x0, esi, in_eax, in_ecx, in_edx, &out_esi_v) - so the body\'s in_ecx, the object '
              'of its tail call, was handed the value of in_edx.')
d['rule'] = ('build/patch_shimorder202.py: build the shim call as (name, expression) pairs from the SAME '
             'generators and _shim_arg, then ORDER THEM BY THE DECLARATION (args, which is what build_signature '
             'returns and what the header publishes to callers). Fail closed by greedy matching - if a complete '
             'matching does not exist the row keeps the generators\' order, which is the pre-202 behaviour word '
             'for word; PNX_SHIMORDER202=0 restores it for every row and the control verifies that switch '
             'equals HEAD. Also build/patch_envcap202.py: extra_srcs_env() trims COW_LIFT_EXTRA_SRCS to fit '
             'the Windows 32,767-character per-variable cap (from the END, since link_closure returns the '
             'most-needed callees first) and the 32-bit compile spawn retries without it on ValueError, so a '
             'machinery limit stops being booked as a verdict - it had just turned 6 rows into error.')
measured = {}
measured['pass202_arms'] = (
    'Seven arms, OFF = git show HEAD:tools/nativeize.py as a second module: population 120/120 flagged rows now '
    'agree; attributable 60/60 shims differ and 0 remain scrambled; shape 0 rows changed anything but the call '
    'line; predicate head row becomes same, 6 gold controls stay same, switch-off text equals HEAD; can-fail 0 '
    'of 150 outside rows; no-drift the rule moves NO unit and NO header across 120 installed gold rows; compile '
    '40/40 at x64 and x86.')
measured['pass202_honest_result'] = (
    'Released the 251 permutation rows the counted judge already has verdicts for and re-judged them: NO TIER '
    'MOVED, and the head row is still fail/fault blocks=0/16. So the scramble was real (the vendor lift proves '
    'what the callee reads) but it is NOT the binding constraint for that cell. The rule is kept because it '
    'removes a proven infidelity with all seven arms clean, and because 2,578 never-judged rows now carry the '
    'fixed shim before the standing drain reaches them - not because it bought gold. Do not re-claim it as a '
    'gold lever.')
measured['pass202_instrument_lessons'] = (
    'The rule was INERT on its first attempt: my emitted comprehension produced a list of one-element lists, so '
    'the fail-closed multiset test compared strings to lists and every row declined. A PNX_SHIMORDER202_DEBUG '
    'print inside the emitted code showed it. Two of my own arms were wrong before shipping (can-fail compared '
    'a fresh render against a stale on-disk shim; no-drift blamed this rule for unit text other passes changed) '
    '- compare OFF-render against ON-render. And the instrument first reported nine false permutations because '
    'it normalised &out_eax_v against out_eax, and invented an extra argument from the shim\'s (f(...), 0u) '
    'comma operator until the call was captured with a balanced-paren scan. Also: "present in the store" is not '
    '"re-judged now" - I read 251/251 done while the drain was at 30, so a snapshot (build/store_pre202a.json) '
    'now backs the comparison.')
measured['pass202_release'] = (
    'Tranche A 253 rows (251 asked + 2 from the pass-201 caller closure, which fired for the first time) and '
    'tranche B 2,578 never-judged rows released via build/rel202.py. Some tranche-B rows are REFUSED by the '
    'current station (stricter rules than when they shipped, e.g. "callee 0x10045190 reads/writes machine '
    'registers") and keep their old scrambled shim - counted, and they are the station\'s separate lane, not a '
    'silent pass.')
d['measured'] = measured
d['pass'] = 202
d['next'] = ('(1) whole-tree build must be 0 fail both widths after ~2,830 re-renders, then board + commit + '
             'push. (2) RESTART THE STANDING DRAIN (pool195.json, ~20k rows) - it is the biggest lever on the '
             'goal\'s number: rows already gold on x64 pass 62% on the 32-bit judge vs 4.6% for never-judged. '
             '(3) pnx_frame x fault still needs its own cause: the raw harness line comes from '
             'build/judge/proof_x86.json (it only holds the LAST chunk, so re-judge the row then read it). '
             '(4) Phase 1 stub fidelity 101cc4c0; PNX_REF_STUBS default only when 10 gold stays 10. '
             '(5) Phase 2 raw-call targets with 20+ sites, 0x10152ef0 (1,129) first.')
d['board'] = board_from_readme()
d['base_commit'] = sha
json.dump(d, open(P, 'w', encoding='utf-8'), indent=1, sort_keys=False)
print('recorded pass 202; gold_delta %s (store gold %d)' % (d['gold_delta'], gold))
print('board:', json.dumps(d['board'])[:220])
