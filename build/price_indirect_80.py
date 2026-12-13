"""Price the indirect-bridge class before writing a rule (pass 80 selection).

The clause is `an indirect bridge to a target this pass cannot name (...)`. Pass 70 taught find_bridge_sites the
vendor's 9-argument indirect form `cow_bridge_indirect(g, target, retaddr, npush, args, ecx, edx, eax, cleanup)`
and required the target to be a literal; everything else was refused with this sentence, which at the time was
the honest answer. Passes 77/78 then made reads of our own frame and of typed pointers legitimate sources of
VALUES, so a target that is a loaded word may now be nameable too.

Two questions decide the pass, both answered from the text:
  1. what are the target expressions actually shaped like (a double-indirect vtable load is a different rule
     from a global word, which is different from a register);
  2. for each shape, is the target CONSTANT AT THE CALL SITE - i.e. does this unit provably compute one address,
     so a C call to a fixed function is faithful, or does it depend on data that changes between calls, in
     which case only the judge could decide and a C call would be a lie.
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

rows = []
for r in csv.DictReader(io.open(CENSUS, encoding='utf-8', newline='')):
    w = r.get('why') or ''
    if 'indirect bridge' in w:
        e = (r.get('entry') or '').lower().replace('0x', '').lstrip('0').rjust(8, '0')
        if e not in INSTALLED:
            rows.append((e, w))
rows = sorted(set(rows))
print('uninstalled rows with the indirect-bridge clause: %d' % len(rows))

shapes = collections.Counter()
examples = {}
for e, w in rows:
    m = re.search(r'cannot name \((.{0,140})', w)
    t = (m.group(1) if m else w[:140]).strip()
    # normalise the shape so the population groups on STRUCTURE, not on the address
    key = re.sub(r'0x[0-9a-f]+u?', 'N', t)
    key = re.sub(r'\b\d+\b', 'K', key)
    shapes[key[:96]] += 1
    examples.setdefault(key[:96], (e, t))

print('\n=== distinct target shapes (rows)')
for k, v in shapes.most_common(12):
    e, t = examples[k]
    print('  %4d  %s' % (v, k))
    print('          e.g. %s: %s' % (e, t[:110]))

print('\n=== how many rows even have a vendor lift')
have = sum(1 for e, _w in rows if os.path.exists(os.path.join(VENDOR, 'cow_%s.c' % e)))
print('  %d of %d' % (have, len(rows)))
