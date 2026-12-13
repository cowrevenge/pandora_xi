"""Price the tail-call register-output family: which PROOF fails, per row and per register.

Two refusal sentences cover 79 live rows (build/live_refusals_91.csv):

  a tail call to 0xX leaves N register output(s) for this unit to fill (...), but the callee does not
      declare all of them as out_ parameters, so the value after its ret is unknowable      (57 rows)
  a tail call to 0xX cannot give this unit what it must return (the callee returns void, this unit
      returns u32)                                                                           (22 rows)

The file already has the machinery to let some of these through: pass 61 admits a callee that declares an
out_ for every owed register, and pass 88 admits one that provably never writes them
(callee_never_writes_reg), requiring ALL owed registers to be covered. So the remaining rows are not missing
a concept - they are rows where one specific register's proof fails. This instrument records, for each row,
the owed registers, whether the callee declares them, and the verdict of each proof call, by wrapping the
existing authorities rather than reimplementing them. Nothing is written to src/.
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

CSV = os.path.join(ROOT, 'build', 'live_refusals_91.csv')
rows = [r for r in csv.DictReader(open(CSV, encoding='utf-8', newline=''))]
sel = []
for r in rows:
    w = (r.get('live_why') or r.get('why') or '')
    if 'tail call to' in w and ('does not declare all of them' in w
                                or 'cannot give this unit what it must return' in w):
        sel.append(r)
print('%d live rows in the tail-call register-output family' % len(sel))

calls = []
_ORIG_NW = NZ.callee_never_writes_reg
_ORIG_PARAMS = NZ.callee_params


def traced_never(callee, entry, reg):
    r = _ORIG_NW(callee, entry, reg)
    calls.append(('never_writes', entry, reg, bool(r)))
    return r


def traced_params(header, name):
    r = _ORIG_PARAMS(header, name)
    if r is not None:
        calls.append(('params', name, None, [p for p in r if p.startswith('out_')]))
    return r


NZ.callee_never_writes_reg = traced_never
NZ.callee_params = traced_params

by_shape = collections.Counter()
detail = []
for r in sel[:60]:
    e = (r.get('entry') or '').lower().replace('0x', '')
    p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
    if not os.path.exists(p):
        by_shape['no vendor lift'] += 1
        continue
    why = (r.get('live_why') or r.get('why') or '')
    m = re.search(r'tail call to 0x([0-9a-fA-F]+)', why)
    tgt = m.group(1).lower() if m else '?'
    m2 = re.search(r'fill \(([^)]*)\)', why)
    owed = sorted(x.strip() for x in m2.group(1).split(',')) if m2 else ['<return value>']
    calls.clear()
    try:
        NZ.transpile(e, open(p, encoding='utf-8', errors='replace').read(),
                     layout, names, oracle.get(e, ''), REG)
    except Exception as exc:                                     # noqa: BLE001
        by_shape['raised %s' % type(exc).__name__] += 1
        continue
    nws = [(c[2], c[3]) for c in calls if c[0] == 'never_writes' and c[1] == tgt]
    declared = set()
    for c in calls:
        if c[0] == 'params' and (c[1] or '').endswith(tgt[-6:]):
            declared |= set(c[3])
    failed = sorted({reg for reg, ok in nws if not ok})
    never_called = [reg for reg in owed if ('out_%s' % reg) not in declared
                    and reg not in {x for x, _ in nws}]
    shape = 'fails proof: %s' % (','.join(failed) or 'none')
    if never_called:
        shape += ' | never_writes never asked for: %s' % ','.join(never_called)
    if 'cannot give this unit what it must return' in why:
        shape = 'return-direction | ' + shape
    by_shape[shape] += 1
    detail.append((e, tgt, owed, sorted(declared), nws, shape))

print()
print('== what blocks them ==')
for k, v in by_shape.most_common(14):
    print('%4d  %s' % (v, k))
print()
print('== first 8 rows in detail ==')
for e, tgt, owed, declared, nws, shape in detail[:8]:
    print('  %s -> 0x%s owed=%s callee_outs=%s proofs=%s' % (e, tgt, owed, declared, nws))
    print('       %s' % shape[:150])
json.dump([{'entry': d[0], 'callee': d[1], 'owed': d[2], 'callee_outs': d[3], 'proofs': d[4],
            'shape': d[5]} for d in detail],
          open(os.path.join(ROOT, 'build', 'tailcall_price_106.json'), 'w', encoding='utf-8'), indent=1)
print('wrote build/tailcall_price_106.json')
