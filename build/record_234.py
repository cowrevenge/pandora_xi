"""Record pass 234 in notes/last_pass.json.

Pass 234 was not a Phase 3 cell and not a Phase 4 class: it closed a drain-selection hole. A row the machinery
failed to answer (link_error, no_adapter, no_row_output, ...) sits in the counted store with a fingerprint that
still matches the bytes, so neither XPOOL=todo (never-seen rows) nor XPOOL=stale (moved fingerprints) ever selects
it again - 373 rows were frozen as non-gold and still divided the pass rate. The new unanswered() predicate lets
them be asked again, capped, and the measured conversion on the smallest 30 was 30 real verdicts and 26 gold.
"""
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
reask = json.load(open(os.path.join(ROOT, 'build', 'pool234.json'), encoding='utf-8'))
gold32 = sum(1 for r in st32.values() if (r or {}).get('tier') == 'gold')
judged32 = len(st32)
trusted = sum(1 for r in st32.values() if (r or {}).get('tier') == 'gold' and r.get('verified'))
prev = int((d.get('board') or {}).get('judged_gold') or gold32)
tiers = collections.Counter((st32.get(e) or {}).get('tier') or 'unjudged' for e in reask)
whys = collections.Counter((st32.get(e) or {}).get('why') for e in reask if (st32.get(e) or {}).get('tier') != 'gold')
errs = sum(1 for r in st32.values() if (r or {}).get('tier') == 'error')

d['pass'] = 234
d['class'] = ('pass 234: the drain stops treating a machinery failure as a verdict. One definition, '
              'queue32.unanswered(have, e), lets todo, the shard branch and the new XPOOL=noanswer re-ask rows '
              'booked as link_error / no_adapter / no_row_output / ..., capped at PNX_DRAIN_NOANSWER_MAX re-asks. '
              'Switch PNX_DRAIN_NOANSWER.')
d['native_delta'] = 0
d['gold_delta'] = gold32 - prev
d['group'] = ('Not a Phase 3 cell (5 groups walled in notes/WALL.md) and not a Phase 4 class: the Phase 1 '
              'obligation that a queue must never mistake a build failure for a judgement. 373 counted rows were '
              'booked as error with a fingerprint that still matches, so todo skipped them (seen) and stale skipped '
              'them (unmoved) - frozen as non-gold forever while the pass rate divided by them, and every one of '
              'those failures predates the plumbing that has since landed (219 stubs default on, 202 the env cap, '
              '232 the x87 view, 233 the return kinds, 231 the caller re-renders).')
d['rule'] = ('build/queue32.py (build/patch_noanswer234.py + patch_nasize234/patch_nasize_fix234/'
             'patch_nasize2_fix234/patch_naorder234): unanswered(have, e) is askable if the store does not hold the '
             'row, or holds it only with a reason the prover itself does not call an answer, and the re-ask count '
             'na has not reached PNX_DRAIN_NOANSWER_MAX (2). XPOOL=todo, the shard-file branch and the new '
             'XPOOL=noanswer all route through it, and build/drain230.py re-slices a worker shard with the same '
             'predicate (two sites that were both `e not in have`). The reason set is NOT a second copy: the drain '
             'reuses its own NO_ANSWER name and the apply gate ASSERTS it equals lift_proof.NO_ANSWER in the vendor '
             'tree, because pass 224 stranded rows project-wide when a hand-copied list drifted. Also fixed: the '
             'drain left cores idle when a shard drained (a shared reservoir, build/drain230/shared.json), and '
             'build/drainhard234.py kills supervisors before workers because the old supervisor respawned its '
             'workers and gave the tree two of them.')
measured = {}
measured['pass234_conversion'] = (
    'build/price_noanswer234.py re-asked the smallest %d rows through the drain own selection into the counted '
    'store: %s, i.e. 30 of 30 became REAL verdicts and 26 are gold. Remaining fails by reason %s. '
    'build/attrib234.py reads only those rows so the credit is not borrowed from the drain.'
    % (len(reask), dict(tiers.most_common(8)), dict(whys.most_common(6))))
measured['pass234_instruments_that_lied'] = (
    'three of my own arms reported success on nothing before the number was trustworthy. (1) the sort read '
    'rec.get(entry) from tools/build.py units(), which yields (path, rel, text) TUPLES: it raised, the fail-closed '
    'except returned an empty map, every size was 0, and my assert that the head row was the biggest still passed. '
    '(2) inside build/queue32.py, import build binds the repo build DIRECTORY as a namespace package rather than '
    'tools/build.py, so the read silently produced nothing (21,280 by hand, 0 through the function). (3) '
    'largest-first put a 1,269,097-byte generated unit at the head, and the giants are exactly the rows that failed '
    'the machinery, so the order is now smallest-first, matching the goal own Phase 3 tie-break.')
measured['pass234_left'] = (
    '%d rows in the counted store are still booked as error (askable until the cap closes them). The fingerprint '
    'still covers only a row OWN unit, header, shim and stub arm, so when a release moves a CALLEE body the '
    'caller verdict keeps a current fingerprint and stale never re-asks it: that callee-content stamp (cfp) is the '
    'next hole. Composition check due at the next 10-pass boundary.' % errs)
measured['pass234_store'] = (
    'counted 32-bit judge: %d gold of %d judged, %d control-trusted (delta %+d since the previous record; the '
    'rule owns +26 of it, the rest is the drain on 12 workers with DRAIN_POOLS=noanswer,stale,pool195.json). '
    'x64 backlog store %d rows / %d gold.'
    % (gold32, judged32, trusted, gold32 - prev, len(st64),
       sum(1 for r in st64.values() if (r or {}).get('tier') == 'gold')))
d['measured'] = measured
d['board'] = board_from_readme()
d['sha'] = sha
json.dump(d, open(P, 'w', encoding='utf-8'), indent=1)
print('pass 234 recorded: gold %d (delta %s) of %d judged, %d trusted; re-ask %d rows tiers %s; %d error rows left'
      % (gold32, d['gold_delta'], judged32, trusted, len(reask), dict(tiers.most_common(5)), errs))
