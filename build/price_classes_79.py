"""Choose pass 79 by measurement, not by memory: price the two biggest coherent classes.

The board (tools/status.py, commit 0d1ae849) lists the blockers as
  guest call: bridge target not native yet 844 | guest plumbing left after rewrite 180 |
  indirect bridge to a target this pass cannot resolve 106 | callee 0x10129e30 input count mismatch 67 |
  esp used beyond a push or a slot 58 | ambiguous this pointer 51

Two of those are different KINDS of work and must not be confused:
  A. `bridge target not native yet` is the DEPENDENCY lane: no rule is missing, the callee is simply not native.
     Passes 77 and 78 made 123 units native, so some of these may now resolve - that is a re-ask, cheap to test.
  B. `indirect bridge ... cannot resolve` is a READING gap: the target is an expression this pass will not name.
     Pass 77/78 just made [sp0+4k] reads a legitimate source of values, so some targets may now be nameable.

This prints, for each: how many rows, and for B the distinct target expressions (so a rule can be scoped from
what is actually there), plus for A how many rows are gated on a callee that is ALREADY native (which would mean
the census is stale and a re-ask pays).
"""
import collections
import csv
import io
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
CENSUS = os.path.join(ROOT, 'build', 'native_refusals.csv')
VENDOR = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
INSTALLED = set()
for base, _d, files in os.walk(os.path.join(ROOT, 'src', 'native')):
    for f in files:
        m = re.search(r'_([0-9a-f]{8})\.c$', f)
        if m:
            INSTALLED.add(m.group(1))

rows = list(csv.DictReader(io.open(CENSUS, encoding='utf-8', newline='')))
notN = [r for r in rows if (r.get('entry') or '').lower().replace('0x', '').lstrip('0').rjust(8, '0')
        not in INSTALLED]
print('census rows: %d   not installed: %d' % (len(rows), len(notN)))

A = [r for r in notN if 'not native yet' in (r.get('why') or '')]
B = [r for r in notN if 'indirect bridge' in (r.get('why') or '')]
C = [r for r in notN if 'guest plumbing left after rewrite' in (r.get('why') or '')]
print('A not-native-yet rows: %d' % len(A))
print('B indirect-bridge rows: %d' % len(B))
print('C guest-plumbing rows: %d' % len(C))

print('\n=== B: the target expressions this pass cannot name (top shapes)')
shapes = collections.Counter()
for r in B:
    w = r.get('why') or ''
    m = re.search(r'cannot name \((.{0,90})', w)
    shapes[(m.group(1) if m else w[:80]).strip()] += 1
for k, v in shapes.most_common(8):
    print('  %4d  %s' % (v, k))

print('\n=== A: rows gated on a callee that IS already native (a stale census means a re-ask pays)')
stale = collections.Counter()
gate = collections.Counter()
for r in A:
    w = r.get('why') or ''
    m = re.search(r'(?:callee|bridge target) 0x([0-9a-f]{8})', w)
    if not m:
        continue
    t = m.group(1)
    gate[t] += 1
    if t in INSTALLED:
        stale[t] += 1
print('  distinct gating callees: %d' % len(gate))
print('  rows whose callee is already native: %d' % sum(stale.values()))
print('  top gating callees:')
for k, v in gate.most_common(8):
    print('    %4d rows  0x%s  %s' % (v, k, 'NATIVE already (stale)' if k in INSTALLED else 'not native'))

print('\n=== A: rows with a vendor lift at all')
have = sum(1 for r in A if os.path.exists(os.path.join(VENDOR, 'cow_%s.c' % (
    (r.get('entry') or '').lower().replace('0x', '').lstrip('0').rjust(8, '0')))))
print('  %d of %d' % (have, len(A)))
