"""Print the exact lines a new access width must be added to, with enough context to write patch hunks."""
import re
import sys

t = open('tools/nativeize.py', encoding='utf-8', errors='replace').read().splitlines()
WANT = [40, 41, 42, 44, 45, 1701, 1922, 2182, 2392, 2394, 2396, 2398, 2422, 2865, 3305, 3311, 5972]
for w in WANT:
    lo, hi = max(0, w - 4), min(len(t), w + 6)
    print('===== around line %d' % w)
    for i in range(lo, hi):
        print('  %5d: %s' % (i + 1, t[i][:160]))
    print()
