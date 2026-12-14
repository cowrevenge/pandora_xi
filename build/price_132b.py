"""PASS 132 pricing: the two remaining typing gaps behind the 59 rows the far-offset rule did not release.

(A) SELF-AS-PARAMETER units. tools/mine_fields.py's mine_unit starts with
        binds = SELF_BIND.findall(body)          #  \bself\s*=\s*([^;]+);
        if not binds: return None, 0
    so a lift that takes `self` as the thiscall PARAMETER and never assigns it contributes NO fields at all -
    which is what the run reports as `class_but_no_self_fields` (5,949 units). CalcMove is the case in front of
    us: 10095680 is `cow_fn_10095680(Guest *g, uint32_t self, uint32_t arg)` and does `rd32(self + 0x170u)`,
    yet types/fields.csv has 4 CalcMove rows and none of them is 0x170. This counts how many units that is, and
    how many (class, offset) rows admitting them would add.

(B) CLASSES WITH NO STRUCT. `class CEnv not typed` is a different failure: the oracle names the class, but
    layout_index.json has no entry for it at all. This says, for each such class in the gated rows, how many
    field rows fields.csv has and what kinds they are - which separates "mined nothing" from "mined only
    unknowns" from "emitted nothing".
"""
import collections
import csv
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import mine_fields as M                                          # noqa: E402

LIFTED = M.LIFTED
SELF_ACC = M.SELF_ACC

oracle = M.load_oracle()
fields = collections.defaultdict(dict)
for r in csv.DictReader(open(os.path.join(ROOT, 'types', 'fields.csv'), encoding='utf-8', newline='')):
    fields[r['class']][int(r['offset'], 16)] = r
layout = json.load(open(os.path.join(ROOT, 'types', 'layout_index.json'), encoding='utf-8'))

PARAM_SELF = re.compile(r'\b(?:const\s+)?(?:uint32_t|unsigned\s+int|u32|CowU32)\s+self\b')

param_units = 0
new_rows = collections.Counter()
new_offsets = collections.defaultdict(set)
for fn in sorted(os.listdir(LIFTED)):
    m = re.match(r'cow_([0-9a-f]{8})\.c$', fn)
    if not m:
        continue
    addr = int(m.group(1), 16)
    cls = oracle.get(addr)
    if not cls:
        continue
    txt = open(os.path.join(LIFTED, fn), encoding='utf-8', errors='replace').read()
    body = txt.split('/* COW_ADAPTER BEGIN')[0]
    if M.SELF_BIND.findall(body):
        continue                                     # the miner already mines this one
    if not PARAM_SELF.search(body):
        continue
    acc, _n = M.mine_unit('self = this_parameter;\n' + body)
    if not acc:
        continue
    param_units += 1
    norm = M.norm_class(cls)
    have = {o for (c, o) in ((k, v) for k, v in fields.items() if M.norm_class(k) == norm)
            for o in [v]} if False else set(fields.get(cls, {}))
    for off in acc:
        if off not in have:
            new_rows[cls] += 1
            new_offsets[cls].add(off)

print('(A) self-as-parameter units the miner skips : %d' % param_units)
print('    new (class,offset) rows they would add  : %d on %d classes' % (
    sum(new_rows.values()), len(new_rows)))
for cls, n in new_rows.most_common(12):
    o = sorted(new_offsets[cls])
    print('      %-22s +%-4d rows   +0x%x .. +0x%x' % (cls, n, o[0], o[-1]))

# --- (B) classes the gated rows need that have no struct at all
gated_cls = collections.Counter()
for line in open(os.path.join(ROOT, 'build', 'gated_only_typing_132.txt')):
    pass
panel = list(csv.DictReader(open(os.path.join(ROOT, 'build', 'live_refusals_91.csv'),
                                 encoding='utf-8', newline='')))
for r in panel:
    for m in re.finditer(r'class (\w+) not typed', r.get('live_why') or ''):
        gated_cls[m.group(1)] += 1
print('\n(B) classes gated rows need that have NO struct')
print('    %-22s %5s %6s %8s  %s' % ('class', 'gated', 'rows', 'unknown', 'kinds'))
for cls, n in gated_cls.most_common(20):
    rows = list(fields.get(cls, {}).values())
    kinds = collections.Counter(r['kind'] for r in rows)
    print('    %-22s %5d %6d %8d  %s%s' % (cls, n, len(rows), kinds.get('unknown', 0),
                                           dict(kinds), '   IN LAYOUT' if cls in layout else ''))
print('\ntotals: gated rows blocked by an untyped class: %d, distinct classes %d' % (
    sum(gated_cls.values()), len(gated_cls)))
