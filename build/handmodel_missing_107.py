"""For the hand-written typed-C model rows, ask the COMPILER what is missing - not a regex.

build/price_handmodel_107.py scanned identifiers out of the model half and reported words from the file's own
prose comment ('That', 'Both', 'Nothing') as if they were types. The honest denominator is clang: compile the
model half as its own translation unit against OUR headers (types/classes.h and src/native/include) and collect
its `unknown type name` / `use of undeclared identifier` diagnostics. Those are the types goal step 1 has to
write before goal step 2 can adopt the unit.

Writes build/handmodel_missing_107.json: per row, the missing type names, so the typing session works from the
shortest list that clears the most rows.
"""
import collections
import csv
import json
import os
import re
import shutil
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                          # noqa: E402
import build as BD                                              # noqa: E402

rows = [r for r in csv.DictReader(open(os.path.join(ROOT, 'build', 'live_refusals_91.csv'),
                                       encoding='utf-8', newline=''))]
sel = [r for r in rows if 'no cow_fn_' in (r.get('live_why') or '')]
OUT = {}
need = collections.Counter()
n_no_guest = 0
d = os.path.join(ROOT, 'build', 'hm107')
shutil.rmtree(d, ignore_errors=True)
os.makedirs(d, exist_ok=True)
for r in sel:
    e = (r.get('entry') or '').lower().replace('0x', '')
    p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
    if not os.path.exists(p):
        continue
    txt = open(p, encoding='utf-8', errors='replace').read()
    head = txt.split('/* COW_ADAPTER BEGIN')[0]
    if re.search(r'\bGuest\s*\*', head):
        continue                                   # has a guest model; different class
    n_no_guest += 1
    code = re.sub(r'#\s*include[^\n]*', '', head)
    tu = ('#include <stdint.h>\n#include "classes.h"\n#include "xi_native.h"\n' + code)
    f = os.path.join(d, '%s.c' % e)
    open(f, 'w', encoding='utf-8', newline='\n').write(tu)
    st, errs, warns = BD.compile_unit(f, 'x64')
    missing = set()
    for line in (errs or []):
        for m in re.finditer(r"unknown type name '([^']+)'", line):
            missing.add(m.group(1))
        for m in re.finditer(r"use of undeclared identifier '([^']+)'", line):
            missing.add(m.group(1))
        for m in re.finditer(r"no member named '([^']+)' in '([^']+)'", line):
            missing.add('%s.%s' % (m.group(2), m.group(1)))
    OUT[e] = {'compile': st, 'missing': sorted(missing),
              'first_error': (errs or [''])[0][:160]}
    for m in missing:
        need[m] += 1
print('%d rows have no Guest* in the model half' % n_no_guest)
print()
print('== missing names, most rows first (what step 1 must supply) ==')
for k, v in need.most_common(40):
    print('%4d  %s' % (v, k))
ready = [e for e, v in OUT.items() if not v['missing'] and v['compile'] == 'ok']
almost = [e for e, v in OUT.items() if 0 < len(v['missing']) <= 2]
print()
print('%d rows compile TODAY with our headers (nothing to type)' % len(ready))
print('   %s' % ', '.join(ready[:20]))
print('%d rows need only 1-2 more names' % len(almost))
json.dump(OUT, open(os.path.join(ROOT, 'build', 'handmodel_missing_107.json'), 'w',
                    encoding='utf-8'), indent=1)
print('wrote build/handmodel_missing_107.json')
