"""Pass 195: is the standing drain actually producing gold, and what pool would?

The goal's number is gold on the 32-bit judge, and only ~500 of 21,280 installed rows have EVER been judged
there. My first pool (build/pool32.py) excluded any row judged on EITHER judge, which threw away the 12,446
rows that already have an x64 verdict - including the 4,882 that are gold there. Those are the rows most
likely to be gold on the judge that counts, and they have never been judged on it.

This prints the yield of what has actually been judged on the 32-bit judge, split by whether the row was
already judged on x64, so the pool order is chosen on numbers and not on hope.
"""
import collections
import json
import os

ROOT = os.getcwd()
os.chdir(ROOT)

x86 = json.load(open('build/judge/verdicts_x86.json', encoding='utf-8'))
x64 = json.load(open('notes/judged.json', encoding='utf-8'))
reg = json.load(open('notes/native_registry.json', encoding='utf-8'))


def tier(d, e):
    v = d.get(e)
    return (v or {}).get('tier') if isinstance(v, dict) else None


buckets = collections.defaultdict(collections.Counter)
for e in reg:
    here = tier(x86, e)
    there = tier(x64, e)
    key = ('judged here' if here else 'not judged here',
           'gold on x64' if there == 'gold' else ('judged x64' if there else 'never judged'))
    buckets[key][here or 'none'] += 1

print('%-16s %-14s %s' % ('32-bit state', 'x64 state', 'count / gold / trusted'))
for key in sorted(buckets):
    c = buckets[key]
    total = sum(c.values())
    gold = c.get('gold', 0)
    tr = sum(1 for e in reg
             if (x86.get(e) or {}).get('tier') == 'gold' and (x86.get(e) or {}).get('verified')
             and tuple(('judged here' if True else '',
                        'gold on x64' if tier(x64, e) == 'gold' else
                        ('judged x64' if tier(x64, e) else 'never judged'))) == key)
    print('%-16s %-14s %6d / %4d / %4d   %s'
          % (key[0], key[1], total, gold, tr, dict(c)))

# yield of the rows the drain has judged since the pool was 'never judged anywhere'
drained = [e for e in x86 if not tier(x64, e)]
print()
print('rows judged on the 32-bit judge that x64 never saw: %d, gold %d (%.1f%%)'
      % (len(drained), sum(1 for e in drained if x86[e].get('tier') == 'gold'),
         100.0 * sum(1 for e in drained if x86[e].get('tier') == 'gold') / max(1, len(drained))))
same = [e for e in x86 if tier(x64, e)]
print('rows judged on both: %d, gold here %d (%.1f%%)'
      % (len(same), sum(1 for e in same if x86[e].get('tier') == 'gold'),
         100.0 * sum(1 for e in same if x86[e].get('tier') == 'gold') / max(1, len(same))))
x64gold = [e for e in reg if tier(x64, e) == 'gold']
not_here = [e for e in x64gold if not tier(x86, e)]
print('x64-gold rows NOT yet judged on the 32-bit judge: %d  <-- the pool to drain next' % len(not_here))
c = collections.Counter(x86[e].get('why') for e in x86
                        if x86[e].get('tier') not in (None, 'gold'))
print('first mismatch over everything judged here:', c.most_common(8))
