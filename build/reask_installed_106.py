"""Rows whose gating callees are ALL already native - stale census lines the panel never re-asked.

The panel records what the generator said when it was last asked. Fifteen callees are installed now but were
not when some rows were refused, so those rows are refused on a fact that has since become true. This takes
every live row naming a `not native yet` callee and keeps only the rows where EVERY callee named in the refusal
is in the registry, i.e. nothing else stands in the way but the stale answer. Writing build/reask_installed_106.json.
"""
import csv
import json
import os
import re

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
rows = [r for r in csv.DictReader(open(os.path.join(ROOT, 'build', 'live_refusals_91.csv'),
                                       encoding='utf-8', newline=''))]
out = []
for r in rows:
    w = (r.get('live_why') or '')
    if 'not native yet' not in w:
        continue
    callees = [m.group(1).lower() for m in re.finditer(r'0x([0-9a-fA-F]{8})', w)]
    if callees and all(c in REG for c in callees):
        e = (r.get('entry') or '').lower().replace('0x', '')
        out.append(e)
out = sorted(set(out))
json.dump(out, open(os.path.join(ROOT, 'build', 'reask_installed_106.json'), 'w', encoding='utf-8'),
          indent=1)
print('%d rows have every gating callee already in the registry -> build/reask_installed_106.json' % len(out))
print(', '.join(out[:20]))
