"""The 28-row `no cow_fn_<e>(Guest*) body` class: what do those vendor units actually look like?

pick_unit_def (nativeize.py:2633) accepts a definition named cow_fn_<hex> or cow_lift_<hex>, or ONE remaining
Guest* definition, and refuses when there are two. So a row landing on this refusal either has no Guest*
definition at all, or has an ambiguous pair. Which one it is decides whether this is a name-recognition gap
(fixable by a rule) or an honest refusal (the unit has no model to lift).

This prints, for each row, the definitions the region actually contains, by running the file's own regex helper
rather than my own guess at the pattern.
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

rows = [r for r in csv.DictReader(open(os.path.join(ROOT, 'build', 'live_refusals_91.csv'),
                                       encoding='utf-8', newline=''))]
sel = [r for r in rows if 'no cow_fn_' in (r.get('live_why') or '')]
print('%d live rows say no cow_fn body' % len(sel))
WHY = collections.Counter()
ex = {}
for r in sel[:40]:
    e = (r.get('entry') or '').lower().replace('0x', '')
    p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
    if not os.path.exists(p):
        WHY['no vendor lift'] += 1
        continue
    txt = open(p, encoding='utf-8', errors='replace').read()
    region = txt.split('/* COW_ADAPTER BEGIN')[0]
    try:
        defs = NZ._unit_defs(region)
    except Exception as exc:                                     # noqa: BLE001
        defs = []
        WHY['raised %s' % type(exc).__name__] += 1
    names = [d.group(2) for d in defs] if defs else []
    guest = bool(re.search(r'\bGuest\s*\*', region))
    if not defs:
        # what does the file define at all?
        any_def = re.findall(r'^[A-Za-z_]\w*[\s\*]+\b(\w+)\s*\([^;]*?\)\s*\{', region, flags=re.M)
        key = 'no defs matched; %d plain C definitions, Guest* present=%s' % (len(any_def), guest)
        ex.setdefault(key, (e, (any_def[:3], region.strip().splitlines()[:3])))
    elif len(defs) > 1:
        key = 'AMBIGUOUS: %d definitions (%s)' % (len(defs), ', '.join(names[:3]))
        ex.setdefault(key, (e, names[:4]))
    else:
        key = 'one def named %s (no cow_fn_/cow_lift_ prefix)' % names[0]
        ex.setdefault(key, (e, names[0]))
    WHY[key] += 1
print()
for k, v in WHY.most_common(10):
    print('%4d  %s' % (v, k))
    print('        e.g. %s  %s' % (ex[k][0], str(ex[k][1])[:150]))
json.dump(dict(WHY), open(os.path.join(ROOT, 'build', 'nocowfn_106.json'), 'w', encoding='utf-8'),
          indent=1)
