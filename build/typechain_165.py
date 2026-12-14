"""PASS 165: for each candidate (class, offset), where does the chain actually break?

The chain is: the access is in the vendor lift -> a row in types/fields.csv -> gen_classes keeps it ->
types/layout_index.json has it -> nativeize.member() stops refusing. A missing offset can fail at any
of those five steps, and the fix is different at each one:

  * no fields.csv row            -> the miner never saw it (this pass adds the row);
  * a fields.csv row that is NOT in layout_index.json -> gen_classes dropped it, and types/UNKNOWN.csv
    is where it writes the reason (a decided kind, a collision with a wider neighbour, ...);
  * in layout_index.json but still refused -> the station resolves the object to a DIFFERENT class
    than the one the row is filed under (the 'via X' spellings), which is a station bug, not a typing
    gap.

Prints, per candidate, exactly that.
"""
import csv
import json
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
os.chdir(ROOT)

CANDS = [('KO', '0x34139'), ('KO', '0x3413a'), ('VCalibrate2', '0x39498'),
         ('YmResourceFile', '0x40008'), ('YmScheduler', '0x38'), ('YmTask', '0x22'),
         ('YmTask', '0x40008')]

fields = {}
with open(os.path.join(ROOT, 'types', 'fields.csv'), encoding='utf-8') as fh:
    for d in csv.DictReader(fh):
        fields.setdefault((d['class'], str(d['offset']).lower()), []).append(d)

li = json.load(open(os.path.join(ROOT, 'types', 'layout_index.json'), encoding='utf-8'))
unk = {}
with open(os.path.join(ROOT, 'types', 'UNKNOWN.csv'), encoding='utf-8') as fh:
    for d in csv.DictReader(fh):
        unk.setdefault((d['class'], str(d['offset']).lower()), []).append(d)

for cls, off in CANDS:
    o = off.lower()
    key = (cls, o)
    fi = fields.get(key) or fields.get((cls, hex(int(o, 16)).lower())) or []
    hit = li.get(cls)
    fmap = hit if isinstance(hit, dict) else (hit[1] if isinstance(hit, (list, tuple))
                                              and len(hit) > 1 else {})
    want = int(o, 16)
    in_layout = any(int(k, 16) == want for k in fmap)
    print('\n=== %-16s %-9s  fields.csv=%s  layout_index=%s  UNKNOWN=%s'
          % (cls, off, len(fi), in_layout, len(unk.get(key, []))))
    for d in fi[:2]:
        print('    ROW  width=%-4s kind=%-8s name=%-14s kinds_seen=%s'
              % (d.get('width'), d.get('kind'), d.get('name'), d.get('kinds_seen')))
    for d in unk.get(key, [])[:2]:
        print('    UNKNOWN  c_type=%-12s state=%-28s reason=%s'
              % (d.get('c_type'), d.get('state'), d.get('reason')))
    if fmap and not in_layout:
        near = sorted((abs(int(k, 16) - want), hex(int(k, 16)),
                       fmap[k].get('c_type') if isinstance(fmap[k], dict) else '?')
                      for k in fmap)[:4]
        print('    nearest typed members: %s' % near)
        print('    -> the class IS typed and the offset is not; does a wider member cover it?')
        for k, v in fmap.items():
            try:
                base = int(k, 16)
            except ValueError:
                continue
            ctype = (v.get('c_type') or '') if isinstance(v, dict) else ''
            w = {'uint8_t': 1, 'int8_t': 1, 'uint16_t': 2, 'int16_t': 2, 'uint32_t': 4,
                 'int32_t': 4, 'float': 4, 'uint64_t': 8, 'double': 8}.get(ctype.strip(), 0)
            if not w and ctype.endswith('*'):
                w = 4
            if w and base <= want < base + w and base != want:
                print('       COVERED by %s (%s, width %d) -> collision, gen_classes dropped it'
                      % (k, ctype, w))
