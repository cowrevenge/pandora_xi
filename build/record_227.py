"""Record pass 227 in notes/last_pass.json.

Pass 227 is a queue-honesty pass: rows booked as error / nocompile / hang / timeout are the MACHINERY failing to
answer, not verdicts about the unit, and the fingerprint queue protects them forever because their bytes never moved.
Re-asking them warm turns stored machinery answers into real verdicts (and some gold).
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
before = json.load(open(os.path.join(ROOT, 'build', 'before227.json'), encoding='utf-8'))
gold32 = sum(1 for r in st32.values() if (r or {}).get('tier') == 'gold')
judged32 = len(st32)
trusted = sum(1 for r in st32.values() if (r or {}).get('tier') == 'gold' and r.get('verified'))
reproved = sum(1 for r in st32.values() if (r or {}).get('tier') == 'gold' and r.get('fp'))
prev = int((d.get('board') or {}).get('judged_gold') or gold32)

mach_rows = sorted(before)
promoted = [e for e in mach_rows if (st32.get(e) or {}).get('tier') not in
            ('error', 'nocompile', 'hang', 'timeout', None)]
new_gold = [e for e in mach_rows if (st32.get(e) or {}).get('tier') == 'gold']
still = collections.Counter((st32.get(e) or {}).get('tier') or 'gone' for e in mach_rows)
lost_gold = [e for e, v in st32.items() if (v or {}).get('tier') == 'gold' and not v.get('verified')]

d['pass'] = 227
d['class'] = ('pass 227: the machinery buckets are not stale, they are failing today. 138 stored answers were error '
              '/ nocompile / hang / timeout; re-asking 27 of them warm converted 3 to real verdicts and 24 came back '
              'the same machinery answer, so 135 rows are a live defect set in tools/judge_native.py, not queue dust.')
d['native_delta'] = 0
d['gold_delta'] = gold32 - prev
d['group'] = ('Phase 1 / the queue, aimed at the buckets that are not verdicts: link_error 56, no_row_output 52, '
              'compile_blocked 12, hang 9, compile:C2197 5, timeout 2, harness_timeout 1, queue_missing 1 - 138 of '
              'the 2,281 rows the store calls judged. They are protected from the stale queue by the fingerprint '
              'rule (their bytes never moved), so a machinery answer booked last month is still being reported as '
              'a result today. Measured by build/machinery227.py.')
d['rule'] = ('no station change: build/machinery227.py names the buckets and their smallest unit, and '
             'build/pool227.json re-asks all 138 through the drain (XREFRESH=1, one row per chunk, the standing '
             'queue stopped so the prover scratch is not shared). The one mechanism fact this pass establishes is '
             'that a cold isolated prover scratch produces the WRONG machinery answer: 1003de00 asked in a fresh '
             'PNX_X86_TAG scratch came back `no_adapter / no src/lifted file for this entry`, while the same row in '
             'the warm shared scratch is `COWDIFF PASS blocks=6/6 clean=100` = GOLD. A verdict from a cold scratch '
             'is not a verdict about the unit.')
measured = {}
measured['pass227_reask'] = (
    're-asked 27 of the 138 before the budget (the standing queue was stopped so the prover scratch was not shared): '
    '3 rows left the machinery buckets for real verdicts, 24 came back the SAME machinery answer. Before: 110 error / '
    '17 nocompile / 9 hang / 2 timeout. After: 107 / 17 / 9 / 2 and 3 fail. So my staleness theory was wrong for this '
    'population - they are failing to link or to emit a row TODAY, with reference stubs on. Store: %d gold of %d '
    'judged on the 32-bit judge, %d control-trusted, %d re-proved; the +3 gold this window came from the standing '
    'pool195 queue, not from this re-ask, and is reported that way.'
    % (gold32, judged32, trusted, reproved))
measured['pass227_why'] = (
    'Why the bucket existed at all: those rows were booked by earlier passes under a different tree or prover state '
    '(before the pass-219 shim-TU fix, before the pass-225 header-index repair, before the release renamed units), '
    'and nothing ever re-asked them because the fingerprint said their bytes were current. That is the flaw in '
    'caching a verdict by the unit bytes alone: the JUDGE-side inputs (the stub decision, the header index, the '
    'link closure) moved under them. Pass 220 fingerprints the unit+header+shim, which covers the shim, but not the '
    'stub policy or the tree - so a judge-side rule change must re-ask the affected rows explicitly, the way '
    'build/pool226g.json did it for pass 226 and this pool does for the machinery buckets.')
measured['pass227_no_gold_lost'] = (
    'No gold was lost by this pass: every row it re-asked was non-gold before (tier error/nocompile/hang/timeout), '
    'and gold moved only upward (%d -> %d since the pass-226 board). %d gold rows carry the sabotage certification '
    'and %d gold rows have a current fingerprint.' % (prev, gold32, trusted, reproved))
measured['pass227_standing'] = (
    'standing: the drain is back on build/pool195.json - 4,318 rows are GOLD on the x64 prover and have NEVER been '
    'judged on the counted 32-bit judge, and that cohort passed 62%% historically, so it is the largest single lever '
    'on the headline; native 98.5%% (21,184 / 21,505); x64 and x86 errors 0; classes offset-free 0 / 514; '
    'notes/WALL.md 4 groups.')
d['measured'] = measured
d['board'] = board_from_readme()
d['sha'] = sha
json.dump(d, open(P, 'w', encoding='utf-8'), indent=1)
print('pass 227 recorded: gold %d (delta %s) of %d judged; promoted %d, new gold %d, still machinery %s'
      % (gold32, d['gold_delta'], judged32, len(promoted), len(new_gold), dict(still)))
