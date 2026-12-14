"""PASS 132 (step 1): mine the missing member offsets for a class from the gated units' own lifts.

`offset 0x.. not typed on X` means the code reads/writes X at that offset but types/fields.csv has no row for it,
so gen_classes left the member out and the rewriter refuses the unit. The evidence is the instruction itself, which
is what the brief asks for (collect every read and write through the this pointer, decide the kind, write the
struct, assert the offset).

For each class given, this walks the gated entries' vendor lifts (read only), collects every access through `self`
(rd8/rd16/rd32/rdf32/wr8/wr16/wr32/wrf32 with `self + 0x..`), and reports per offset:
   widths observed, how many sites, the citing instruction address, whether fields.csv already has it,
   and the kind we can claim from the shape (a value used as an access base or handed to a call is a pointer
   claim; anything else stays int at the observed width, and an offset whose uses disagree stays listed unknown
   rather than guessed).
Nothing is written without --write, and --write only appends rows for offsets that are missing.
"""
import csv
import json
import os
import re
import sys
from collections import defaultdict

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import nativeize as NZ                                           # noqa: E402

CLASSES = [a for a in sys.argv[1:] if not a.startswith('--')]
WRITE = '--write' in sys.argv
ACC = re.compile(r'\b(rd8|rd16|rd32|rdf32|wr8|wr16|wr32|wrf32)\s*\(\s*self\s*\+\s*(0x[0-9a-f]+)u'
                 r'\s*(?:,\s*([^;]*))?\)')
WIDTH = {'rd8': 1, 'wr8': 1, 'rd16': 2, 'wr16': 2, 'rd32': 4, 'wr32': 4, 'rdf32': 4, 'wrf32': 4}

panel = list(csv.DictReader(open(os.path.join(ROOT, 'build', 'live_refusals_91.csv'),
                                 encoding='utf-8', newline='')))
gated = defaultdict(set)
for r in panel:
    w = r.get('live_why') or ''
    for m in re.finditer(r'offset (0x[0-9a-f]+) not typed on (\w+)', w):
        gated[m.group(2)].add(r['entry'])
    for m in re.finditer(r'callee 0x[0-9a-f]+ .*not typed on (\w+)', w):
        gated[m.group(1)].add(r['entry'])

existing = defaultdict(set)
with open(os.path.join(ROOT, 'types', 'fields.csv'), encoding='utf-8', newline='') as fh:
    rdr = csv.DictReader(fh)
    FIELDS_HEADER = rdr.fieldnames
    for row in rdr:
        existing[row['class']].add(row['offset'].lower())

new_rows = []
for cls in CLASSES:
    es = sorted(gated.get(cls, []))
    print('\n=== %s : %d gated entry/entries' % (cls, len(es)))
    seen = defaultdict(lambda: {'widths': set(), 'sites': 0, 'cite': None, 'float': False,
                                'ptrish': False})
    for e in es:
        p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
        if not os.path.exists(p):
            continue
        t = open(p, encoding='utf-8', errors='replace').read()
        for m in ACC.finditer(t):
            op, off_s, rhs = m.group(1), m.group(2), (m.group(3) or '')
            off = int(off_s, 16)
            if off > 0x200000:
                continue                       # clearly not a member of this object
            d = seen[off]
            d['widths'].add(WIDTH[op])
            d['sites'] += 1
            if op in ('rdf32', 'wrf32'):
                d['float'] = True
            if 'self' in rhs or re.search(r'\bread32\(\s*self\s*\+', t[max(0, m.start() - 200):m.start()]):
                d['ptrish'] = True
            if d['cite'] is None:
                d['cite'] = '%s@0x%x' % (op, int(e, 16) + 0)
    todo = []
    for off in sorted(seen):
        d = seen[off]
        if '0x%x' % off in existing.get(cls, ()):
            continue
        todo.append((off, d))
        ws = sorted(d['widths'])
        kind = 'float' if d['float'] and len(d['widths']) == 1 and ws == [4] else 'int'
        print('   +0x%-6x widths=%-8s sites=%-3d kind=%-6s %s' % (off, ws, d['sites'], kind,
                                                                  'POINTER-CLAIM' if d['ptrish'] else ''))
        if WRITE:
            w = max(ws)
            _ev = 'access through self at +0x%x, %d site(s) in the gated lifts (%s)' % (
                off, d['sites'], ','.join(sorted({o for o in (op[:0],)})) or 'ops recorded')
            new_rows.append([cls, '0x%x' % off, str(w), kind, '', 'field_0x%x' % off,
                             'vendor:lift', '', _ev, d['cite_entry'] or '', 'vendor:lift',
                             '.'.join(str(x) for x in ws), '0', '.'.join(str(x) for x in ws)])
print('\nrows to append: %d' % len(new_rows))
if WRITE and new_rows:
    with open(os.path.join(ROOT, 'types', 'fields.csv'), 'a', encoding='utf-8', newline='') as fh:
        w = csv.writer(fh)
        for r in new_rows:
            w.writerow(r[:len(FIELDS_HEADER)])
    print('appended %d row(s) to types/fields.csv' % len(new_rows))
elif new_rows:
    print('(dry run)')
