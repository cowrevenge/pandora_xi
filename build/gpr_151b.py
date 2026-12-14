"""Pass 151: group the 24 GPR-only rows by the reason the STATION recorded.

The caller-local path already exists (nativeize.py:2145-2149 gives the callee a register
input from a caller local of that name), and the machine-input hook already covers a caller
that does NOT own the register. So these rows are not all one defect, and the pass-149
lesson says a board label is not a mechanism. Read the station's own sentence for each row
and group by the cause AFTER the 'the callee declares ...' list - that tail is what
conv_args recorded, and a rule is only worth writing for a tail that dominates.
"""
import collections
import csv
import json
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                           # noqa: E402
import install_127 as I                                          # noqa: E402

take = json.load(open(os.path.join(HERE, 'gpr_151.json'), encoding='utf-8'))['take']
print('rows to examine:', len(take))

causes = collections.Counter()
who = collections.defaultdict(list)
for e in take:
    del NZ.UNIT_HAZARDS[:]
    try:
        r = NZ.transpile(e, I.vendor(e), I.layout, I.names, I.oracle.get(e, ''), I.REG)
    except Exception as ex:                                      # noqa: BLE001
        causes['raise %s' % type(ex).__name__] += 1
        continue
    if r and r[0]:
        causes['RENDERS now (census stale)'] += 1
        who['renders'].append(e)
        continue
    why = ((r[3] if r and len(r) > 3 else '?') or '?')
    # the cause is the clause after 'the callee declares <list>' - strip the list
    tail = re.sub(r'^callee 0x[0-9a-f]+ reads/writes machine registers \([^)]*\):\s*', '', why)
    tail = re.sub(r'the callee declares [^:]+:\s*', '', tail)
    tail = re.sub(r'0x[0-9a-f]+', 'N', tail)
    tail = re.sub(r'\b\d+\b', 'N', tail)
    key = tail[:120]
    causes[key] += 1
    if len(who[key]) < 3:
        who[key].append(e)

print()
print('the station\'s own cause, grouped:')
for k, v in causes.most_common(12):
    print('%4d  %-76s %s' % (v, k[:76], who[k][:2]))
print()
top, n = causes.most_common(1)[0]
print('DOMINANT cause: %d/%d rows: %s' % (n, len(take), top))
print()
print('full text of two rows in the dominant bucket, to read the mechanism:')
for e in who[top][:2]:
    r = NZ.transpile(e, I.vendor(e), I.layout, I.names, I.oracle.get(e, ''), I.REG)
    print('   %s\n      %s' % (e, ((r[3] if r and len(r) > 3 else '?') or '?')[:400]))
print()
print('DECIDE: one rule only if the dominant bucket is a single mechanism AND large.')
print('If the buckets are all different, this class is 24 rows of 24 excuses and the')
print('honest move is to record it and take a different class.')
