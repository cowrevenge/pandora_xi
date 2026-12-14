"""PASS 161 typing probe: which CLASSES gate rows by an untyped offset?

The goal's step 1 is to type a class: collect every read and write through its this pointer, decide
each field's kind with evidence, write the struct into types/classes.h and add the offsetof/sizeof
checks to types/check32.c. The station refuses exactly that work with 'offset 0x.. not typed on
<Class>' - so group the live census by that sentence, per class, and list the offsets each class
needs. The class with the most rows behind the fewest offsets is the one to type next.
"""
import collections
import csv
import json
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
os.chdir(ROOT)

rows = list(csv.DictReader(open(os.path.join(HERE, 'live_refusals_91.csv'), encoding='utf-8')))
by_cls = collections.defaultdict(set)
offs = collections.defaultdict(set)
for r in rows:
    w = r.get('live_why') or ''
    for cls, off in re.findall(r'offset (0x[0-9a-f]+) not typed on (\w+)', w):
        by_cls[cls].add(r['entry'])
        offs[cls].add(off)
    for off, cls in re.findall(r'\b([A-Za-z_]\w*)\b.*?offset (0x[0-9a-f]+)', w):
        pass

if not by_cls:
    print('no rows carry that sentence; show what the untyped refusals actually say:')
    seen = collections.Counter()
    for r in rows:
        w = r.get('live_why') or ''
        for m in re.findall(r'[^;]*not typed[^;]*', w):
            seen[re.sub(r'0x[0-9a-f]+', 'N', m.strip())[:120]] += 1
    for k, n in seen.most_common(15):
        print('  %3d  %s' % (n, k))

print('\nclass                rows  distinct offsets needed')
for cls, es in sorted(by_cls.items(), key=lambda kv: -len(kv[1]))[:20]:
    print('  %-20s %4d  %s' % (cls, len(es), ' '.join(sorted(offs[cls]))))
    print('        rows: %s' % ' '.join(sorted(es)[:8]))

json.dump({k: sorted(v) for k, v in by_cls.items()},
          open(os.path.join(HERE, 'untyped_161.json'), 'w', encoding='utf-8'), indent=1)
print('\nwrote build/untyped_161.json')

# what does the layout index already know about these classes?
import layout_tools  # noqa: E402  (may not exist; guarded below)


def _probe(cls):
    try:
        return layout_tools.field_map(cls)
    except Exception:                                            # noqa: BLE001
        return None


for cls in list(by_cls)[:3]:
    print(cls, _probe(cls))
