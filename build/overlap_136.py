"""PASS 136: how many live rows are blocked on an offset that is in types/fields.csv but NOT in the struct?

`offset 0xX not typed on Class` is what the station says when the layout has no member there. Pass 132 fixed the
case where fields.csv never had the row (the 0x20000 ceiling) and pass 133 fixed the case where the miner never
saw the access (self as a parameter). There is a THIRD cause, and it is in tools/gen_classes.py, not in the
miner: a row that exists and is DECIDED, but that the generator dropped while building the struct - typically
because an earlier, wider member already covers the offset (the pass-81 narrowing rule frees a member only when
the recorded widths justify it), or because its kind came out unknown.

This separates the causes, per offset, on the LIVE rows only, and reports:
  - how many live rows are blocked on a dropped-but-decided offset (the prize for a gen_classes rule);
  - for each such offset, whether the preceding member's widths_seen would license narrowing it (a safe fix) or
    whether the two really are overlapping 4-byte reads (which needs a decision, not a rule);
  - how many are blocked on an unknown-kind row (listed, correctly, until width evidence arrives).

It reads types/layout_index.json (what the compiled layout really has) and types/fields.csv (what was decided),
so the comparison is with the generator's own output, not with a model of it.
"""
import collections
import csv
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))

fields = collections.defaultdict(dict)
with open(os.path.join(ROOT, 'types', 'fields.csv'), encoding='utf-8', newline='') as fh:
    for r in csv.DictReader(fh):
        fields[r['class']][int(r['offset'], 16)] = r
layout = json.load(open(os.path.join(ROOT, 'types', 'layout_index.json'), encoding='utf-8'))

rows = list(csv.DictReader(open(os.path.join(ROOT, 'build', 'live_refusals_91.csv'),
                                encoding='utf-8', newline='')))
NEED = re.compile(r'offset (0x[0-9a-f]+) not typed on (\w+)')

dropped_decided = collections.Counter()
dropped_unknown = collections.Counter()
never_recorded = collections.Counter()
rows_blocked = {'decided': set(), 'unknown': set(), 'never': set()}
detail = []

for r in rows:
    w = r.get('live_why') or ''
    for off_s, cls in NEED.findall(w):
        off = int(off_s, 16)
        have = {int(k, 16) for k in (layout.get(cls) or {})}
        if off in have:
            continue                                   # the layout has it; something else is the blocker
        frow = fields.get(cls, {}).get(off)
        if frow is None:
            never_recorded[cls] += 1
            rows_blocked['never'].add(r['entry'])
            continue
        if frow['kind'] in ('unknown', 'conflict', ''):
            dropped_unknown[cls] += 1
            rows_blocked['unknown'].add(r['entry'])
            continue
        dropped_decided[cls] += 1
        rows_blocked['decided'].add(r['entry'])
        # is the collision real? find the widest member that starts before it and still covers it
        cov = [o for o in have if o <= off < o + 8]
        pre = max(cov) if cov else None
        pre_row = fields.get(cls, {}).get(pre) if pre is not None else None
        detail.append((cls, '0x%x' % off, frow['kind'], frow['width'],
                       ('preceding member 0x%x width=%s widths_seen=%s' % (
                           pre, pre_row['width'], pre_row['widths_seen'] or '-')
                        if pre_row else 'no covering member found')))

print('LIVE rows blocked on an offset that fields.csv HAS but the struct lacks:')
print('   decided kind, dropped by the generator : %d rows, %d class(es)' % (
    len(rows_blocked['decided']), len(dropped_decided)))
for c, n in dropped_decided.most_common(12):
    print('      %-24s %d' % (c, n))
print('   listed unknown/conflict                : %d rows, %d class(es)' % (
    len(rows_blocked['unknown']), len(dropped_unknown)))
for c, n in dropped_unknown.most_common(8):
    print('      %-24s %d' % (c, n))
print('   never recorded at all                  : %d rows, %d class(es)' % (
    len(rows_blocked['never']), len(never_recorded)))
for c, n in never_recorded.most_common(8):
    print('      %-24s %d' % (c, n))

print('\nthe decided-but-dropped cases, with what is in the way:')
for cls, off, kind, width, why in detail[:22]:
    print('   %-22s %-7s %-8s w=%-3s  %s' % (cls, off, kind, width, why))
json.dump({'decided': sorted(rows_blocked['decided']), 'unknown': sorted(rows_blocked['unknown']),
           'never': sorted(rows_blocked['never'])},
          open(os.path.join(ROOT, 'build', 'overlap_136.json'), 'w'), indent=1)
print('\nwrote build/overlap_136.json')
