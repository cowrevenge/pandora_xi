"""PASS 138: for the 16 rt_call_indirect rows, is the target resolvable to a unit we already ship?

Pass 130 settled that this class is not a naming problem: a unit body that still calls `rt_call_indirect(g,
target)` is still making a guest call, so it is not native typed C, and the units that ARE clean today are clean
because their guest calls sit in the judge shim. The tempting patch is to add a `pnx_call_indirect` helper to
xi_native.h - but that only moves the lie somewhere the classifier cannot see it, because a call through a
runtime helper that returns nothing has no typed argument or output contract at all.

So the honest question comes first, per row: WHAT is the target?
  - a literal image address we can resolve to an installed native unit -> we can make a REAL call with the
    callee's own declared parameter types, which is the standard this tree already holds a call to;
  - a literal that is an import slot (IAT) -> the same problem the pinned-import machinery already solves, and
    hoisting it into the shim is legitimate because the shim is where imports belong;
  - a value computed at run time from registers/locals -> no contract exists, and shipping it would be a
    native-looking unit whose call is invisible to the judge. Those rows should stay refused and say so.

This prints, for each of the 16 rows, the actual `rt_call_indirect(...)` line from the vendor lift plus what the
target expression is and whether it resolves (installed native / import slot / neither). Nothing is written.
"""
import csv
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import nativeize as NZ                                           # noqa: E402
import price_callees_52 as P52                                    # noqa: E402

layout, names, oracle = P52.ctx()
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
rows = list(csv.DictReader(open(os.path.join(ROOT, 'build', 'live_refusals_91.csv'),
                                encoding='utf-8', newline='')))
ent = [r['entry'] for r in rows if 'guest plumbing' in (r.get('live_why') or '')
       and 'rt_call_indirect' in (r['live_why'] or '')]
print('%d rows mention rt_call_indirect\n' % len(ent))

installed = set()
for dp, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
    for f in fs:
        m = re.search(r'_([0-9a-f]{8})\.c$', f)
        if m:
            installed.add(m.group(1))

# import slots, from the vendor's own IAT-pop authority if reachable, else the image range the lifts use
try:
    sys.path.insert(0, os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'tools', 'cow', 'ghidra'))
    import judge2 as J2                                           # noqa: E402
    pops = J2.import_pops()
except Exception as ex:                                          # noqa: BLE001
    pops = {}
    print('(judge2.import_pops unavailable: %r - import detection will be range-based only)' % ex)
slots = {int(k, 16) for k in pops}

kinds = {}
for e in ent:
    p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
    if not os.path.exists(p):
        kinds[e] = 'no lift'
        continue
    t = open(p, encoding='utf-8', errors='replace').read()
    lines = [l.strip() for l in t.splitlines() if 'rt_call_indirect' in l]
    tgts = []
    for l in lines:
        m = re.search(r'rt_call_indirect\s*\(\s*g\s*,\s*([^)]+)\)', l)
        if not m:
            tgts.append(('?', l[:60]))
            continue
        expr = m.group(1).strip()
        lit = re.fullmatch(r'COW_IMG\(\s*0x([0-9a-fA-F]+)u?\s*\)', expr)
        if lit:
            a = int(lit.group(1), 16)
            if ('%08x' % a) in installed:
                tgts.append(('installed-native', '0x%x' % a))
            elif a in slots:
                tgts.append(('import-slot', '0x%x' % a))
            else:
                tgts.append(('literal-unknown', '0x%x' % a))
        else:
            tgts.append(('computed', expr[:52]))
    kinds[e] = tgts
    print('%s  %s' % (e, '; '.join('%s=%s' % (k, v) for k, v in tgts)))

from collections import Counter
flat = Counter(k for v in kinds.values() for k, _d in v)
print('\ntarget kinds across all sites: %s' % dict(flat))
print('rows whose EVERY target is installed-native: %s' % [
    e for e, v in kinds.items() if v and all(k == 'installed-native' for k, _d in v)])
print('rows with at least one computed target (must stay refused): %s' % [
    e for e, v in kinds.items() if any(k == 'computed' for k, _d in v)])
