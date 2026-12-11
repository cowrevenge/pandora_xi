"""Price the block-entry alignment class before patching.

The callee's declared parameter list can start with `pnx_entry` - a selector THIS generator invented
so a unit can be entered at one of its own blocks (`switch (pnx_entry)`, and 0 matches no case). The
call site has no such value: what it supplies positionally are the self pointer and the pushed stack
words. The covered-position branch (nativeize.py:2322) knows that and writes 0u there, but the tail
branch (2289) never does, so the caller's first real argument is poured into pnx_entry and the
callee's genuine first parameter is pushed into the unfilled tail, where the refusal says "callee
parameter arg1 is neither a register slot we model nor a call argument".

This probe counts, over the units that currently refuse for machine registers:
  aligned   rows where a callee we were asked to fill has `pnx_entry` inside the positions the call
            site covered - the mis-alignment, which a 0u insertion fixes
  tail_only rows whose only refusal clause is this class (so the insertion alone releases them)
and prints the callee parameter lists so the reading can be checked by eye.
"""
import csv
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import nativeize as NZ                                          # noqa: E402

LIFTED = os.path.join(NZ.VENDOR, 'src', 'lifted')
REFUSALS = os.path.join(ROOT, 'build', 'native_refusals.csv')
REGISTRY = os.path.join(ROOT, 'notes', 'native_registry.json')

registry = json.load(open(REGISTRY, encoding='utf-8')) if os.path.exists(REGISTRY) else {}
layout = NZ.load_layout()
ROWS = []
for r in csv.DictReader(open(REFUSALS, encoding='utf-8', newline='')):
    why = (r.get('why') or '').strip()
    if 'reads/writes machine registers' in why:
        ROWS.append(r)
print('rows refusing for machine registers: %d' % len(ROWS))

hits = []
seen = set()


def probe(entry):
    p = os.path.join(LIFTED, 'cow_%s.c' % entry)
    if not os.path.exists(p):
        return None
    txt = open(p, encoding='utf-8', errors='replace').read()
    found = []
    orig = NZ.fill_reg_tail

    def wrapped(tail, body_text, scratch, regvals=None, ptypes=None, ptrnames=None,
                callee=None, callee_entry=None):
        params = NZ.callee_params((callee or {}).get('header'), (callee or {}).get('name'))
        found.append({'callee': callee_entry, 'name': (callee or {}).get('name'),
                      'params': list(params) if params else None, 'tail': list(tail)})
        return orig(tail, body_text, scratch, regvals=regvals, ptypes=ptypes,
                    ptrnames=ptrnames, callee=callee, callee_entry=callee_entry)

    NZ.fill_reg_tail = wrapped
    try:
        res = NZ.transpile(entry, txt, layout, {}, '', registry)
    except Exception:                                          # noqa: BLE001
        res = None
    finally:
        NZ.fill_reg_tail = orig
    if not res:
        return None
    why = res[3] or ''
    return {'why': why, 'calls': found, 'native': not why}


aligned = 0
tail_only = 0
examples = []
for r in ROWS:
    e = r['entry']
    if e in seen:
        continue
    seen.add(e)
    out = probe(e)
    if not out or out['native']:
        continue
    parts = [x.strip() for x in out['why'].split(';') if x.strip()]
    only = len(set(parts)) == 1 and 'reads/writes machine registers' in out['why']
    row_aligned = False
    for c in out['calls']:
        prm = c['params']
        if not prm:
            continue
        # the positions the call site covered are everything BEFORE the tail it asked us to fill
        n_covered = len(prm) - len(c['tail'])
        if n_covered >= 0 and 'pnx_entry' in prm[:max(n_covered, 0)]:
            row_aligned = True
            c['mis'] = True
        else:
            c['mis'] = False
    if row_aligned:
        aligned += 1
        if only:
            tail_only += 1
        if len(examples) < 8:
            examples.append((e, out['why'][:220],
                             [(c['name'], c['params'], c['tail'], c.get('mis'))
                              for c in out['calls']]))

print('rows whose refusal involves a mis-aligned pnx_entry: %d' % aligned)
print('  of which the ONLY clause is this class (released by the insertion alone): %d' % tail_only)
for e, why, calls in examples:
    print('\n== 0x%s  %s' % (e, why))
    for nm, prm, tail, mis in calls:
        print('   %-28s params=%s tail=%s %s' % (nm, prm, tail, 'MIS-ALIGNED' if mis else ''))
