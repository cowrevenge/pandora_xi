"""Pass 253: build the release list for the flag-word rule.

One entry per LINE (build/fx242.py reads --entries-file that way; a comma list is parsed as one entry, the
pass-127 trap). The list is the rows the SHIPPING predicate reaches - build/flagsafe253.py's `safe` set (a
by-name callee declares in_<flag>, the emitted argument there is a bare 0u/0, the caller uses in_<flag>, and
the unit has no out_<flag> channel that could have moved it). The release driver carries callers itself, so
this is the asked set, not the changed set.

Prints the count, the tier split and the bytes, and asserts the motivating row 10002840 is present.
"""
import json
import os

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
D = json.load(open(os.path.join(ROOT, 'build', 'flagsafe253.json'), encoding='utf-8'))
rows = [p for p in D['safe'] if p.get('safe_flags')]
entries = sorted({p['e'] for p in rows})
assert '10002840' in entries, 'the row that made pass 252 exclude flags is not in the release list'
with open(os.path.join(ROOT, 'build', 'ent253.txt'), 'w', encoding='utf-8', newline='\n') as fh:
    fh.write('\n'.join(entries) + '\n')
json.dump(entries, open(os.path.join(ROOT, 'build', 'pool253.json'), 'w', encoding='utf-8'), indent=0)
by = {}
for p in rows:
    by[p['tier']] = by.get(p['tier'], 0) + 1
print('release list: %d entries -> build/ent253.txt ; tiers %s ; bytes %d'
      % (len(entries), by, sum(p['bytes'] for p in rows)))
print('flags named: %s' % sorted({f for p in rows for f in p['safe_flags']}), flush=True)
