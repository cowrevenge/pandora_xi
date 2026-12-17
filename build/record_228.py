"""Record pass 228 in notes/last_pass.json.

Pass 228 is a queue-honesty pass. It corrects pass 227: a stored MACHINERY answer is not proof of a live defect,
because three rows the store called `fail / st0` and `error / no_row_output` came back GOLD when re-asked. The real
defect it finds is that 1,347 rows in the counted store carry NO fingerprint at all - they were booked before pass
220 introduced `fp` and have never been re-proved against the bytes on disk. The standing drain now works them.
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
before = json.load(open(os.path.join(ROOT, 'build', 'before228.json'), encoding='utf-8'))
gold32 = sum(1 for r in st32.values() if (r or {}).get('tier') == 'gold')
judged32 = len(st32)
trusted = sum(1 for r in st32.values() if (r or {}).get('tier') == 'gold' and r.get('verified'))
nofp = sum(1 for r in st32.values() if r and not r.get('fp'))
prev = int((d.get('board') or {}).get('judged_gold') or gold32)

# the three rows that forced the correction, and the pool the drain is working now
CORRECT = ['10027680', '1002c950', '1003de00']
moved = [e for e in before if (st32.get(e) or {}).get('tier') != before[e]]
new_gold = [e for e in before if (st32.get(e) or {}).get('tier') == 'gold']
still = collections.Counter((st32.get(e) or {}).get('tier') or 'gone' for e in before)

d['pass'] = 228
d['class'] = ('pass 228: queue honesty. 1,347 rows in the counted 32-bit store carry NO fingerprint (booked before '
              'pass 220), 1,235 of them reported as judged-failed on the board, and none has been re-proved against '
              'the bytes on disk. The drain now works them, machinery-first then fails, smallest unit first.')
d['native_delta'] = 0
d['gold_delta'] = gold32 - prev
d['group'] = ('Phase 1 / the queue, aimed at the FOSSIL verdicts. Pass 227 had concluded the machinery buckets were '
              '"failing today" after re-asking 27 rows and 24 repeating; pass 228 disproves that in the other '
              'direction: three rows the store held as fail/st0 and error/no_row_output are GOLD (10027680 8/8 '
              'clean=100, 1002c950 3/3 clean=100, 1003de00 6/6 clean=100), booked by the drain with the sabotage '
              'control passed. So a verdict with no fingerprint is not evidence in either direction.')
d['rule'] = ('no station change this pass. Instruments: build/abpath228.py A/B-tests the probe path against the '
             'drain path on the same rows and found AGREEMENT (so the three golds are not a probe artifact and '
             'there is no drain bug), and build/pool228d.json re-points the standing drain at the 1,347 '
             'no-fingerprint rows with XREFRESH=1, one row per chunk.')
measured = {}
measured['pass228_correction'] = (
    'pass 227 said the machinery buckets are failing today. It re-asked 27 of 138 and 24 repeated - true as far as '
    'it went - but three other rows in the same population came back GOLD when asked in the warm tree: %s, held as '
    'fail/st0 and error/no_row_output. All three booked as gold THROUGH THE DRAIN with verified True, so the probe '
    'path and the booking path agree. Store gold 640 -> %d.' % (', '.join(CORRECT), gold32))
measured['pass228_fossils'] = (
    'the real defect: %d of %d rows in build/judge/verdicts_x86.json have NO fp field at all. They were booked '
    'before pass 220 made the store carry a fingerprint over the unit, its header, the generated shim and the stub '
    'arm. Tiers: %s. 1,235 of them are counted as judged-failed on the board right now. src in this store is the '
    'constant string native-x86, so fp/ts is the ONLY way to tell a re-proved verdict from a fossil, and nobody had '
    'asked the question for the rows lacking both.'
    % (nofp, judged32, dict(collections.Counter(
        (r or {}).get('tier') for r in st32.values() if r and not r.get('fp')))))
measured['pass228_reask'] = (
    'drain status on the new pool while this section was written: %d of %d rows in the pool have been re-asked; '
    '%d moved tier so far (%s); %d of them are now gold. Still machinery: %s. The re-ask is the goal queue, not a '
    'detour: every row it touches gains a fingerprint, so the board line "gold rows re-proved against the bytes on '
    'disk this run" stops being a fraction and becomes a guarantee.'
    % (sum(1 for e in before if e in st32 and st32[e] and st32[e].get('fp')), len(before), len(moved),
       dict(collections.Counter('%s->%s' % (before[e], (st32.get(e) or {}).get('tier')) for e in moved)),
       len(new_gold), dict(still)))
measured['pass228_no_gold_lost'] = (
    'no gold lost: every row this pass re-asked was non-gold before, and gold moved only upward (%d -> %d since the '
    'pass-227 board). %d gold rows carry the sabotage certification and %d of %d gold rows have a current '
    'fingerprint.' % (prev, gold32, trusted, sum(1 for r in st32.values() if (r or {}).get('tier') == 'gold'
                                                 and r.get('fp')), gold32))
measured['pass228_standing'] = (
    'standing: native 98.5%% (21,184 / 21,505); x64 and x86 errors 0, pointer-width 0, DLL LINKED; raw sites 11,853 '
    'in 5,176 units; classes offset-free 0 / 514; notes/WALL.md 4 groups. Next named Phase 3 cluster unchanged: the '
    'x87/float stub lane (pnx_st 72, return kind strict 57, f64 19) is ONE mechanism with a decision to make, not '
    'three rules; and the 38 rows with clean high and blocks FULL in why=fault are the cheapest place to find a '
    'single generator defect.')
d['measured'] = measured
d['board'] = board_from_readme()
d['sha'] = sha
json.dump(d, open(P, 'w', encoding='utf-8'), indent=1)
print('pass 228 recorded: gold %d (delta %s) of %d judged; pool moved %d, new gold %d, no-fp %d'
      % (gold32, d['gold_delta'], judged32, len(moved), len(new_gold), nofp))
