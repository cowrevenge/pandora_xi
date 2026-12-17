"""Record pass 231 in notes/last_pass.json.

Pass 231 stayed in the pnx_frame group the user named and shipped the generator rule behind its
`callee-saved register` cell: the generated bridge carries the machine's ecx/edx/eax, and the bridge path was the
only conv_args caller that never handed them to the callee's declared register inputs - so 2,071 installed units
called a native callee with 0u where the guest passed a register, and the harness answered with
`fault ... @00000000`.
"""
import collections
import json
import os
import subprocess
import sys
import time

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'build'))
from record_pass_82 import board_from_readme                       # noqa: E402


def load_json_retry(path, tries=6, wait=4):
    last = None
    for _i in range(tries):
        try:
            return json.load(open(path, encoding='utf-8'))
        except Exception as exc:                                    # noqa: BLE001
            last = exc
            time.sleep(wait)
    try:
        txt = open(path, encoding='utf-8').read()
        return json.loads(txt[:txt.rfind('}') + 1] + '}')
    except Exception:                                               # noqa: BLE002
        raise last


P = os.path.join(ROOT, 'notes', 'last_pass.json')
d = load_json_retry(P)
sha = subprocess.run(['git', 'rev-parse', '--short', 'HEAD'], cwd=ROOT,
                     capture_output=True, text=True).stdout.strip()
st32 = load_json_retry(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'))
st64 = load_json_retry(os.path.join(ROOT, 'build', 'judge', 'verdicts.json'))
sweep = json.load(open(os.path.join(ROOT, 'build', 'bridgereg231_sweep.json'), encoding='utf-8'))
rows = sweep['changed']
gold32 = sum(1 for r in st32.values() if (r or {}).get('tier') == 'gold')
judged32 = len(st32)
trusted = sum(1 for r in st32.values() if (r or {}).get('tier') == 'gold' and r.get('verified'))
prev = int((d.get('board') or {}).get('judged_gold') or gold32)
tiers = collections.Counter((st32.get(e) or {}).get('tier') or 'unjudged' for e in rows)
new_gold = [e for e in rows if (st32.get(e) or {}).get('tier') == 'gold']

d['pass'] = 231
d['class'] = ('pass 231: pnx_frame again. The bridge call threw away the registers the bridge was carrying - '
              '2,071 units called a native callee with 0u where the guest passed ecx/edx/eax. Switch '
              'PNX_BRIDGEREGS231.')
d['native_delta'] = 0
d['gold_delta'] = gold32 - prev
d['group'] = ('Phase 3, group = pnx_frame (9,962 units). The cell was fail / callee-saved register (13 rows whose '
              'fingerprint still matches the bytes). The store label was a summary: the unmasked harness line on '
              'the two smallest rows read `fault 0/-1073741819 @00000000 ... esp=0fbc37d4/0fbc37d0` - side B calls '
              'through a value that was zeroed. That is why the probe reads the raw line now '
              '(build/csraw231.py), not the tier.')
d['rule'] = ('tools/nativeize.py (build/patch_bridgereg231.py): bridge_sub hands conv_args the site\'s own '
             '(ecx, edx, eax) slots as regvals, so a callee that DECLARES in_<reg> receives the value the guest '
             'put in that register instead of the filler\'s typed zero. It is wiring, not new authority: the same '
             'function reads those three slots twenty lines above for the positional parameters, and the direct '
             'call path has passed regvals since pass 91. Guards: a slot the site itself writes as 0u is left to '
             'the filler (nothing can move for the wrong reason) and for a method the ecx slot IS the object '
             'already handed, so it is not also passed as a register input. Measured first '
             '(build/regzero231.py, asking the shipping find_bridge_sites and callee_params): 2,071 installed '
             'units carry the defect, 0 of them gold on the counted judge, 3 gold on the x64 prover. '
             'build/sweep_bridgereg231.py renders every candidate both ways: 2,037 change text, 131 do not, and '
             '0 rows that ship today are refused by the rule. Seven arms PASS: 197/200 gained; 197/197 moved rows '
             'explained by a qualifying site; the call multiset (callee AND arity) identical so only argument '
             'expressions moved; 190 predicate NO cases with 0 moving; 150 outside rows with 6 moved, all 6 '
             'explained; 80 gold renders byte-identical; 25 rows compile ok at x64 AND x86.')
measured = {}
measured['pass231_evidence'] = (
    'the vendor text is the authority and it is unambiguous: cow_10029390.c calls '
    '`cow_bridge_10028c70(g, COW_IMG(COW_ADDR_LIFT_1002939B), 1u, (const CowU32[]){ g->esi }, g->ecx, g->edx, '
    'g->eax, 0u)` and that callee\'s published header is `void YmMcb_fn_10028c70(uint32_t param_1, uint32_t in_eax, '
    'uint32_t in_ecx, uint32_t in_edx)`. We emitted `(YmMcb_fn_10028c70(in_esi, 0u, 0u, 0u), 0u)` in a unit that '
    'holds those registers as its own parameters. After the rule: `(YmMcb_fn_10028c70(in_esi, in_eax, in_ecx, '
    'in_edx), 0u)`.')
measured['pass231_lesson'] = (
    'two instrument bugs, both found by measurement rather than reading. (1) An OFF/control copy of nativeize.py '
    'must be loaded from tools/: the module derives ROOT from __file__, so a copy under build/ looks for '
    'src/native in build/, every callee-header read comes back missing, and the control told me a working rule '
    'fired on nothing (the same trap earlier gave a bogus "no parameter list" refusal). (2) BD.compile_unit '
    'returns (status, errors, warnings) - comparing that tuple to ok failed 25 rows that compiled - and '
    'pnx_tail_<callee>_<caller> is a call to an installed unit even when the callee\'s own name ends in eight hex '
    'digits (fn_10010350), which had the shape arm blaming the rule for the unit\'s tail-seam lines.')
measured['pass231_release'] = (
    'released through build/rel225.py (the compiler over the whole tree at BOTH arches is the arbiter; baseline '
    'x64 ok=21280 fail=0, x86 ok=21280 fail=0 before it started): %d rows asked, the 9 frozen rows held. '
    'Released-row tiers in the store now: %s, of which %d gold.'
    % (len(rows), dict(tiers.most_common(6)), len(new_gold)))
measured['pass231_store'] = (
    'counted 32-bit judge: %d gold of %d judged, %d control-trusted. x64 backlog store %d rows / %d gold.'
    % (gold32, judged32, trusted, len(st64),
       sum(1 for r in st64.values() if (r or {}).get('tier') == 'gold')))
measured['pass231_next'] = (
    'the drain (paused for the release, then resumed) re-asks every row whose fingerprint moved, so the gold '
    'effect of this rule is booked by the queue, not by me. Next in the group with a current fingerprint: '
    'out-of-region write (9), call count (4), memory (13 - the group is walled, so only with new mechanism '
    'evidence), and the x87 stub side of pass 229, which is now the honest next rule because pass 229 made the '
    'caller supply the x87 state.')
d['measured'] = measured
d['board'] = board_from_readme()
d['sha'] = sha
json.dump(d, open(P, 'w', encoding='utf-8'), indent=1)
print('pass 231 recorded: gold %d (delta %s) of %d judged; released rows gold %d; tiers %s'
      % (gold32, d['gold_delta'], judged32, len(new_gold), dict(tiers.most_common(5))))
