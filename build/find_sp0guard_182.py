"""Pass 182: find the guard that says `writes [sp0], the return address`, and read it.

Ten of the thirteen rows have no `wr32(sp0, ...)` in the VENDOR text at all, so that sentence is produced by this
station about its OWN emitted write - which means the decision is ours to make, not the vendor's. Print the code
that raises it, with enough context to see the condition and what the alternative would be, plus every other
place in the station that treats offset 0 above/below sp0 specially (pass 103 admitted the READ; the WRITE was
left refused 'by design', and a design note is a hypothesis to re-test, not a law).
"""
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
lines = open(os.path.join(ROOT, 'tools', 'nativeize.py'), encoding='utf-8').read().splitlines()

print('=== the sentence')
for i, l in enumerate(lines):
    if 'writes [sp0]' in l or 'the return address' in l and 'writes' in l:
        print('   %5d  %s' % (i + 1, l.strip()[:150]))
        for j in range(max(0, i - 26), min(len(lines), i + 4)):
            print('        %5d  %s' % (j + 1, lines[j][:146]))
        print('   ---')

print('\n=== every place offset 0 at sp0 is treated specially')
for i, l in enumerate(lines):
    if re.search(r'sp0\s*(?:\+\s*0u?)?\s*[,)]', l) and re.search(r'wr32|xi_st|frame_args|return address', l):
        print('   %5d  %s' % (i + 1, l.strip()[:146]))

print('\n=== who writes frame_args entries marked written=True')
for i, l in enumerate(lines):
    if re.search(r'frame_args', l) and ('True' in l or 'wrote' in l):
        print('   %5d  %s' % (i + 1, l.strip()[:146]))
