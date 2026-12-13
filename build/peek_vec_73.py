"""Show the vendor text of a shipping SIMD row so the predicate arm can mutate a REAL unit."""
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
ships = json.load(open('build/vec73_ships.json', encoding='utf-8'))
VENDOR = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
cands = []
for e in ships:
    p = os.path.join(VENDOR, 'cow_%s.c' % e)
    if not os.path.exists(p):
        continue
    txt = open(p, encoding='utf-8', errors='replace').read()
    n_mm = len(re.findall(r'\bg->mm\s*\[', txt))
    n_x = len(re.findall(r'\bg->xmm\s*\[', txt))
    cands.append((len(txt), e, n_mm, n_x))
cands.sort()
print('shipping rows with vendor text: %d' % len(cands))
for t, e, a, b in cands[:8]:
    print('  %-10s len=%-7d mm=%d xmm=%d' % (e, t, a, b))
print()
pick = next((e for t, e, a, b in cands if a and b), cands[0][1])
txt = open(os.path.join(VENDOR, 'cow_%s.c' % pick), encoding='utf-8', errors='replace').read()
print('=== %s (len %d)' % (pick, len(txt)))
print(txt[:3000])
