"""PASS 167: which ACCESSOR FORM does each hand-written model actually need?

`hand_cross_model` (nativeize.py:3555) is ALL-OR-NOTHING and knows exactly four shapes:
  A rd32(COW_ADDR_X)                        with X in hand_constants()
  B wr32(COW_ADDR_X, v)                     with X in hand_constants()
  C rd32/wr32(b + (uint32_t)offsetof(T, f)) with T typed AND f a member layout_index emitted
  D COW_AS(T, e)                            with T typed
Anything else returns None and the row keeps the refusal naming the surviving tells.

The census only says `rd32(` / `wr32(` / `rd16(` survived, which is not a shape. So classify EVERY
accessor in each of the seven rows against those four predicates and tally which one to admit - and
note that C can decline for TWO different reasons (the regex does not match, or the member was never
emitted), which are different passes: the first is a crossing rule, the second is a fields.csv row.
"""
import collections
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

ROWS = ['100dc210', '101b40d0', '101b4140', '101b41a0', '101b41f0', '10306a9d', '103165a8']

typed = NZ.hand_typed_classes()
consts = NZ.hand_constants()
print('hand_constants: %d   typed classes: %d' % (len(consts), len(typed)))

CALL = re.compile(r'\b(rd8|rd16|rd32|rdf32|rdf64|wr8|wr16|wr32|wrf32|wrf64)\s*\(')
OFF = re.compile(r'\s*(.+?)\s*\+\s*\(uint32_t\)\s*offsetof\s*\(\s*(\w+)\s*,\s*(\w+)\s*\)\s*')

tally = collections.Counter()
for e in ROWS:
    t = I.vendor(e)
    masked = NZ._hand_mask(t)
    buckets = collections.Counter()
    detail = []
    for m in CALL.finditer(masked):
        end = NZ._hand_paren(masked, m.end() - 1)
        if end < 0:
            buckets['unbalanced'] += 1
            continue
        op = m.group(1)
        parts = NZ._hand_split_top(masked[m.end():end - 1])
        raw = t[m.start():end].replace('\n', ' ')
        if op == 'rd32' and len(parts) == 1 and re.fullmatch(r'COW_ADDR_\w+', parts[0].strip()):
            buckets['A rd32(COW_ADDR_X)' if parts[0].strip() in consts
                     else 'A-miss const not published'] += 1
        elif op == 'wr32' and len(parts) == 2 and re.fullmatch(r'COW_ADDR_\w+', parts[0].strip()):
            buckets['B wr32(COW_ADDR_X,v)' if parts[0].strip() in consts
                     else 'B-miss const not published'] += 1
        elif len(parts) in (1, 2) and OFF.fullmatch(parts[0]):
            mo = OFF.fullmatch(parts[0])
            cls, fld = mo.group(2), mo.group(3)
            key = NZ.typed_class_name(cls, typed)
            if key is None:
                buckets['C-miss class not typed (%s)' % cls] += 1
            elif fld not in typed[key]:
                buckets['C-miss member not emitted (%s.%s)' % (cls, fld)] += 1
            elif op in ('rd32', 'wr32'):
                buckets['C ok %s offsetof' % op] += 1
            else:
                buckets['C-width %s on a typed member' % op] += 1
        elif re.search(r'COW_IMG\s*\(', parts[0]):
            buckets['D base holds COW_IMG (%s)' % op] += 1
        else:
            buckets['E bare accessor %s(%s)' % (op, parts[0].strip()[:24])] += 1
        detail.append('%-14s %s' % (op, raw[:120]))
    print('\n=== %s' % e)
    for k, v in buckets.most_common():
        print('    %-46s x%d' % (k, v))
        tally[k] += v
    for d in detail[:4]:
        print('        %s' % d)

print('\n=== TALLY across the seven rows')
for k, v in tally.most_common():
    print('  %-46s x%d' % (k, v))
