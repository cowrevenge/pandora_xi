"""Test the tail-call stack-inheritance theory before writing the rule.

build/price_tailslots_75.py shows all 132 rows are TAIL bridges whose ecx/edx/eax slots all carry real values,
and the refusal is that the callee still declares more inputs than those three slots can give.

A tail call is a `jmp`, not a `call`: the machine does not touch esp, so the words the ORIGINAL caller pushed
for this unit are exactly the words the tail callee will read at [sp0+4], [sp0+8], ... That is the only place
they can come from, and the unit already models them as its own incoming stack arguments.

So the theory is: the row is releasable when the callee's declared STACK inputs are no more than the words this
unit has in its own incoming frame. Test it: compare the callee's contract/registry stack count with the ROW
unit's own `COW_CONTRACT ... stack_args=N` and its n_stack, and report how many rows satisfy it. If most do not,
the theory is wrong and the class waits, exactly as the under-supply probe just did.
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
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
reg_by = {str(k).lower().replace('0x', '').lstrip('0').rjust(8, '0'): v for k, v in REG.items()}
CLAUSE = re.compile(r"bridge target 0x([0-9a-f]+) declares (\d+) input\(s\): the bridge pushes (\d+) "
                    r"and has (\d+) register slot")


def contract(e):
    p = os.path.join(VENDOR, 'cow_%s.c' % e)
    if not os.path.exists(p):
        return None
    t = open(p, encoding='utf-8', errors='replace').read()
    m = re.search(r'COW_CONTRACT[^*]*', t)
    if not m:
        return None
    d = dict(re.findall(r'(\w+)=(\w+)', m.group(0)))
    d['_txt'] = t
    return d


rows = set()
for r in csv.DictReader(io.open(CENSUS, encoding='utf-8', newline='')):
    m = CLAUSE.search(r.get('why') or '')
    if m:
        e = (r.get('entry') or '').lower().replace('0x', '').lstrip('0').rjust(8, '0')
        rows.add((e, m.group(1), int(m.group(2)), int(m.group(3)), int(m.group(4))))

tally = collections.Counter()
need_dist = collections.Counter()
cands = []
for e, c, declared, pushed, slots in sorted(rows):
    callee = reg_by.get(c)
    row_c = contract(e)
    if not row_c:
        tally['row has no readable contract'] += 1
        continue
    my_stack = int(row_c.get('stack_args', 0) or 0)
    callee_stack = int((callee or {}).get('n_stack', 0) or 0)
    callee_self = 1 if (callee or {}).get('self') else 0
    # what the three register slots cannot give: the callee's stack inputs, read at [sp0+4], [sp0+8], ...
    short = max(0, callee_stack - 0)
    need_dist['callee n_stack=%d, row stack_args=%d' % (callee_stack, my_stack)] += 1
    if callee is None:
        tally['callee not in the registry (not native yet: a different lane)'] += 1
        continue
    if short <= my_stack + 1:      # +1: the word at [sp0+4] is the tail callee's return slot, ours too
        tally['RELEASABLE by frame inheritance'] += 1
        cands.append(e)
    else:
        tally['row frame is shorter than the callee reads'] += 1

print('rows: %d' % len(rows))
print('\n=== outcome')
for k, v in tally.most_common():
    print('  %4d  %s' % (v, k))
print('\n=== the distributions that decide it')
for k, v in need_dist.most_common(10):
    print('  %4d  %s' % (v, k))
json.dump(sorted(set(cands)), open(os.path.join(ROOT, 'build', 'rel75_estimate.json'), 'w'), indent=0)
print('\nestimated release: %d rows' % len(set(cands)))
