"""Look at the 58-row `g->esp used beyond a push or a slot` class on the TEXT that is refused.

The refusal comes from the esp walk: a use of g->esp that is neither a push, a pop, nor a slot access it can
place. To write a rule I need to see the actual statements, so this prints, for a sample of the rows, the g->esp
lines from the VENDOR lift (the source of the use) and what the surrounding lines look like, plus the exact
refusal. Grouped by the shape of the statement, so the class either has one mechanism or does not.
"""
import collections
import csv
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                          # noqa: E402
import price_callees_52 as P52                                  # noqa: E402

layout, names, oracle = P52.ctx()
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
rows = [r for r in csv.DictReader(open(os.path.join(ROOT, 'build', 'live_refusals_91.csv'),
                                       encoding='utf-8', newline=''))]
sel = [r for r in rows if 'g->esp used beyond' in (r.get('live_why') or '')]
print('%d live rows in the class' % len(sel))
shapes = collections.Counter()
shown = 0
for r in sel[:40]:
    e = (r.get('entry') or '').lower().replace('0x', '')
    p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
    if not os.path.exists(p):
        shapes['no vendor lift'] += 1
        continue
    vt = open(p, encoding='utf-8', errors='replace').read()
    lines = [l.strip() for l in vt.splitlines() if 'g->esp' in l and not l.strip().startswith('/*')]
    if not lines:
        shapes['no g->esp line in the lift?!'] += 1
        continue
    for l in lines:
        # classify the SHAPE of the statement that uses g->esp
        s = re.sub(r'0x[0-9a-fA-F]+', 'N', l)
        s = re.sub(r'\b\d+\b', 'K', s)
        if re.match(r'^(?:const\s+)?uint32_t\s+\w+\s*=\s*g->esp\s*;', s):
            k = 'plain copy: uint32_t x = g->esp;'
        elif re.match(r'^wr32\(g->esp', s):
            k = 'wr32(g->esp, ...)'
        elif re.match(r'^g->esp\s*[-+]?=', s):
            k = 'assignment to g->esp'
        elif 'g->esp' in s and re.search(r'\b(?:push|pop)\b', s):
            k = 'push/pop bookkeeping'
        elif re.search(r'[<>]=?', s) and 'g->esp' in s:
            k = 'g->esp compared'
        elif re.search(r'g->esp\s*[-+]', s):
            k = 'g->esp arithmetic'
        else:
            k = 'other'
        shapes[k] += 1
    if shown < 6:
        shown += 1
        print('--- %s (%d g->esp line(s))' % (e, len(lines)))
        for l in lines[:6]:
            print('     %s' % l[:150])
print()
print('== shapes of the g->esp statements ==')
for k, v in shapes.most_common():
    print('%4d  %s' % (v, k))
