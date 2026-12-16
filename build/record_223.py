"""Record pass 223 in notes/last_pass.json (the stale re-ask covers every row whose bytes moved, gold first)."""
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
st32 = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
gold32 = sum(1 for r in st32.values() if (r or {}).get('tier') == 'gold')
judged32 = len(st32)
trusted = sum(1 for r in st32.values() if (r or {}).get('tier') == 'gold' and r.get('verified'))
reproved = sum(1 for r in st32.values() if (r or {}).get('tier') == 'gold' and r.get('fp'))
prev = int((d.get('board') or {}).get('judged_gold') or gold32)
try:
    pop = json.load(open(os.path.join(ROOT, 'build', 'stale223.json'), encoding='utf-8'))
except Exception:                                                  # noqa: BLE001
    pop = {}

d['pass'] = 223
d['class'] = ('pass 223: the stale re-ask now covers EVERY row whose bytes moved, not only the gold ones - the '
              'goal s third queue clause, run gold-first so the headline cannot quietly drift. The drain is working '
              'a 1,920-row stale queue; re-asking can also move a fail to gold because passes 207/219/221/222 '
              'changed what the judge compiles.')
d['native_delta'] = 0
d['gold_delta'] = gold32 - prev
d['group'] = ('the goal s own queue order: keep the 32-bit judge queue draining at all times - x64-gold rows never '
              'judged on 32-bit first, then never judged at all, THEN any unit whose bytes changed. Pass 220 '
              'implemented the fingerprint and XPOOL=stale for GOLD rows only; this completes the last clause.')
d['rule'] = ('build/patch_staleall223.py in build/queue32.py: XPOOL=stale returns every row in the store whose '
             'recorded fingerprint is missing or no longer matches the unit, its header, the generated shim and the '
             'stub arm - ORDERED gold rows first then everything else, so the headline is re-proved before the long '
             'tail. Rows already current are skipped, which is what makes the queue shrink. Reversible with '
             '--revert, which also proves pass 220 s fp/ts booking survives the revert.')
measured = {}
measured['pass223_population'] = (
    'build/stale223.py counted the queue with the SHIPPING fingerprint before shipping anything: store 2,269 rows '
    '(fail 1,444, gold 631, error 125, nocompile 18, noisy 33, hang 9, weak 4, silver 3, timeout 2); already '
    'current 304; STALE gold 328; STALE non-gold 1,637; total stale queue 1,965. The instrument carries a SUSPECT '
    'arm for the case where nothing is current (which would mean the fingerprint is never being stored); it did not '
    'fire, which is the evidence that pass 220 s booking works and the queue will actually drain.')
measured['pass223_state'] = (
    'The drain restarted on XPOOL=stale and is asking gold first: 16 of 1,920 rows in, 364 gold rows now carry a '
    'current fingerprint, store gold still 631 with 621 control-trusted - no gold lost to the re-proof so far. '
    'CHOICE WRITTEN DOWN, not asked: pool195.json (19,125 never-judged rows) is the biggest single gold lever, so '
    'the stale queue runs as a bounded window whose job is to re-prove the headline and harvest any fail-to-gold '
    'movement from the re-renders, after which the drain goes back to pool195. XPOOL=stale stays a re-runnable '
    'station now that fp is recorded, not a one-off campaign.')
measured['pass223_not_done'] = (
    'Verdicts whose fingerprint moved are NOT deleted - each is re-asked and overwritten with what the judge says '
    'now, and the board keeps gold rows re-proved against the bytes on disk this run as its own line so the '
    'difference stays visible instead of being folded into one number. Still open from the last three passes: the '
    'composition group (10043e40, 1005e300 fail callee-saved register; 1011d970 fail fault), the CRT wctomb name '
    'collision (101c49a0, 101c49b0), and the pass-218 declaration-site condition for the object-carrier typing.')
measured['pass223_stores'] = (
    'judged gold %d (was %d at the last board) of %d judged on the 32-bit judge, %d control-trusted, %d re-proved '
    'against the bytes on disk; native 21,184 / 21,505 = 98.5%%; x64 0 errors, x86 0 errors, pointer-width 0; '
    'classes offset-free 0 / 514; notes/WALL.md 4 groups; notes/COMPOSITION.csv 93 rows (21 by-name from pass 220, '
    '72 tail-seam from pass 222).' % (gold32, prev, judged32, trusted, reproved))
d['measured'] = measured
d['board'] = board_from_readme()
d['sha'] = sha
json.dump(d, open(P, 'w', encoding='utf-8'), indent=1)
print('pass 223 recorded: gold %d (delta %s) of %d judged, %d trusted, %d re-proved; stale pop gold=%d other=%d'
      % (gold32, d['gold_delta'], judged32, trusted, reproved,
         len(pop.get('gold_stale', [])), len(pop.get('other_stale', []))))
