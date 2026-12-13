"""PASS 125: every line in the repo that appends to types/HAZARDS.csv (so a manual install matches it)."""
import glob
import os
import re

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
pat = re.compile(r'HAZARDS')
for p in glob.glob(os.path.join(ROOT, 'tools', '*.py')) + glob.glob(os.path.join(ROOT, 'build', '*.py')):
    lines = open(p, encoding='utf-8', errors='replace').read().splitlines()
    for i, l in enumerate(lines):
        if pat.search(l) and re.search(r"open\(|writer|writerow|extend|appends", l):
            print('%s:%d: %s' % (os.path.basename(p), i + 1, l.strip()[:170]))
            for k in range(i + 1, min(len(lines), i + 7)):
                print('        %s' % lines[k].strip()[:150])
