"""What would it take to adopt the 24 hand-written typed-C vendor units?

Those lifts have no Guest* in their model half at all: the model is already the C we want to ship, and the
marshalling lives in the vendor's own COW_ADAPTER block. The only thing between them and a native unit is their
TYPES - the compile gate looks at types/classes.h and src/native/include, not at the vendor layout headers.

So this lists, for each of the 24 rows, the struct/typedef names the model half depends on, and whether
types/classes.h already declares them. The answer decides whether this is one rule plus a typing session or a
long tail of per-class evidence work.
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

classes = open(os.path.join(ROOT, 'types', 'classes.h'), encoding='utf-8',
               errors='replace').read()
declared = set(re.findall(r'typedef\s+(?:struct|union)\s+\w*\s+(\w+)', classes))
declared |= set(re.findall(r'struct\s+(\w+)\s*\{', classes))
declared |= set(re.findall(r'typedef\s+\w[\w\s\*]*?\b(\w+)\s*;', classes))
print('types/classes.h declares %d type names' % len(declared))

rows = [r for r in csv.DictReader(open(os.path.join(ROOT, 'build', 'live_refusals_91.csv'),
                                       encoding='utf-8', newline=''))]
sel = [r for r in rows if 'no cow_fn_' in (r.get('live_why') or '')]
need = collections.Counter()
per_row = {}
noguest = 0
for r in sel:
    e = (r.get('entry') or '').lower().replace('0x', '')
    p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
    if not os.path.exists(p):
        continue
    txt = open(p, encoding='utf-8', errors='replace').read()
    head = txt.split('/* COW_ADAPTER BEGIN')[0]
    if re.search(r'\bGuest\s*\*', head):
        continue                       # has a guest model; not this class
    noguest += 1
    # strip comments FIRST: these vendor files open with a page of prose and a disassembly quote, and
    # scanning that for identifiers reports 'That', 'Both', 'Nothing' as if they were types (it did)
    code = re.sub(r'/\*.*?\*/', ' ', head, flags=re.S)
    code = re.sub(r'//[^\n]*', ' ', code)
    code = re.sub(r'#\s*include[^\n]*', ' ', code)
    names = set(re.findall(r'\b([A-Z]\w+|\w+_h|\w+_t)\b', code))
    # only keep things that look like types used in declarations, not macros or constants
    cand = {n for n in names
            if re.match(r'^(?:Cow|C[A-Z]|Self|XI|_)', n) or n.endswith(('_h', '_t'))
            or re.match(r'^[A-Z][a-z]\w+$', n)}
    cand = {n for n in cand if not n.startswith('COW_')}          # macros, not types
    missing = {n for n in cand if n not in declared}
    per_row[e] = sorted(missing)
    for n in missing:
        need[n] += 1
print('%d rows have NO Guest* in the model half' % noguest)
print()
print('== types they depend on that classes.h does not declare (top 25) ==')
for k, v in need.most_common(25):
    print('%4d  %s' % (v, k))
ready = [e for e, m in per_row.items() if not m]
print()
print('%d rows need NO new type at all (candidate for an adoption rule today)' % len(ready))
print(', '.join(ready[:15]))
print('%d rows need 1-2 new types' % len([1 for m in per_row.values() if 1 <= len(m) <= 2]))
print('%d rows need 3 or more' % len([1 for m in per_row.values() if len(m) >= 3]))
json.dump(per_row, open(os.path.join(ROOT, 'build', 'handmodel_types_107.json'), 'w',
                        encoding='utf-8'), indent=1)
print('wrote build/handmodel_types_107.json')
