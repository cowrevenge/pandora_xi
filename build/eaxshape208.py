"""PASS 208: what is the `eax` group actually made of? (read-only; the drain keeps judging)

Phase 3 step 1 for the second fix on this group. The store already carries enough to separate mechanisms
without re-judging anything: for each failed row I take the judge's own fields and the unit's structure.

Questions that decide the next fix:
  - is the row gated on a VALUE (high clean, full coverage: side B disagrees almost nowhere) or on COVERAGE
    (low clean: side B faults on most states, and `eax` is only the first thing the harness noticed)?
  - does the row make calls, and to whom - in particular does anything depend on a FROZEN row?
  - is there a shared callee across the group, which would mean one rule instead of 100?
"""
import io
import json
import os
import re
import sys
from collections import Counter, defaultdict

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
st = json.load(io.open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
REG = json.load(io.open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
frozen = set(json.load(io.open(os.path.join(HERE, 'ent207withheld.json'), encoding='utf-8')))

units = {}
for dp, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
    for f in fs:
        m = re.search(r'_([0-9a-f]{8})\.c$', f)
        if m:
            units[m.group(1)] = os.path.join(dp, f)

eax = [e for e, v in st.items() if (v or {}).get('tier') == 'fail' and (v or {}).get('why') == 'eax' and e in units]
print('eax rows with a unit: %d' % len(eax))

buckets = Counter()
callees = Counter()
callers_of_frozen = []
shapes = {}
for e in eax:
    v = st[e]
    t = io.open(units[e], encoding='utf-8', errors='replace').read()
    clean = int(v.get('clean') or 0)
    blocks = str(v.get('blocks') or '0/0')
    parts = blocks.split('/')
    full = len(parts) == 2 and parts[0] == parts[1] and parts[1] != '0'
    if clean >= 1900 and full:
        b = 'value-only (clean>=1900, full coverage)'
    elif clean >= 1900:
        b = 'clean but coverage short'
    elif clean == 0:
        b = 'clean=0 (faults everywhere)'
    else:
        b = 'mixed (0 < clean < 1900)'
    buckets[b] += 1
    inc = set(re.findall(r'#include\s+"[^"]*?_([0-9a-f]{8})\.h"', t))
    inc.discard(e)
    if inc & frozen:
        callers_of_frozen.append((e, sorted(inc & frozen)))
    for c in inc:
        callees[c] += 1
    shapes[e] = (clean, blocks, len(inc), len(t))

print('\nbuckets:')
for k, n in buckets.most_common():
    print('   %-42s %4d' % (k, n))

print('\ncallees shared across the group (top 12; a shared callee means ONE rule):')
for c, n in callees.most_common(12):
    print('   %-10s %-40s %4d rows   %s' % (c, (REG.get(c) or {}).get('name') or '?', n,
                                             'FROZEN' if c in frozen else ''))

print('\nrows that depend on a frozen row: %d' % len(callers_of_frozen))
for e, f in callers_of_frozen[:10]:
    print('   ', e, f)

# the smallest rows in each bucket - Phase 3 says take the smallest unit of the group
print('\nsmallest rows per bucket (candidate for the next fix):')
for k in buckets:
    rows = [(shapes[e][0], shapes[e][1], shapes[e][2], shapes[e][3], e) for e in eax
            if (('clean>=1900, full coverage' in k and shapes[e][0] >= 1900 and shapes[e][1].split('/')[0] == shapes[e][1].split('/')[1])
                or (k == 'clean but coverage short' and shapes[e][0] >= 1900)
                or (k == 'clean=0 (faults everywhere)' and shapes[e][0] == 0)
                or (k.startswith('mixed') and 0 < shapes[e][0] < 1900))]
    rows.sort(key=lambda r: r[3])
    print('  %-42s %s' % (k, [(r[4], r[3], 'clean=%s' % r[0], 'blocks=%s' % r[1]) for r in rows[:5]]))
    json.dump(sorted(r[4] for r in rows), io.open(os.path.join(HERE, 'eax_%s.json'
              % k.split('(')[0].strip().replace(' ', '_').replace('-', '')), 'w', encoding='utf-8'), indent=0)
