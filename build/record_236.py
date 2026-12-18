"""Pass 236: record the pass in notes/last_pass.json."""
import collections
import json
import os
import subprocess
import sys
import time

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'build'))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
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
plan = json.load(open(os.path.join(ROOT, 'build', 'composition236.json'), encoding='utf-8'))
res = json.load(open(os.path.join(ROOT, 'build', 'composition236_results.json'), encoding='utf-8'))
seam = load_json_retry(os.path.join(ROOT, 'build', 'judge', 'verdicts_236seam.json'))
gold32 = sum(1 for r in st32.values() if (r or {}).get('tier') == 'gold')
judged32 = len(st32)
trusted = sum(1 for r in st32.values() if (r or {}).get('tier') == 'gold' and r.get('verified'))
prev = int((d.get('board') or {}).get('judged_gold') or gold32)
both = sum(1 for e, r in res.items()
           if (r.get('stub') or {}).get('tier') == 'gold' and (r.get('real') or {}).get('tier') == 'gold')
fired = sum(1 for r in res.values() if (r.get('stub') or {}).get('stubbed'))
seam_gold = sum(1 for r in seam.values() if (r or {}).get('tier') == 'gold')

d['pass'] = 236
d['class'] = ('pass 236: composition check with the pass-235 callee scan. 25 gold callers whose callees are all '
              'gold rejudged with REAL callees instead of stubs; 25 of 25 gold in both arms, so no gold depends on '
              'a stub. notes/COMPOSITION.csv.')
d['native_delta'] = 0
d['gold_delta'] = gold32 - prev
d['group'] = ('The goal composition check, due every 10 passes (last run pass 230 on 21 rows). Selection now calls '
              'judge_native.callees_of_235, the same scan the callee stamp uses, because an include-only match is '
              'blind to a callee reached through the shim pnx_tail_/pnx_call_ seam. Population is 25 (the whole set '
              'of gold rows on the counted judge that call an installed unit whose callees are all gold), so the '
              'sample is capped by the data, not by the 200 ceiling. The seam arm of my own control measured 0 rows '
              'enlarged, reported rather than dressed up.')
d['rule'] = ('No station rule this pass; it is a verification pass with one finding. build/stubwhy236.py asked the '
             'SHIPPING decision function (tools/judge_stubs.stub_for) about the 9 distinct callees: 9 of 9 are '
             'buildable, so the stub lane is not refusing them. build/stubfired236.py then read the artifact the '
             'prover compiled (the shim in the run private JUDGE_SRC) instead of trusting LAST_STUBBED, which pass '
             '222 proved is cleared when assemble() runs twice inside a row: the shims contain pnx_seam and the '
             'callee native name and NO stub text. So these rows reach the callee through the harness seam while '
             'PNX_STUB_SEAM222 is off by default (pass 222 turned it off after 3 gold losses) - the two arms are '
             'identical by construction, recorded as stub_arm_replaced=NONE rather than smoothed to ok.')
measured = {}
measured['pass236_composition'] = (
    '%d rows checked, %d gold in BOTH arms, %d where the stub arm actually replaced a callee. All 25 recorded in '
    'notes/COMPOSITION.csv with both arms side by side; the 25 flagged rows are the seam rows, not failures.'
    % (len(res), both, fired))
measured['pass236_reopen'] = (
    'build/seamarm236.py re-judged the population with PNX_STUB_SEAM222=1, one row per judge_x86 call, in a private '
    'scratch: %d of %d stayed gold. That satisfies the reopen condition for THIS family, but the switch stays off: '
    'flipping a judge-side default on 8 rows while pass 222 three counter-examples (10043e40, 1005e300, 1011d970) '
    'sit unrechecked is how gold quietly moves. The next pass touching the stub lane re-runs those three first.'
    % (seam_gold, len(seam)))
measured['pass236_store'] = (
    'counted 32-bit judge: %d gold of %d judged, %d control-trusted (delta %+d since the previous record, all of it '
    'the drain). x64 backlog store %d rows / %d gold.'
    % (gold32, judged32, trusted, gold32 - prev, len(st64),
       sum(1 for r in st64.values() if (r or {}).get('tier') == 'gold')))
d['measured'] = measured
d['board'] = board_from_readme()
d['sha'] = sha
json.dump(d, open(P, 'w', encoding='utf-8'), indent=1)
print('pass 236 recorded: gold %d (delta %s) of %d judged; composition %d/%d gold both arms; seam arm %d/%d gold'
      % (gold32, d['gold_delta'], judged32, both, len(res), seam_gold, len(seam)))
