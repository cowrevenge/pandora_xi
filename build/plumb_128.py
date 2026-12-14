"""PASS 128: the 61 `guest plumbing left after rewrite` rows - one mechanism or many?

This is the class pass 121 paid off from (ARITH_PURE_CALLS was hand-typed where xi_native.h was the authority),
so it is worth re-grouping by the TELL the classifier named rather than by the class sentence. Print the tell
kinds and, for the runtime-helper family, the actual helper names - a class where one helper or one tell shape
dominates is a rule; a long tail of distinct shapes is a lane.
"""
import csv
import os
import re
from collections import Counter, defaultdict

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
rows = list(csv.DictReader(open(os.path.join(ROOT, 'build', 'live_refusals_91.csv'),
                                encoding='utf-8', newline='')))
sel = [r for r in rows if 'guest plumbing left after rewrite' in (r.get('live_why') or '')]
print('rows: %d' % len(sel))

c = Counter()
names = Counter()
by = defaultdict(list)
for r in sel:
    w = r['live_why']
    body = w.split(':', 1)[1] if ':' in w else w
    tells = [t.strip() for t in re.split(r',(?![^()]*\))', body) if t.strip()]
    kind = tuple(sorted({re.sub(r'0x[0-9a-f]+', '0xX', t)[:40] for t in tells}))
    c[kind] += 1
    by[kind].append(r['entry'])
    for m in re.finditer(r'\b(rt_[a-z_0-9]+|cow_[a-z_0-9]+|g->\w+|rd32|wr32|sp0|Guest)\b', w):
        names[m.group(1)] += 1

print('\ntell shapes (top 10):')
for k, n in c.most_common(10):
    print('   %3d  %s' % (n, ' | '.join(k)[:130]))
    print('         e.g. %s' % ', '.join(by[k][:5]))
print('\ntokens named (top 20):')
for k, n in names.most_common(20):
    print('   %4d  %s' % (n, k))
