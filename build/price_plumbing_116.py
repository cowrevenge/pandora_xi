"""Price the biggest remaining class: `guest plumbing left after rewrite` (47 + 25 live rows).

The classifier refuses a unit whose emitted text still contains a guest tell. These rows are the ones where the
REWRITER could not convert some call, so it left the vendor helper in place and the census records both facts:
'guest call helper,bare Guest pointer g ~ left: guest call helper[at)(double)arg_0x8; cow_thiscall(g, ...)' and
'runtime helper (the guest model leaking in),bare Guest pointer g ~ left: ...'.

What decides whether one rule moves the class is WHICH call survives and whether the refusal that made it
survive is recorded. Group by the surviving call shape.
"""
import collections
import csv
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                          # noqa: E402
import build as BD                                              # noqa: E402
import price_callees_52 as P52                                  # noqa: E402

layout, names, oracle = P52.ctx()
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
rows = list(csv.DictReader(open(os.path.join(ROOT, 'build', 'live_refusals_91.csv'),
                                encoding='utf-8', newline='')))
sel = [r for r in rows if 'guest plumbing left after rewrite' in (r.get('live_why') or '')]
print('rows: %d' % len(sel))

shape = collections.Counter()
tail = collections.Counter()
samples = []
for r in sel:
    e = (r.get('entry') or '').lower().replace('0x', '')
    w = r['live_why']
    m = re.search(r'left: (.*)', w)
    left = m.group(1) if m else w
    # the surviving guest call: name of the helper that stayed
    calls = re.findall(r'\b(cow_[a-z_0-9]+)\s*\(', left)
    key = ','.join(sorted(set(calls))) or '(no cow_ call named: %s)' % left[:60]
    shape[key] += 1
    # what the refusal for that call said (the reasons section)
    for part in w.split(' | '):
        if 'waits' in part or 'no reason' in part:
            tail[re.sub(r'0x[0-9a-fA-F]+', '0xX', part)[:120]] += 1
    if len(samples) < 12:
        samples.append((e, key, left[:150]))

print('\n=== which guest helper survived ===')
for k, v in shape.most_common(14):
    print('%4d  %s' % (v, k))
print('\n=== recorded waits/reasons ===')
for k, v in tail.most_common(10):
    print('%4d  %s' % (v, k))
print('\n=== samples ===')
for e, k, left in samples:
    print('  %s [%s]\n      %s' % (e, k, left))
json.dump({'shape': shape, 'tail': tail},
          open(os.path.join(ROOT, 'build', 'plumbing_116_price.json'), 'w'), indent=1)
print('\nwrote build/plumbing_116_price.json')
