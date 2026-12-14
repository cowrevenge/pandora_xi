"""PASS 168 chooser: the `callee reads/writes machine registers` family, by the thing actually missing.

The census sentence lists what the CALLEE declares (in_<reg>, machine_<reg>, arg_0xN, pnx_st/top/fcw...). The
caller can only be fixed if we know which declared slot the call site cannot fill, so group by:
  * the call family that raised it (cow_tailcall / cow_cdecl / cow_stdcall / cow_call_regs / bridge)
  * the callee address (one callee = one rule, many callees = a general gap)
  * the SHAPE of the declaration list: which kinds appear (in_ / machine_ / arg_ / pnx_)
and print, per group, the rows and the first sentence verbatim. Nothing is assumed: the group that shares one
callee and one shape is the one a single rule can win.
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
sys.path.insert(0, HERE)
os.chdir(ROOT)

rows = list(csv.DictReader(open(os.path.join(HERE, 'live_refusals_91.csv'), encoding='utf-8')))
PAT = re.compile(r'callee (?:0x[0-9a-f]{8}|N) reads/writes machine registers '
                 r'\(n_in (\d+), n_outs (\d+)\): the callee declares ([^)]*)')

groups = collections.defaultdict(lambda: {'rows': [], 'shapes': collections.Counter(),
                                          'fams': collections.Counter(), 'ex': ''})
n_rows = 0
for r in rows:
    w = r.get('live_why') or ''
    ms = list(PAT.finditer(w))
    if not ms:
        continue
    n_rows += 1
    for m in ms:
        decl = [d.strip() for d in m.group(3).split(',') if d.strip()]
        kinds = []
        for p in ('in_', 'machine_', 'arg_', 'pnx_', 'out_'):
            if any(d.startswith(p) for d in decl):
                kinds.append(p.rstrip('_'))
        callee = re.search(r'callee (0x[0-9a-f]{8})', w[m.start():m.end() + 4])
        key = (callee.group(1) if callee else 'N', tuple(sorted(kinds)), m.group(1), m.group(2))
        g = groups[key]
        g['rows'].append(r['entry'])
        g['shapes'][','.join(sorted(kinds))] += 1
        for fam in ('cow_tailcall', 'cow_cdecl', 'cow_stdcall', 'cow_call_regs', 'cow_fastcall', 'bridge'):
            if fam in w:
                g['fams'][fam] += 1
        if not g['ex']:
            g['ex'] = w[max(0, m.start() - 60):m.end()][:230]

print('rows carrying the machine-register clause: %d of %d' % (n_rows, len(rows)))
print('groups (callee, kinds, n_in, n_outs): %d' % len(groups))
for key, g in sorted(groups.items(), key=lambda kv: -len(set(kv[1]['rows'])))[:16]:
    print('\n  callee=%s kinds=%s n_in=%s n_outs=%s  rows=%d'
          % (key[0], '+'.join(key[1]) or '-', key[2], key[3], len(set(g['rows']))))
    print('     families: %s' % g['fams'].most_common(4))
    print('     rows: %s' % ' '.join(sorted(set(g['rows']))[:10]))
    print('     ex: %s' % g['ex'][:200])

json.dump({'%s|%s|%s|%s' % k: {'rows': sorted(set(v['rows'])), 'fams': dict(v['fams'])}
           for k, v in groups.items()},
          open(os.path.join(HERE, 'machregs_168.json'), 'w', encoding='utf-8'), indent=1)
print('\nwrote build/machregs_168.json')
