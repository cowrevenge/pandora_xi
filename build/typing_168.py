"""PASS 168: the 9 rows the census blocks on `offset 0xN not typed on <class>` - one row per OFFSET, in the
five places it can break (the pass-165 chain), so the pass only claims what it can actually fix.

  (a) NO fields.csv row at all            -> ours to add, with the asking function as the evidence
  (b) a row exists but gen_classes dropped it -> ask types/UNKNOWN.csv why ('offset behind a previous member'
                                                is a real OVERLAY and needs a policy, not a row)
  (c) a row exists and was kept, but the member is not in layout_index.json -> a generator gap
  (d) emitted, but nativeize.member() still says no -> a keying/norm problem in the station
  (e) beyond the emitted extent of the class -> we do not know the class size; adding it claims a size
"""
import collections
import csv
import json
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)
os.chdir(ROOT)

import nativeize as NZ  # noqa: E402
import install_127 as I  # noqa: E402

rows = list(csv.DictReader(open(os.path.join(HERE, 'live_refusals_91.csv'), encoding='utf-8')))
want = collections.defaultdict(set)          # (class, offset) -> rows
for r in rows:
    w = r.get('live_why') or ''
    for m in re.finditer(r'offset (0x[0-9a-f]+) not typed on ([\w]+)', w):
        want[(m.group(2), m.group(1))].add(r['entry'])
print('distinct (class, offset) named by the census: %d over %d rows'
      % (len(want), len({e for v in want.values() for e in v})))

# (a) fields.csv rows we already have
fields = collections.defaultdict(list)
with open(os.path.join(ROOT, 'types', 'fields.csv'), encoding='utf-8', errors='replace') as fh:
    for d in csv.DictReader(fh):
        fields[(d.get('class') or '').strip().lower()].append((d.get('offset') or '').strip().lower())
# (b) the drop log
unknown = collections.defaultdict(list)
up = os.path.join(ROOT, 'types', 'UNKNOWN.csv')
if os.path.exists(up):
    with open(up, encoding='utf-8', errors='replace') as fh:
        for d in csv.DictReader(fh):
            unknown[(d.get('class') or '').strip().lower()].append(
                ((d.get('offset') or '').strip().lower(), (d.get('reason') or d.get('why') or '')[:60]))
# (c/d) what the generator actually emitted, and what the station can see
layout = NZ.load_layout()

by_class = collections.defaultdict(list)
for (cls, off), ents in sorted(want.items()):
    by_class[cls].append((off, sorted(ents)))

for cls, items in sorted(by_class.items(), key=lambda kv: -len({e for _o, es in kv[1] for e in es})):
    key = cls.lower().lstrip('c_')
    emitted = layout.get(key) or layout.get(cls.lower()) or {}
    have = fields.get(cls.lower()) or fields.get(key) or []
    unk = unknown.get(cls.lower()) or unknown.get(key) or []
    rows_here = sorted({e for _o, es in items for e in es})
    print('\n=== %s   (rows: %d) %s' % (cls, len(rows_here), ' '.join(rows_here)))
    print('    fields.csv rows for the class: %d   layout_index members: %d' % (len(have), len(emitted)))
    for off, ents in items:
        a = any(o == off for o in have)
        b = [(o, why) for o, why in unk if o == off]
        c = off in emitted or ('0x%x' % int(off, 16)) in emitted
        ask = NZ.member(layout, key, int(off, 16)) if emitted else None
        tag = ('(a) NO fields.csv row' if not a else
               '(b) dropped by gen_classes' if b and not c else
               '(c) row kept but not emitted' if not c else
               '(d) emitted, the station still says no' if ask is None else '(ok)')
        print('    %-9s rows=%-24s %s%s' % (off, ' '.join(ents)[:22], tag,
                                            ('  drop: %s' % b[0][1]) if b else ''))
