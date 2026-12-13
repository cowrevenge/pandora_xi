"""Price the live `bridge target declares N parameter type(s) for N argument(s)` class (pass 114).

The sentence comes from the bridge arity guard, and its tail already tells me what the guard accounted for
(registers, self, surplus). What decides whether ONE rule covers this class is whether the leftover parameters
are all of one shape: stack words the site pushed but the guard could not map (the pass-112 arg_0xN case, which
only applies when the surplus exceeds OVERSUPPLY_MAX), or plain parameters the call site never carried.

Print, per row: the target, its declared parameter list, the site's pushed list, and the guard's own accounting,
so the split is visible instead of argued.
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
sel = [r for r in rows if 'declares' in (r.get('live_why') or '')
       and 'parameter type(s) for' in r['live_why']]
print('rows: %d' % len(sel))

shapes = collections.Counter()
detail = []
for r in sel:
    e = (r.get('entry') or '').lower().replace('0x', '')
    w = r['live_why']
    m = re.search(r'bridge target 0x([0-9a-fA-F]{8}) declares (\d+) parameter type\(s\) for (\d+) '
                  r'argument\(s\): (.*)', w)
    if not m:
        shapes['(unparsed) ' + w[:90]] += 1
        continue
    tgt = m.group(1).lower()
    ent = REG.get(tgt)
    kind = 'callee not installed'
    declared = None
    if isinstance(ent, dict):
        declared = NZ.callee_params(ent.get('header'), ent.get('name'))
        if declared is None:
            kind = 'no header'
        else:
            pats = collections.Counter()
            for p in declared:
                if p.startswith(('in_', 'machine_', 'out_', 'saved_', 'pnx_')):
                    pats[p.split('_')[0].rstrip('0123456789') or p] += 1
                elif re.fullmatch(r'arg_0x[0-9a-fA-F]+', p):
                    pats['arg_0x*'] += 1
                elif p in ('self', 'pnx_entry', 'sp0', 'eax', 'ecx', 'edx', 'ebx', 'esi', 'edi', 'ebp'):
                    pats[p] += 1
                else:
                    pats['plain'] += 1
            if any(k == 'arg_0x*' for k in pats) and not pats.get('plain'):
                kind = 'arg_0xN only'
            elif pats.get('plain') and pats.get('arg_0x*'):
                kind = 'plain + arg_0xN (the fail-closed mix)'
            elif pats.get('plain'):
                kind = 'plain parameters only'
            else:
                kind = 'registers/plumbing only'
            detail.append((e, tgt, dict(pats), m.group(4)[:120]))
    shapes['%s  [declared %s, site args %s]' % (kind, m.group(2), m.group(3))] += 1

print()
for k, v in shapes.most_common(14):
    print('%4d  %s' % (v, k))
print()
print('=== first 8 detailed ===')
for e, tgt, pats, tail in detail[:8]:
    print('%s -> 0x%s  %s' % (e, tgt, pats))
    print('      %s' % tail)
