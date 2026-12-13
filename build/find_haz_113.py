"""Where does the `hazards` list of callN_sub live, and does it reach UNIT_HAZARDS?

The pass-113 block sits inside `def callN_sub` (nativeize.py:4728). If that closure's `hazards` is a list
belonging to some function other than the one whose line 6409 appends to UNIT_HAZARDS, the union hazard I
record is written to a list that is dropped, and the shape arm is right to complain. Print every `hazards`
binding, every def that encloses 4728, and every place that list is consumed.
"""
import re
import sys

P = r'tools\nativeize.py'
L = open(P, encoding='utf-8').read().split('\n')
LO, HI = 4728, 5110

print('=== bindings/uses of `hazards` inside callN_sub ===')
for i in range(LO, HI):
    if re.search(r'\bhazards\b', L[i - 1]):
        print('%5d: %s' % (i, L[i - 1].strip()[:110]))

print()
print('=== enclosing defs above 4728 (with indent) ===')
cur = 4
for i in range(LO - 1, 0, -1):
    line = L[i - 1]
    if not line.strip():
        continue
    ind = len(line) - len(line.lstrip())
    if ind < cur and re.match(r'\s*def ', line):
        print('%5d (indent %d): %s' % (i, ind, line.strip()[:100]))
        cur = ind
        if ind == 0:
            break

print()
print('=== where a hazards list is bound in that outer function ===')
for i in range(1, len(L)):
    if re.match(r'\s*hazards(_frame)?\s*[:=]', L[i - 1]):
        print('%5d: %s' % (i, L[i - 1].strip()[:110]))
