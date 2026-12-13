"""Price pass 114 BEFORE writing it: the bridge arity guard subtracts FOUR parameter groups, but the filler it
is trying to protect (fill_reg_tail, reached through conv_args at :4642) actually supplies SIX.

fill_reg_tail dispatches on the parameter NAME and fills:
    pnx_entry                       (:1781)   - counted here as block_entries
    self                            (:1786)   - counted here as self
    in_<reg> / machine_<reg>        (:1823)   - counted here as n_in ONLY
    out_<reg>, pnx_st/top/fcw       (:1926,:1971) - counted here as n_outs ONLY, the x87 trio not at all

So machine_<reg> and the x87 plumbing trio are pre-judged as missing types at :5823 even though the very next
call asks the filler for them, and the filler refuses with a precise reason when it cannot supply one. The guard
is guessing about two groups the authority below it decides.

This instrument asks, per live row: with those two groups also subtracted, does the callee's declared count fit
inside what the bridge hands? Print how many of the class that admits and what still fails closed.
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

X87 = ('pnx_st', 'pnx_top', 'pnx_fcw')
outcome = collections.Counter()
admit, refuse = [], []
for r in sel:
    e = (r.get('entry') or '').lower().replace('0x', '')
    m = re.search(r'bridge target 0x([0-9a-fA-F]{8}) declares (\d+) parameter type\(s\) for (\d+) ',
                  r['live_why'])
    tgt = m.group(1).lower() if m else None
    ent = REG.get(tgt) if tgt else None
    if not isinstance(ent, dict):
        outcome['callee not installed'] += 1
        refuse.append(e)
        continue
    decl = NZ.callee_params(ent.get('header'), ent.get('name'))
    if decl is None:
        outcome['no header to read'] += 1
        refuse.append(e)
        continue
    n_outs = int(ent.get('n_outs', 0) or 0)
    n_in = int(ent.get('n_in', 0) or 0)
    pool = list(decl)
    four = min(n_outs, len([p for p in pool if p.startswith('out_')])) \
        + min(n_in, len([p for p in pool if p.startswith('in_')]))
    four += 1 if (ent.get('self') and 'self' in pool) else 0
    four += 1 if (ent.get('block_entries') and 'pnx_entry' in pool) else 0
    machine = len([p for p in pool if p.startswith('machine_')])
    x87 = len([p for p in pool if p in X87])
    supplied = int(m.group(3)) if m else 0
    old_left = len(decl) - four - supplied
    new_left = old_left - machine - x87
    if new_left <= 0:
        outcome['ADMITTED by the two extra groups (old left %d)' % min(old_left, 9)] += 1
        admit.append(e)
    else:
        outcome['still short by %d' % min(new_left, 9)] += 1
        refuse.append(e)

print()
for k, v in outcome.most_common(16):
    print('%4d  %s' % (v, k))
print('\nwould admit %d, still refuse %d' % (len(admit), len(refuse)))
print('admit sample: %s' % ', '.join(admit[:12]))
json.dump({'admit': admit, 'refuse': refuse},
          open(os.path.join(ROOT, 'build', 'bridgeslack_114_price.json'), 'w'), indent=1)
print('wrote build/bridgeslack_114_price.json')
