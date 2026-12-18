"""Record pass 235 in notes/last_pass.json."""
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
sus = json.load(open(os.path.join(ROOT, 'build', 'cfp235.json'), encoding='utf-8'))['suspects']
gold32 = sum(1 for r in st32.values() if (r or {}).get('tier') == 'gold')
judged32 = len(st32)
trusted = sum(1 for r in st32.values() if (r or {}).get('tier') == 'gold' and r.get('verified'))
prev = int((d.get('board') or {}).get('judged_gold') or gold32)
with_cfp = sum(1 for r in st32.values() if (r or {}).get('cfp'))

d['pass'] = 235
d['class'] = ('pass 235: a verdict is only as current as what the row LINKED. callee_fingerprint_235 + '
              'callees_of_235 in the shipping judge, cfp booked beside fp, and XPOOL=stale asks on the callee axis '
              'too. Switches PNX_CALLEEFINGERPRINT235, PNX_NATIVE_INDEX_SECS235.')
d['native_delta'] = 0
d['gold_delta'] = gold32 - prev
d['group'] = ('Phase 1 honesty, not a Phase 3 cell: verdict_fingerprint_220 hashes only the row OWN unit, header, '
              'shim and stub arm, so when a release re-renders a CALLEE every caller keeps a current fingerprint and '
              'stale walks past it although the exe that produced that verdict contained different code. Measured '
              'before touching anything: %d of the judged rows were proved against a callee file written after they '
              'were booked, and only %d of those are gold, so the fix is cheap in headline risk and releases ~%d '
              'frozen rows.' % (len(sus), sum(1 for e, s in sus.items() if s.get('tier') == 'gold'), len(sus)))
d['rule'] = ('tools/judge_native.py (build/patch_cfp235, patch_cfpcache235, patch_cfpdigest235, patch_cfpwalk235, '
             'patch_index235, patch_calleesof235) + build/queue32.py (patch_cfevidence235, patch_liftpred235, '
             'patch_board235): callee_fingerprint_235(entry) is deliberately SEPARATE from verdict_fingerprint_220 '
             '(folding callee bytes in would invalidate all stored fingerprints at once and conflate my unit moved '
             'with someone I call moved). It FOLLOWS THE STUB ARM because that is what the link contains: a stubbed '
             'callee calls the vendor original, so its own native .c is not in the row exe - only the header that '
             'generated the stub signature and the shim that generated the stub body are; unstubbed it is unit + '
             'header + shim; unreadable fails closed to a re-ask. A row booked BEFORE the stamp is judged on '
             'evidence, not on the missing field: with a stored cfp the test is exact, without one it asks whether '
             'any file the row links changed after it was booked (the first wiring re-asked 4,659 of 4,854 rows '
             'including 1,214 gold purely because cfp was absent). build/profile_cfp235.py found the real cost was '
             'NOT the hashes but native_files_for, whose staleness guard re-walks 21,280 files per call, so the '
             'EXISTING stale pool already paid ~7 minutes per start; the re-count is now bounded to 10 s and tested '
             'both ways (create, delete, and serve the deleted path while the window is open). 0.0026 s/row warm.')
measured = {}
measured['pass235_detection'] = (
    'the gate rewrites a REAL callee file and requires the caller stamp to move, then restores it and requires it '
    'back: touching callee 10001c80 of 100013c0 moved 48182e3be3ca3153 to 501a0f4e96ceac67 and restored exactly. The '
    'victim is chosen from the row OWN callee list; my first draft picked sorted(disk)[0], an unrelated file, which '
    'would have failed the assert on a rule that works.')
measured['pass235_arms'] = (
    'stale leads with the %d rows the probe PROVED have a moved callee; PNX_CALLEEFINGERPRINT235=0 drops 293 of the '
    '552 selected rows (the arm that can say NO); no row with both stamps current is re-asked; the 94 proven-moved '
    'rows the queue did NOT select are each individually explained (re-asked after the probe ran) with 0 '
    'unexplained; selection of 4,905 rows costs 13 s.' % len(sus))
measured['pass235_store'] = (
    'counted 32-bit judge: %d gold of %d judged, %d control-trusted (delta %+d since the previous record; the '
    'rule opened a 552-row re-ask and the drain runs 12 workers on noanswer,stale,pool195.json). %d rows now carry '
    'a callee stamp. x64 backlog store %d rows / %d gold.'
    % (gold32, judged32, trusted, gold32 - prev, with_cfp, len(st64),
       sum(1 for r in st64.values() if (r or {}).get('tier') == 'gold')))
measured['pass235_next'] = (
    'composition check is due (last run pass 230) and the callee scan built here is exactly what it needs to link '
    'real callees; then the machine-register / callee-output lane the walled pnx_frame rows wait on.')
d['measured'] = measured
d['board'] = board_from_readme()
d['sha'] = sha
json.dump(d, open(P, 'w', encoding='utf-8'), indent=1)
print('pass 235 recorded: gold %d (delta %s) of %d judged, %d trusted, %d rows carry cfp'
      % (gold32, d['gold_delta'], judged32, trusted, with_cfp))
