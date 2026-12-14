"""PASS 128: the `callee parameter X is neither a register slot we model nor a call argument` family.

Across the WHOLE live panel (not just one class), collect the parameter name X the station complains about and
group by its SHAPE. If the names are all register-shaped (`eax0`, `edx_after_call`, `eax_in`, `machine_eax`,
plain `eax`), one authority-driven mapping - the name says which guest register this unit already holds - covers
the family; if they are arbitrary Ghidra names, a name-based mapping would be a guess and the family is not one
rule. That is the question this answers before any patch is written.
"""
import csv
import os
import re
from collections import Counter, defaultdict

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
rows = list(csv.DictReader(open(os.path.join(ROOT, 'build', 'live_refusals_91.csv'),
                                encoding='utf-8', newline='')))
REGS = ('eax', 'ebx', 'ecx', 'edx', 'esi', 'edi', 'ebp')
pat = re.compile(r'callee parameter (\w+) is neither a register slot we model nor a call argument')
hits = []
for r in rows:
    w = r.get('live_why') or ''
    m = pat.search(w)
    if m:
        hits.append((r['entry'], m.group(1), w.split('callee ')[0][:40]))
print('rows with that complaint: %d' % len(hits))


def shape(n):
    low = n.lower()
    if low in REGS:
        return 'plain register'
    if re.fullmatch(r'(?:%s)0' % '|'.join(REGS), low):
        return 'register + 0'
    if re.fullmatch(r'(?:%s)_in' % '|'.join(REGS), low):
        return 'register + _in'
    if re.fullmatch(r'(?:%s)_after_call' % '|'.join(REGS), low):
        return 'register + _after_call'
    if re.fullmatch(r'machine_(?:%s)' % '|'.join(REGS), low):
        return 'machine_ + register'
    if re.fullmatch(r'in_(?:%s)' % '|'.join(REGS), low):
        return 'in_ + register'
    if re.fullmatch(r'out_(?:%s)' % '|'.join(REGS), low):
        return 'out_ + register'
    if low.startswith('arg_0x'):
        return 'stack slot arg_0xN'
    if re.fullmatch(r'arg\d+', low):
        return 'argN'
    return 'other'


c = Counter()
by = defaultdict(list)
for e, n, pre in hits:
    c[shape(n)] += 1
    by[shape(n)].append((e, n))
for k, n in c.most_common():
    print('   %-28s %3d   e.g. %s' % (k, n, ', '.join('%s(%s)' % (a, b) for a, b in by[k][:5])))

print('\nother names in full (so a guess is not made silently):')
oth = sorted({n for a, n in by.get('other', [])})
print('   %s' % ', '.join(oth[:40]))
print('   total distinct other names: %d' % len(oth))
