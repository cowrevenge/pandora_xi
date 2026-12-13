"""Price the 80-bit x87 memory access class (pass 75 candidate).

The clause is `x87 80-bit access not modelled (rdf80/wrf80): there is no 80-bit long double on the x64 target
(docs/FLOAT_RULE.md)`. This is the accessor gap, not a semantics gap: the native accessor maps know rd8/16/32,
rdf32/rdf64 and (since pass 73) rd64/rd128/wr128, but NOT the 80-bit forms. The guest is little-endian x86, so
an 80-bit access is ten bytes of GUEST memory; the x87 value itself is already modelled by the tree as local
st[]/top with the store as the contract (docs/FLOAT_RULE.md rule 2).

So the questions with answers on disk:
  1. how many rows carry the clause, and how many have a vendor lift;
  2. what EXACTLY do the lifts write - which spellings (rdf80 / wrf80 / rd80) and in what surrounding shape;
  3. is the set of spellings closed (a handful of forms) or is each row bespoke.
If (3) is closed, this is a rule with a control; if not, it is 48 small projects and should wait.
"""
import collections
import csv
import io
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
CENSUS = os.path.join(ROOT, 'build', 'native_refusals.csv')
VENDOR = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
CLAUSE = '80-bit access not modelled'
FORMS = re.compile(r'\b(rd80|wrf80|rdf80|wrf64|rd128|wr128)\s*\(')

rows = []
for r in csv.DictReader(io.open(CENSUS, encoding='utf-8', newline='')):
    if CLAUSE in (r.get('why') or ''):
        e = (r.get('entry') or '').lower().replace('0x', '').lstrip('0').rjust(8, '0')
        rows.append(e)
rows = sorted(set(rows))
print('rows with the 80-bit clause: %d' % len(rows))

forms = collections.Counter()
shapes = collections.Counter()
have = 0
samples = []
for e in rows:
    p = os.path.join(VENDOR, 'cow_%s.c' % e)
    if not os.path.exists(p):
        continue
    have += 1
    txt = open(p, encoding='utf-8', errors='replace').read()
    seen = collections.Counter(FORMS.findall(txt))
    for k, v in seen.items():
        forms[k] += v
    for m in re.finditer(r'[^\n]*\b(?:rd80|wrf80|rdf80)\s*\([^\n]*', txt):
        line = m.group(0).strip()
        shapes[re.sub(r'0x[0-9a-f]+u?', 'N', re.sub(r'\b\d+\b', 'K', line))[:96]] += 1
        if len(samples) < 6:
            samples.append((e, line[:150]))
print('rows with a vendor lift on disk: %d of %d' % (have, len(rows)))
print('\n=== spellings present (whole population)')
for k, v in forms.most_common():
    print('  %5d  %s(' % (v, k))
print('\n=== distinct normalised line shapes: %d' % len(shapes))
for k, v in shapes.most_common(10):
    print('  %3d  %s' % (v, k))
print('\n=== samples')
for e, s in samples:
    print('  %s  %s' % (e, s))
json.dump(rows, open(os.path.join(ROOT, 'build', 'rows75_x87.json'), 'w'), indent=0)
print('\nrow list -> build/rows75_x87.json')
