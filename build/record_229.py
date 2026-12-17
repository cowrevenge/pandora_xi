"""Record pass 229 in notes/last_pass.json.

Pass 229 is a Phase 3 rule pass: the x87 lane's first mismatch traces to a STATION defect - the caller minted a
private scratch for the callee's pnx_st/pnx_top and then popped its own array, while the vendor lift shows one
shared floating-point stack. The rule shares the caller's own view when the callee declares it identically.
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
rows = json.load(open(os.path.join(ROOT, 'build', 'ent229.json'), encoding='utf-8'))
gold32 = sum(1 for r in st32.values() if (r or {}).get('tier') == 'gold')
judged32 = len(st32)
trusted = sum(1 for r in st32.values() if (r or {}).get('tier') == 'gold' and r.get('verified'))
prev = int((d.get('board') or {}).get('judged_gold') or gold32)
moved = [e for e in rows if e in st32 and (st32[e] or {}).get('tier') == 'gold']
now_tier = collections.Counter((st32.get(e) or {}).get('tier') or 'unjudged' for e in rows)

d['pass'] = 229
d['class'] = ('pass 229: Phase 3 by cause on the x87 lane. The station gave a callee a PRIVATE floating-point '
              'stack (&pnx_callee_st scratch) while the vendor lift pops the value from the SAME stack the caller '
              'uses; 611 installed units carry that split. The rule hands the callee the caller\'s own x87 view '
              'when the callee declares it at the same type. Switch PNX_X87_SHARE229.')
d['native_delta'] = 0
d['gold_delta'] = gold32 - prev
d['group'] = ('Phase 3, group = the x87 / multi-register stub lane (labels x87/frame parameter pnx_st, return kind '
              'strict / f64 / f32 / u64). Priced before writing: 276 distinct callees refused, and on the 1,387 '
              'judged rows that make calls, 60 rows have this lane as their ONLY stub blocker with 0 gold rows able '
              'to gain a stub (blast radius 0). The price then turned out to point at the wrong file.')
d['rule'] = ('tools/nativeize.py (patch build/patch_x87share229.py): in fill_reg_tail\'s x87 arm, when this unit is '
             'on the x87 path - the same flag that decides whether its signature carries double *pnx_st, unsigned '
             '*pnx_top, uint32_t pnx_fcw - and the callee declares pnx_st / pnx_top at textually the same type, '
             'pass our own parameter down instead of minting a scratch nobody reads, and exempt that position from '
             'the boundary-crossing loop. One vocabulary: X87_VIEW_PARAMS229 is read by the emitter AND the arm, so '
             'the declaration and the comparison cannot drift (pass 141\'s lesson). Fail closed; PNX_X87_SHARE229=0 '
             'restores the pre-pass behaviour word for word. Seven arms PASS: 608/611 gained, 0 worse; switch-off '
             'equals HEAD on all 611; shape compared as LINE MULTISETS (a positional zip invented 72,539 problems '
             'because the rule DELETES scratch declarations); predicate says NO to float*/uint32_t*/no-view callers '
             'and leaves pnx_fcw identical; 40 outside rows unmoved; 60 gold renders unmoved; 25 rows compile ok at '
             'x64 AND x86.')
measured = {}
measured['pass229_evidence'] = (
    'the vendor lift is the authority and it disagrees with our emitted text: '
    'vendor/cow_ffxi_disassembly/src/lifted/cow_10002e80.c does `cow_cdecl(g, COW_IMG(0x10002ee0u), 1, arg1); '
    'd3 = cow_take_float(g);` - the callee pushes and the caller pops ONE stack. Our unit for the same address '
    'declares `double pnx_callee_st = 0.0;`, passes `&pnx_callee_st` to the callee, and then pops `pnx_st, pnx_top`, '
    'its own array. The callee\'s value is dropped. 611 of 21,280 installed units carry that split, and 2,812 of '
    'their call sites declare the callee slots at exactly the type the station declares its own view '
    '(build/sharepop229.py).')
measured['pass229_stub_lane_was_the_wrong_half'] = (
    'the obvious fix was judge-side (let the reference stub marshal pnx_st/pnx_top/pnx_fcw, which is what pass 226 '
    'did for scalar Guest fields). Reading a real caller first showed the state was already thrown away BEFORE the '
    'stub ever saw it, so a stub change would have hidden a station defect behind a plausible verdict - the same '
    'shape of lesson as pass 226\'s x87 helpers "failed two proven gold units and fixed nothing". The stub side is '
    'now the honest next step for the 60 priced rows, with the caller actually supplying the state.')
measured['pass229_release'] = (
    'released through build/rel225.py (the compiler over the whole tree at BOTH arches is the arbiter, not the '
    'per-unit gate): baseline x64 21,280 ok / 0 fail and x86 21,280 ok / 0 fail, pointer-width 0; the 9 frozen rows '
    'held and 2 of the 611 are in that frozen set, left exactly as they were. The standing drain was stopped for the '
    'release and comes back on the stale queue, which re-asks exactly the rows whose bytes moved.')
measured['pass229_store'] = (
    'counted 32-bit judge now: %d gold of %d judged (%d control-trusted); of the 611 released rows the store holds '
    '%s and %d are gold so far (the re-ask is what converts them). x64 backlog store %d rows / %d gold.'
    % (gold32, judged32, trusted, dict(now_tier.most_common(6)), len(moved), len(st64),
       sum(1 for r in st64.values() if (r or {}).get('tier') == 'gold')))
measured['pass228_standing'] = (
    'standing: native 98.5%% (21,184 / 21,505); x64 and x86 errors 0; raw sites 11,853 in 5,176 units; classes '
    'offset-free 0 / 514; notes/WALL.md 4 groups; the drain owns pool195.json (4,318 x64-gold rows never judged on '
    'the counted judge) once this pass\'s re-ask empties.')
d['measured'] = measured
d['board'] = board_from_readme()
d['sha'] = sha
json.dump(d, open(P, 'w', encoding='utf-8'), indent=1)
print('pass 229 recorded: gold %d (delta %s) of %d judged; released rows gold so far %d; tiers %s'
      % (gold32, d['gold_delta'], judged32, len(moved), dict(now_tier.most_common(5))))
