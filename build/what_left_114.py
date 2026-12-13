"""What ARE the parameters this guard says have 'no type in any table'?

The bridge guard (nativeize.py:5823) refuses when
    len(declared types) - (n_outs + n_in + self + block_entries) > len(supplied)
and the pass's own comment says the four subtracted groups are 'the ones the machinery fills'. Its previous
version counted only two of four and refused 41 units that were fine. So the first thing to ask is whether the
LEFTOVER names are a fifth group the machinery also fills (the x87/plumbing parameters pnx_st, pnx_top,
pnx_fcw, the machine_* words, saved_* locals), or genuinely untyped parameters nobody supplies.

Print, per row, the callee's declared parameter names grouped, the four counts, and the leftover NAMES.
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
sel = [r for r in rows if 'parameter type(s) for' in (r.get('live_why') or '')]
print('rows: %d' % len(sel))

leftovers = collections.Counter()
outcome = collections.Counter()
examples = []
for r in sel[:60]:
    e = (r.get('entry') or '').lower().replace('0x', '')
    m = re.search(r'bridge target 0x([0-9a-fA-F]{8}) declares (\d+) parameter type\(s\) for (\d+) '
                  r'argument\(s\): .*?(\d+) typed parameter\(s\) have no type', r['live_why'])
    if not m:
        outcome['unparsed'] += 1
        continue
    tgt = m.group(1).lower()
    claimed_left = int(m.group(4))
    ent = REG.get(tgt)
    if not isinstance(ent, dict):
        outcome['callee not installed'] += 1
        continue
    decl = NZ.callee_params(ent.get('header'), ent.get('name'))
    if decl is None:
        outcome['no header'] += 1
        continue
    n_outs = int(ent.get('n_outs', 0) or 0)
    n_in = int(ent.get('n_in', 0) or 0)
    selfc = 1 if ent.get('self') else 0
    blke = 1 if ent.get('block_entries') else 0
    # the four groups the guard already subtracts, taken from the NAMES so I can see what remains
    used = []
    pool = list(decl)
    for pref in ('out_', 'in_'):
        take = n_outs if pref == 'out_' else n_in
        got = [p for p in pool if p.startswith(pref)][:take]
        used += got
        pool = [p for p in pool if p not in got]
    if selfc and 'self' in pool:
        used.append('self')
        pool.remove('self')
    if blke and 'pnx_entry' in pool:
        used.append('pnx_entry')
        pool.remove('pnx_entry')
    for x in ('pnx_entry',):
        if x in pool:
            pool.remove(x)
    # supplied: the bridge's own positional arguments, from the site
    txt = open(os.path.join(NZ.LIFTED, 'cow_%s.c' % e), encoding='utf-8', errors='replace').read()
    n_sup = None
    try:
        for (_t, vals, regs, _tail, _s, _en) in NZ.find_bridge_sites(txt):
            if _t == int(tgt, 16):
                n_sup = len(vals) + len(regs)
                break
    except Exception:                                          # noqa: BLE001
        n_sup = None
    left = len(pool) - (n_sup if n_sup is not None else int(m.group(3)))
    for p in pool[:max(left, 0)]:
        key = re.sub(r'0x[0-9a-fA-F]+', 'N', p)
        key = re.sub(r'\d+', 'N', key)
        leftovers[key] += 1
    if len(examples) < 12:
        examples.append((e, tgt, claimed_left, left, decl, used, pool))

print('\n=== leftover parameter names (which group is the guard missing?) ===')
for k, v in leftovers.most_common(25):
    print('%4d  %s' % (v, k))
print('\n=== outcomes ===')
for k, v in outcome.most_common():
    print('%4d  %s' % (v, k))

print('\n=== examples ===')
for e, tgt, claimed, mine, decl, used, pool in examples:
    print('%s -> 0x%s claimed-left=%s my-left=%s' % (e, tgt, claimed, mine))
    print('   declared: %s' % ', '.join(decl))
    print('   subtracted-as-four-groups: %s' % ', '.join(used))
    print('   pool after them: %s' % ', '.join(pool))
