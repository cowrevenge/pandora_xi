"""Price pass 114 v2, correctly: which NAMED parameter groups does the filler supply that the guard does not
count?

The guard at nativeize.py:5823 subtracts FOUR counts from the callee's declared parameter types:
    n_outs, n_in, self, block_entries
and those counts come from the generator itself (line 7004): n_in = len(in_regs), where in_regs keys are
`in_<reg>` and `machine_<reg>` - so machine_* is ALREADY inside n_in (my v1 double-counted it). What the four
counts do not cover are the parameters fill_reg_tail supplies by NAME:

    pnx_st / pnx_top / pnx_fcw          :1971  (the units x87 scratch slot, its top, 0u for fcw)
    bare eax..ebp                       :1822  (register slots the site named)
    sp0                                 :1819  (the frame word)

Everything else in the declaration (plain argN, arg_0xN positions) really is the callers to hand, so subtracting
only the named plumbing groups keeps the guard honest. This measures how much each group contributes and what
still fails closed, so the rule I write is the smallest one the population needs.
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
rows = list(csv.DictReader(open(os.path.join(ROOT, 'build', 'live_refusals_91.csv'),
                                encoding='utf-8', newline='')))
sel = [r for r in rows if 'parameter type(s) for' in (r.get('live_why') or '')
       and 'bridge target' in r['live_why']]
print('live rows in the class: %d' % len(sel))

TRIO = ('pnx_st', 'pnx_top', 'pnx_fcw')
BARE = ('eax', 'ecx', 'edx', 'ebx', 'esi', 'edi', 'ebp')
contrib = collections.Counter()
outcome = collections.Counter()
admit, refuse = [], []
detail = []
for r in sel:
    e = (r.get('entry') or '').lower().replace('0x', '')
    m = re.search(r'bridge target 0x([0-9a-fA-F]{8}) declares (\d+) parameter type\(s\) for (\d+) '
                  r'argument\(s\): (\d+) accounted', r['live_why'])
    if not m:
        outcome['unparsed'] += 1
        continue
    tgt = m.group(1).lower()
    supplied = int(m.group(3))
    ent = REG.get(tgt)
    if not isinstance(ent, dict):
        outcome['callee not installed'] += 1
        refuse.append(e)
        continue
    decl = NZ.callee_params(ent.get('header'), ent.get('name'))
    if decl is None:
        outcome['no header'] += 1
        refuse.append(e)
        continue
    n_outs = int(ent.get('n_outs', 0) or 0)
    n_in = int(ent.get('n_in', 0) or 0)
    four = min(n_outs, len([p for p in decl if p.startswith('out_')])) \
        + min(n_in, len([p for p in decl if p.startswith(('in_', 'machine_'))]))
    four += 1 if (ent.get('self') and 'self' in decl) else 0
    four += 1 if (ent.get('block_entries') and 'pnx_entry' in decl) else 0
    trio = len([p for p in decl if p in TRIO])
    bare = len([p for p in decl if p in BARE])
    sp0 = len([p for p in decl if p == 'sp0'])
    old_left = len(decl) - four - supplied
    new_left = old_left - trio - bare - sp0
    contrib['trio=%d bare=%d sp0=%d' % (trio, bare, sp0)] += 1
    if new_left <= 0:
        outcome['ADMITTED'] += 1
        admit.append(e)
        detail.append((e, tgt, len(decl), four, supplied, trio, bare, sp0, old_left))
    else:
        outcome['still short by %d' % min(new_left, 8)] += 1
        refuse.append(e)

print('\n=== group composition ===')
for k, v in contrib.most_common(10):
    print('%4d  %s' % (v, k))
print('\n=== outcome ===')
for k, v in outcome.most_common(12):
    print('%4d  %s' % (v, k))
print('\nwould admit %d, still refuse %d' % (len(admit), len(refuse)))
print('\n=== detail (first 10) ===')
for row in detail[:10]:
    print('  %s -> 0x%s declared=%d four=%d supplied=%d trio=%d bare=%d sp0=%d old-left=%d' % row)
json.dump({'admit': admit, 'refuse': refuse},
          open(os.path.join(ROOT, 'build', 'bridgeslack_114_price.json'), 'w'), indent=1)
print('wrote build/bridgeslack_114_price.json')
