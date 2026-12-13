"""Price the REVERSE tail-return direction: callee declares void, this unit must return a value.

The refusal (nativeize.py:4895) is 22 live rows:

    a tail call to 0xX cannot give this unit what it must return (the callee returns void, this unit returns u32)

The comment at that line says exactly what admitting it needs: "a register-survival proof plus the shim-seeded
out_eax". Both halves already exist elsewhere in the file:

  - callee_never_writes_reg(ent, entry, reg)  (PASS 88) proves from the callee's OWN unit that it does not
    assign the register and declares no out_ for it. If that holds for eax across a `jmp` to a void callee, the
    guest's eax at the callee's ret is still the eax this unit arrived with.
  - the machine INPUT `in_eax` is what the shim seeds from g->eax at entry, and it is already a declared
    parameter of units that read eax (the same loop that appends the out_ parameters appends the in_ ones).

So the rule is: when the callee declares void, this unit returns a value, the callee provably never writes eax,
AND this unit has an `in_eax` it can name, the native tail form is `return in_eax;`. If any of those fail - no
proof, or no nameable input - the row keeps refusing. This measures how many rows would actually open, rather
than assuming 22.
"""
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
REG_BY_ENTRY = {}
if isinstance(REG, dict):
    for k, v in REG.items():
        if isinstance(v, dict):
            REG_BY_ENTRY[str(k).lower().replace('0x', '')] = v
print('registry has %d entries keyed by entry' % len(REG_BY_ENTRY))

rows = [r for r in csv.DictReader(open(os.path.join(ROOT, 'build', 'live_refusals_91.csv'),
                                       encoding='utf-8', newline=''))]
sel = [r for r in rows if 'cannot give this unit what it must return' in (r.get('live_why') or '')]
print('%d live rows in the reverse tail-return direction' % len(sel))

opened, blocked = [], []
for r in sel:
    e = (r.get('entry') or '').lower().replace('0x', '')
    w = r['live_why']
    m = re.search(r'tail call to 0x([0-9a-fA-F]{8})', w)
    tgt = m.group(1).lower() if m else None
    p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
    if not os.path.exists(p) or not tgt:
        blocked.append((e, tgt, 'no vendor lift / no target'))
        continue
    vt = open(p, encoding='utf-8', errors='replace').read()
    # can this unit NAME its own entry eax at all? the shim seeds in_eax for a unit that READS the
    # register, so the evidence in the vendor lift is a read of g->eax anywhere in the body
    has_in_eax = bool(re.search(r'\bg\s*->\s*eax\b', vt))
    ent = REG_BY_ENTRY.get(tgt) or {}
    provable = None
    if ent:
        try:
            provable = NZ.callee_never_writes_reg(ent, tgt, 'eax')
        except Exception as exc:                                 # noqa: BLE001
            provable = 'raised %s' % type(exc).__name__
    else:
        provable = 'callee not in registry'
    if has_in_eax and provable is True:
        opened.append((e, tgt))
    else:
        blocked.append((e, tgt, 'in_eax=%s proof=%r' % (has_in_eax, provable)))

print()
print('would OPEN (callee provably leaves eax alone and the unit can name in_eax): %d' % len(opened))
for e, t in opened[:10]:
    print('   %s -> 0x%s' % (e, t))
print('would STAY refused: %d' % len(blocked))
seen = {}
for e, t, why in blocked:
    seen.setdefault(why, 0)
    seen[why] += 1
for k, v in sorted(seen.items(), key=lambda kv: -kv[1])[:8]:
    print('   %3d  %s' % (v, k))
json.dump([e for e, _ in opened], open(os.path.join(ROOT, 'build', 'tailreverse_106.json'), 'w',
                                       encoding='utf-8'), indent=1)
print('wrote build/tailreverse_106.json (%d rows)' % len(opened))
