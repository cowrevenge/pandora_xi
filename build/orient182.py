"""Pass 182 orientation: how does the station already carry a caller word that lives ABOVE sp0?

The 31 `no pushed word behind it` rows (plus the argN rule waiting in build/patch_argn179.py) all need the same
thing: a callee parameter that its own unit proves is the word at [esp + 0xN], where the CALL SITE pushed
nothing. Pass 172 concluded the pnx_frame cannot represent that. But the station has a second, different route
for exactly this shape: `frame_args`, whose own comment says "caller words the body read straight off the frame
(goal step 2 keeps them as INPUTS): the shim loads them from the real frame at entry". That is not the memset
buffer below sp0 - it is `rd32(g->esp + N)` evaluated in the shim at entry, which is where the incoming argument
area really is.

So before writing a rule, print the mechanism and answer three questions with text, not memory:

  1. who WRITES frame_args, under what guard, and what it records;
  2. who CONSUMES it (the signature loop) and what the emitted parameter and shim load look like;
  3. is there a ceiling or an alignment rule that would already reject the offsets the census names?

Nothing here changes the station.
"""
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
lines = open(os.path.join(ROOT, 'tools', 'nativeize.py'), encoding='utf-8').read().splitlines()

print('=== every mention of frame_args, in order')
for i, l in enumerate(lines):
    if 'frame_args' in l:
        print('   %5d  %s' % (i + 1, l.strip()[:150]))

print('\n=== the writer, with its guard (context around each assignment)')
for i, l in enumerate(lines):
    if re.search(r'frame_args\s*\[.*\]\s*=', l):
        for j in range(max(0, i - 14), min(len(lines), i + 4)):
            print('   %5d  %s' % (j + 1, lines[j][:150]))
        print('   ---')

print('\n=== the consumer: the signature loop that turns frame_args into parameters')
for i, l in enumerate(lines):
    if 'for off in sorted(frame_args)' in l:
        for j in range(max(0, i - 4), min(len(lines), i + 14)):
            print('   %5d  %s' % (j + 1, lines[j][:150]))
        print('   ---')

print('\n=== ceilings / alignment rules the census offsets must pass')
for i, l in enumerate(lines):
    if re.search(r'FRAME_(MAX|CEILING|SPAN)|frame_span|frame_used|0x10000', l):
        print('   %5d  %s' % (i + 1, l.strip()[:140]))

print('\n=== the refusal text the 31 rows report, and the arm that raises it')
for i, l in enumerate(lines):
    if 'no pushed word behind it' in l:
        for j in range(max(0, i - 20), min(len(lines), i + 3)):
            print('   %5d  %s' % (j + 1, lines[j][:150]))
        print('   ---')
