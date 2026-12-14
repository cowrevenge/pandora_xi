"""PASS 163 probe: the 'callee reads x87 state we do not model' family, priced properly.

The queued target is pass 101 _fcw_call101 (:4805-4818). It puts the CALLER on the x87 path when a
callee it calls declares in_fcw / out_fcw, and the x87 path is what gives the caller its own
pnx_fcw. But the callee headers this tree writes for the newer units spell the slot pnx_fcw (and
pnx_st / pnx_top), which that trigger does not recognise - so the caller never enters the x87 path,
never gets a control word of its own, and the call-argument rule at :2240-2269 refuses with
'callee reads x87 state we do not model' because callee_param_proved_unused(pnx_fcw) is False.

This says how many live rows that is, WHICH callee, and for each one the three facts the rule needs:
does the callee declare pnx_fcw by value, does its own unit read it, and would the caller have had
the x87 path anyway. Nothing here is written to the station.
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

import nativeize as NZ  # noqa: E402
import install_127 as I  # noqa: E402

rows = list(csv.DictReader(open(os.path.join(HERE, 'live_refusals_91.csv'), encoding='utf-8')))
POP = [r for r in rows if 'reads x87 state we do not model' in (r.get('live_why') or '')]
print('live rows refused by the callee-x87-state rule: %d of %d census rows' % (len(POP), len(rows)))
by = collections.Counter()
for r in POP:
    m = re.search(r'callee reads x87 state we do not model \(([^)]*)\)', r['live_why'])
    by[m.group(1) if m else '?'] += 1
for k, v in by.most_common():
    print('  %2d  %s' % (v, k))

print('\nper row: the callee it calls, what that callee declares, and whether it reads pnx_fcw')
info = {}
for r in POP:
    e = r['entry']
    vendor_txt = I.vendor(e)
    cals = sorted({x.lower() for x in re.findall(
        r'cow_(?:thiscall_cdecl|thiscall|cdecl|stdcall|fastcall|call_regs|bridge_\w+)\s*\('
        r'\s*g\s*,[^,]*?0x([0-9a-fA-F]{8})', vendor_txt)})
    slots = []
    for c in cals:
        ent = (I.REG or {}).get(c)
        if not isinstance(ent, dict):
            slots.append([c, 'no registry entry', '', ''])
            continue
        try:
            params = NZ.callee_params(ent.get('header'), ent.get('name')) or []
        except Exception:                                        # noqa: BLE001
            params = []
        reads = {}
        for pn in ('pnx_fcw', 'pnx_st', 'pnx_top'):
            if pn in params:
                try:
                    reads[pn] = bool(NZ.callee_param_proved_unused(ent, c, pn)) is False
                except Exception as ex:                          # noqa: BLE001
                    reads[pn] = 'err %r' % (ex,)
        if any(p in params for p in ('pnx_fcw', 'pnx_st', 'pnx_top', 'in_fcw', 'out_fcw')):
            slots.append([c, ','.join(p for p in params if p.startswith(('pnx_', 'in_', 'out_'))),
                          reads, NZ.x87_rewrite.__name__])
    would_fire_101 = any(('in_fcw' in str(s[2]) or 'out_fcw' in str(s[2])) for s in slots)
    info[e] = {'callees': slots, 'fcw_call101_today': would_fire_101,
               'why': (r['live_why'] or '')[:200]}
    print('\n  %s  fcw_call101 today=%s' % (e, would_fire_101))
    for c, decl, reads, _n in slots:
        print('     callee %s declares [%s] reads=%s' % (c, decl, reads))

# and what the CALLER itself does with x87: does X87_USE fire on its own text?
print('\ncaller-side x87 evidence (X87_USE on the vendor body)')
n_use = 0
for e in [r['entry'] for r in POP]:
    t = I.vendor(e)
    u = bool(NZ.X87_USE.search(t)) if hasattr(NZ, 'X87_USE') else None
    info[e]['caller_x87_use'] = u
    n_use += 1 if u else 0
    print('  %s X87_USE=%s' % (e, u))
print('callers that would be on the x87 path anyway: %d / %d' % (n_use, len(POP)))
json.dump(info, open(os.path.join(HERE, 'fcwclass_163.json'), 'w', encoding='utf-8'), indent=1,
          default=str)
print('\nwrote build/fcwclass_163.json')
