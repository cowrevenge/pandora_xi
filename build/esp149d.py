"""Pass 149: where does `sp2` (and the 12-row probe rebase) come from?

The class splits into three mechanisms, and only one of them may be a real model
problem:
  A  `g->esp = sp2;`                  (17 rows) - is sp2 ever bound? If it is a
     parameter of the adapter or set by a line the walk skips, the walk simply lost
     a binding it could have had.
  B  `sp2 = sp0 - N - ((size+3&..)|..)`  - the MSVC stack probe: the frame size is a
     RUNTIME value, so esp is genuinely not a constant.
  C  `tN = cow_<helper>(..., sp0 - N, ...)` - an assignment whose right side only
     READS the frame base as a call argument. The walk's memop exemption covers
     rd32/wr32 but not a call, so it asks for the value of the callee's return and
     refuses. That one looks like an over-refusal.
Print, per mechanism, how sp2 is introduced and whether the row has any rd32/wr32
through the rebased base (if it does not, the rebase is dead and safe to ignore).
"""
import collections
import csv
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                           # noqa: E402
import install_127 as I                                          # noqa: E402

rows = [r for r in csv.DictReader(open(os.path.join(HERE, 'live_refusals_91.csv'),
                                       encoding='utf-8'))
        if 'esp used beyond a push or a slot' in (r.get('live_why') or '')]

A, B, C = [], [], []
for e in [r['entry'] for r in rows]:
    vend = I.vendor(e)
    if not vend:
        continue
    body = vend[vend.index('{'):]
    has_a = re.search(r'^\s*g->esp\s*=\s*sp2\s*;', body, re.M)
    has_b = re.search(r'^\s*sp2\s*=\s*sp0\s*-\s*[^;]*&[^;]*;', body, re.M)
    has_c = re.search(r'^\s*\w+\s*=\s*cow_\w+\s*\([^;]*sp[012][^;]*\)\s*;', body, re.M)
    if has_a:
        A.append(e)
    if has_b:
        B.append(e)
    if has_c and not has_a and not has_b:
        C.append(e)

print('A g->esp = sp2;                        %d rows' % len(A))
print('B sp2 = sp0 - N - (mask...) stack probe %d rows' % len(B))
print('C tN = cow_helper(..., sp0-N, ...)      %d rows' % len(C))

for label, group in (('A', A[:3]), ('B', B[:3]), ('C', C[:3])):
    for e in group:
        vend = I.vendor(e)
        body = vend[vend.index('{'):]
        lines = body.splitlines()
        print('-' * 72)
        print('%s row %s: how is sp2 introduced, and is the rebased base ever used?'
              % (label, e))
        for i, ln in enumerate(lines[:200], 1):
            if re.search(r'\bsp2\b', ln) and 'g->esp' not in ln:
                print('   sp2-line %4d| %s' % (i, ln.strip()[:140]))
                if sum(1 for x in lines[:i] if 'sp2' in x) > 3:
                    break
        uses = re.findall(r'(?:rd32|wr32|rd16|wr16|rdf32)\s*\(\s*sp2\b', body)
        print('   rd/wr through sp2: %d' % len(uses))
        print('   signature line: %s' % vend[:vend.index('{')][:180].replace('\n', ' '))
