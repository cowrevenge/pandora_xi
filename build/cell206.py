"""PASS 206: Phase 3 step 1 - group every FAILED unit by kind x first mismatch, from the counted store.

kind    : leaf / makes_calls / has_pnx_frame / x87   (asked of the unit text with the station's own classifier
          for the native tells, and simple structural facts for the rest)
mismatch: the first thing side B got wrong, read off the verdict's own `why` (fault, eax, edx, esp, memory,
          call count, st0, out-of-region write) so the grouping is the judge's, not mine.

Prints the ranked cells and, for the top few, the smallest units - which is what the pass takes next.
"""
import io
import json
import os
import re
import sys
from collections import Counter, defaultdict

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)

STORE = os.environ.get('XSTORE', os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'))
st = json.load(io.open(STORE, encoding='utf-8'))
print('store %s : %d rows' % (os.path.basename(STORE), len(st)))

units = {}
for dp, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
    for f in fs:
        m = re.search(r'_([0-9a-f]{8})\.c$', f)
        if m:
            units[m.group(1)] = os.path.join(dp, f)
print('units on disk: %d' % len(units))

import nativeize as NZ                                                # noqa: E402
import build as BD                                                    # noqa: E402

RAW = re.compile(r'\(\(uint32_t \(\*\)\s*\([^)]*\)\)\(uintptr_t\)')
X87 = re.compile(r'\b(xi_f\w+|fr_cw|cow_f2bits|x87_\w+|st0)\b')


def kind(text):
    if X87.search(text):
        return 'x87'
    if 'pnx_frame' in text:
        return 'pnx_frame'
    try:
        tells = BD.classify(text)
    except Exception:
        tells = ['classify-failed']
    if tells and tells != []:
        return 'not-native(%s)' % (tells[0][:18] if tells else '?')
    if RAW.search(text):
        return 'raw_call'
    if re.search(r'#include\s+"[^"]*_[0-9a-f]{8}\.h"', text):
        return 'makes_calls'
    return 'leaf'


def mismatch(v):
    w = (v.get('why') or '').strip()
    for k in ('out-of-region write', 'call count', 'fault', 'st0', 'esp', 'eax', 'ebx', 'ecx', 'edx',
              'esi', 'edi', 'memory', 'fsw', 'fcw'):
        if k in w:
            return k
    return w[:22] or 'none'


cells = defaultdict(list)
tiers = Counter()
for e, v in st.items():
    v = v or {}
    tiers[v.get('tier')] += 1
    if v.get('tier') != 'fail':
        continue
    p = units.get(e)
    if not p:
        cells[('unit-missing', mismatch(v))].append(e)
        continue
    try:
        text = io.open(p, encoding='utf-8', errors='replace').read()
    except OSError:
        continue
    cells[(kind(text), mismatch(v))].append(e)

print('tiers: %s' % dict(tiers))
print('\n== failed units by kind x first mismatch (ranked) ==')
ranked = sorted(cells.items(), key=lambda kv: -len(kv[1]))
for (k, m), es in ranked[:22]:
    print('  %-16s %-18s %5d' % (k, m, len(es)))
tot = sum(len(v) for v in cells.values())
print('  total failed rows grouped: %d across %d cells' % (tot, len(cells)))

print('\n== the cells worth the most units, with their smallest units ==')
for (k, m), es in ranked[:4]:
    sizes = []
    for e in es[:400]:
        p = units.get(e)
        sizes.append((os.path.getsize(p) if p else 10 ** 9, e))
    sizes.sort()
    print('  %-16s %-18s n=%d  smallest: %s' % (k, m, len(es), [e for _s, e in sizes[:6]]))
    json.dump(sorted(es), io.open(os.path.join(HERE, 'cell_%s_%s.json'
                                               % (k.replace('(', '').replace(')', '').replace('-', ''), m)),
                                  'w', encoding='utf-8'), indent=0)
print('\n(wrote the top four cells as build/cell_*.json)')
