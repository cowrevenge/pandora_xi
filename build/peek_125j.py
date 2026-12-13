"""PASS 125: find the writer of types/HAZARDS.csv inside tools/nativeize.py."""
import os
import re

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
p = os.path.join(ROOT, 'tools', 'nativeize.py')
lines = open(p, encoding='utf-8', errors='replace').read().splitlines()
for i, l in enumerate(lines):
    if 'UNIT_HAZARDS' in l and 'append' not in l.strip()[:20]:
        print('%5d: %s' % (i + 1, l.strip()[:170]))
        for k in range(i + 1, min(len(lines), i + 10)):
            print('        %5d| %s' % (k + 1, lines[k].strip()[:150]))
        print('        ---')
