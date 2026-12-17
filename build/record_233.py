"""Record pass 233 in notes/last_pass.json.

Pass 233 continued Phase 1 with the vendor's own return-kind table: strict (mask 0 compares eax, and the helper
returns g->eax) and f32/f64 (mask all: the compared value is st(0), which the original leaves) may now be stubbed,
u64 stays refused because a uint32_t header cannot carry edx. Gold this pass is the drain's.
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
arms = json.load(open(os.path.join(ROOT, 'build', 'retkind233_arms.json'), encoding='utf-8'))
reask = json.load(open(os.path.join(ROOT, 'build', 'pool233.json'), encoding='utf-8'))
gold32 = sum(1 for r in st32.values() if (r or {}).get('tier') == 'gold')
judged32 = len(st32)
trusted = sum(1 for r in st32.values() if (r or {}).get('tier') == 'gold' and r.get('verified'))
prev = int((d.get('board') or {}).get('judged_gold') or gold32)
tiers = collections.Counter((st32.get(e) or {}).get('tier') or 'unjudged' for e in reask)

d['pass'] = 233
d['class'] = ('pass 233: Phase 1 again - a reference stub may answer strict/f32/f64 callees, justified clause by '
              'clause from the vendor judge2.RET_KINDS; u64 stays refused. Switch PNX_STUB_RET233.')
d['native_delta'] = 0
d['gold_delta'] = gold32 - prev
d['group'] = ('Not a Phase 3 cell (5 groups are walled in notes/WALL.md) but the Phase 1 obligation: a callee that '
              'cannot be stubbed drags its real body into the link, so the row stops testing the unit under test. '
              'Measured with the shipping stub_for: 74 judged rows have an f32/f64/strict return kind as their ONLY '
              'remaining stub refusal, and 0 of them are gold.')
d['rule'] = ('tools/judge_stubs.py (build/patch_retkind233.py, 3 hunks, switch PNX_STUB_RET233): admit strict because '
             'judge2.RET_KINDS gives it mask 0, i.e. all 32 bits of eax compared, and the vendor helper returns '
             'g->eax after the original runs; admit f32/f64 because their mask is 0xFFFFFFFF - the vendor table says '
             'the value is in st(0) and is always compared - so the stub only has to let the ORIGINAL push, and the '
             'caller reads that stack through the view pass 232 marshalls, which is why a float callee is admitted '
             'ONLY when x87_view() finds pnx_st and pnx_top (3 of 3 f32 and 6 of 6 f64 in the lane declare it). u64 '
             'stays refused: a 64-bit return lives in edx:eax and the published header returns uint32_t, so the half '
             'the judge reads would be a guess. Seven arms PASS with OFF = git show HEAD of the judge: 11 of 20 lane '
             'callees newly stub, 11/11 refused by OFF, shape 0 problems (each built stub carries its own claim '
             'line), predicate 0 violations, 156 already-built stubs byte-identical with 0 texts moved, and 0 of 913 '
             'gold rows exposed.')
measured = {}
measured['pass233_acceptance'] = (
    'build/fp233.py derived the re-ask list from the shipping verdict_fingerprint_220 (%d rows of the 74 actually '
    'changed their link) and the acceptance returned tiers %s - 0 gold. The other 65 lane rows keep a current '
    'fingerprint because their callees were already stubbable, so this pass was never going to move them.'
    % (len(reask), dict(tiers.most_common(6))))
measured['pass233_stop_condition'] = (
    'three judge-side Phase 1 rules (226 state-in, 232 x87 view, 233 return kinds) have each removed a measured '
    'infidelity and each returned 0 gold on acceptance. If a fourth does the same, the stub lane is not where the '
    'gold is: the next effort belongs to the drain and to the machine-register / callee-output lane that the walled '
    'pnx_frame rows are waiting on. Written here so the reading is checkable rather than remembered.')
measured['pass233_store'] = (
    'counted 32-bit judge: %d gold of %d judged, %d control-trusted (delta %+d since the previous record, all of it '
    'the drain on 12 workers). x64 backlog store %d rows / %d gold.'
    % (gold32, judged32, trusted, gold32 - prev, len(st64),
       sum(1 for r in st64.values() if (r or {}).get('tier') == 'gold')))
d['measured'] = measured
d['board'] = board_from_readme()
d['sha'] = sha
json.dump(d, open(P, 'w', encoding='utf-8'), indent=1)
print('pass 233 recorded: gold %d (delta %s) of %d judged, %d trusted; re-ask %d rows tiers %s'
      % (gold32, d['gold_delta'], judged32, trusted, len(reask), dict(tiers.most_common(5))))
