"""PASS 208: read the smallest `eax` row and its twin side by side, vendor against ours.

Phase 3 step 2 is 'take the group worth the most units, take its smallest unit, find the first point where side
B leaves side A'. These two rows are 364 and 429 bytes with FULL block coverage (4/4) and small clean counts, so
side B reaches every block and then disagrees - which is the shape where a generator rule is findable by reading
the whole unit. Prints the vendor lift (side A's reference) and our unit (side B) so the comparison is between
the two things the judge actually runs, not between our unit and a guess.
"""
import io
import json
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import nativeize as NZ                                          # noqa: E402

st = json.load(io.open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
REG = json.load(io.open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
units = {}
for dp, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
    for f in fs:
        m = re.search(r'_([0-9a-f]{8})\.c$', f)
        if m:
            units[m.group(1)] = os.path.join(dp, f)

for e in (sys.argv[1:] or ['1000d2e0', '1000d2f0']):
    v = st.get(e) or {}
    print('=' * 78)
    print('%s  tier=%s why=%s blocks=%s clean=%s' % (e, v.get('tier'), v.get('why'),
                                                     v.get('blocks'), v.get('clean')))
    print('  registry: %s' % json.dumps(REG.get(e) or {})[:400])
    p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
    if os.path.exists(p):
        print('\n----- VENDOR LIFT (side A) -----')
        print(io.open(p, encoding='utf-8', errors='replace').read().strip())
    if e in units:
        print('\n----- OUR UNIT (side B) -----')
        print(io.open(units[e], encoding='utf-8', errors='replace').read().strip())
        hp = units[e][:-2] + '.h'
        if os.path.exists(hp):
            print('\n----- OUR HEADER -----')
            print(io.open(hp, encoding='utf-8', errors='replace').read().strip())
        shim = os.path.join(ROOT, 'build', 'judge_src', 'cow_%s.c' % e)
        if os.path.exists(shim):
            print('\n----- SHIM (the judge marshals through this) -----')
            print(io.open(shim, encoding='utf-8', errors='replace').read().strip())
    print()
