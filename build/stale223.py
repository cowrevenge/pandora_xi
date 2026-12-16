"""PASS 223: what will XPOOL=stale ask once it covers every row whose bytes moved? Count before shipping.

Cheap (no judging): it calls the SHIPPING fingerprint over the counted store and separates gold from non-gold, so
the pass can say how many rows are actually being re-asked and confirm the order is gold-first. It also reports how
many rows are already current, because if that number is zero the fingerprint is not being recorded and the queue
would never drain.
"""
import importlib.util
import json
import os
import sys
import time

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))

spec = importlib.util.spec_from_file_location('jn_stale223', os.path.join(ROOT, 'tools', 'judge_native.py'))
J = importlib.util.module_from_spec(spec)
sys.modules['jn_stale223'] = J
spec.loader.exec_module(J)

st = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
t0 = time.time()
gold_stale, other_stale, current = [], [], []
tiers = {}
for e, v in sorted(st.items()):
    if not v:
        continue
    tier = v.get('tier')
    tiers[tier] = tiers.get(tier, 0) + 1
    try:
        now = J.verdict_fingerprint_220(e)
    except Exception:                                            # noqa: BLE001
        now = None
    if v.get('fp') and v.get('fp') == now:
        current.append(e)
        continue
    (gold_stale if tier == 'gold' else other_stale).append(e)

print('store rows: %d in %.0fs' % (len(st), time.time() - t0))
print('tiers           :', tiers)
print('already current : %d   (rows whose recorded fingerprint matches the bytes on disk)' % len(current))
print('STALE gold      : %d   <- asked first, this is the headline being re-proved' % len(gold_stale))
print('STALE non-gold  : %d   <- asked after; re-asking can move a row to GOLD' % len(other_stale))
print('total XPOOL=stale queue: %d' % (len(gold_stale) + len(other_stale)))
if len(current) == 0:
    print('SUSPECT: nothing is current - either the drain has not booked a fingerprint yet or fp is not being stored')
print('sample stale non-gold:', other_stale[:8])
json.dump({'current': len(current), 'gold_stale': gold_stale, 'other_stale': other_stale, 'tiers': tiers},
          open(os.path.join(ROOT, 'build', 'stale223.json'), 'w', encoding='utf-8'), indent=1)
print('wrote build/stale223.json', flush=True)
