"""Pass 237: attribute the jump in the counted store before I report it.

The board says gold went 1,417 -> 1,773 and judged 5,432 -> 6,708 while I believed the drain was stopped (paused and
hard-killed before the composition check, and every probe since has used a private store). Two of those are
different claims and only one is comfortable: if the drain did the work before the kill, fine; if one of MY probes
booked into the counted store, then a private-scratch promise was broken and the number needs a caveat.

So read the store's own booking times (ts) and count rows per hour, and separately count rows whose verdict carries
the machine tier's fingerprint shape. Print the truth, then the report can say who did it.
"""
import collections
import json
import os

R = r'D:\Projects\Working\cowrevenge\pandora_xi'
store = json.load(open(os.path.join(R, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
print('rows in the counted store:', len(store))
by_hour = collections.Counter()
no_ts = 0
for v in store.values():
    ts = (v or {}).get('ts') or ''
    if not ts:
        no_ts += 1
        continue
    by_hour[ts[:13]] += 1
print('rows with no ts:', no_ts)
for h in sorted(by_hour)[-14:]:
    print('   %s  %5d' % (h, by_hour[h]))
# what did the machine tier contribute to the counted store?
reg = json.load(open(os.path.join(R, 'notes', 'native_registry.json'), encoding='utf-8'))
mach = {e for e, v in reg.items() if (v or {}).get('kind') == 'machine'}
mj = [e for e in mach if store.get(e)]
print('machine rows judged in the COUNTED store: %d of %d; tiers: %s'
      % (len(mj), len(mach), dict(collections.Counter((store[e] or {}).get('tier') for e in mj))), flush=True)
gold_m = [e for e in mj if (store[e] or {}).get('tier') == 'gold']
print('machine gold in the counted store: %d %s' % (len(gold_m), gold_m[:8]), flush=True)
print('total gold:', sum(1 for v in store.values() if (v or {}).get('tier') == 'gold'))
