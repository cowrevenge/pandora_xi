"""PASS 172 measurement: the 16 rows that wait on `rt_call_indirect`.

The station rewrites a guest call when find_call_sites SEES it, and that function only walks the cow_* helper
names (nativeize.py:9094). `rt_call_indirect(g, target)` is the vendors own spelling of an indirect call, so the
site is never seen, nothing is recorded, and the gate at :8025 refuses the unit by name. Before a rule is
written, this asks the two questions that decide whether teaching find_call_sites that spelling would pay:

  (1) does the target expression match one of the three shapes the station already admits for an indirect
      target - a vtable slot, an image global word, or a name the body DECLARES? Asked of the SHIPPING
      predicates (call_through_target / the three module-level patterns), not of a copy.
  (2) is the callee it most plausibly reaches installed native (the registry), or is the target only known at
      runtime? For the constant shapes the address is in the text; for a slot or a local it is a runtime value,
      which is exactly what callN_sub already renders as a call through a function pointer.

Read-only. Nothing is written.
"""
import csv
import json
import os
import re
import sys
import collections

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)
import nativeize as NZ                                           # noqa: E402

LIFTED = NZ.LIFTED
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
rows = [r for r in csv.DictReader(open(os.path.join(HERE, 'live_refusals_91.csv'), encoding='utf-8'))
        if 'rt_call_indirect' in (r['live_why'] or '')]
print('rows waiting on rt_call_indirect:', len(rows))


def lift(e):
    p = os.path.join(LIFTED, 'cow_%s.c' % e)
    return open(p, encoding='utf-8', errors='replace').read() if os.path.exists(p) else ''


def targets(txt):
    out = []
    for m in re.finditer(r'\brt_call_indirect\s*\(', txt):
        i = m.end() - 1
        depth, j = 0, i
        while j < len(txt):
            if txt[j] == '(':
                depth += 1
            elif txt[j] == ')':
                depth -= 1
                if depth == 0:
                    break
            j += 1
        if j >= len(txt):
            continue
        args = NZ.split_args(txt[i + 1:j])
        if len(args) >= 2 and args[0].strip() == 'g':
            out.append(args[1].strip())
    return out


stat = collections.Counter()
detail = []
for r in rows:
    e = r['entry']
    txt = lift(e)
    if not txt:
        stat['no lift'] += 1
        continue
    ts = targets(txt)
    if not ts:
        stat['no target found'] += 1
        detail.append((e, '-', 'no rt_call_indirect(g, T) in the lift'))
        continue
    shapes = []
    for t in ts:
        admitted = None
        try:
            if NZ._VTABLE_LOAD.match(t):
                admitted = 'vtable-slot'
            elif NZ._GLOBAL_WORD.match(t):
                admitted = 'global-word'
            elif NZ._BARE_NAME.match(t):
                declared = bool(re.search(r'(?:const\s+)?(?:uint32_t|CowU32|unsigned|int)\s+%s\s*[=;]'
                                          % re.escape(t), txt))
                admitted = 'declared-local' if declared else 'bare-name-NOT-declared'
            else:
                mm = re.fullmatch(r'rd32\(\s*COW_IMG\(\s*0x([0-9a-fA-F]+)u?\s*\)\s*\)', t)
                if mm:
                    admitted = 'constant-0x%s' % mm.group(1)
                else:
                    admitted = 'other-expression'
        except Exception as ex:                                  # noqa: BLE001
            admitted = 'raised %r' % ex
        shapes.append((t[:60], admitted))
    kinds = sorted({a for _t, a in shapes})
    stat[' + '.join(kinds)] += 1
    detail.append((e, len(ts), shapes[:3]))

print('\n== target shapes (asked of the shipping patterns)')
for k, n in stat.most_common():
    print('  %3d  %s' % (n, k))
print('\n== per row')
for e, n, shapes in detail:
    print('  %-9s %s' % (e, ' | '.join('%s -> %s' % s for s in shapes)[:170]))
