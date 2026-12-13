"""Why does the tail-call register-output proof fail, register by register?

57 live rows say `a tail call to 0xX leaves N register output(s) for this unit to fill (...), but the callee
does not declare all of them as out_ parameters`. Two authorities already admit some of them (pass 61: the
callee declares an out_ for every owed register; pass 88: callee_never_writes_reg, from the callee's own text).
build/price_tailcall_106.py showed the failures concentrate on eax and edx.

Hypothesis worth testing before writing anything: a callee that PUSHES a register and POPs it back has not
changed it - it saved and restored it. `callee_never_writes_reg` looks for an assignment to the register's own
name, and a save/restore pair IS such an assignment (`g->edx = rd32(...)`), so a preserving callee fails the
innocence proof even though the register comes back exactly as it went in. The file already owns that
distinction in `callee_saved_reg_proved` (pass 92), which reads the callee's own lift for
`saved_R = g->R; ... g->R = saved_R;`.

So this measures, per owed register, which proof fails and whether the pass-92 authority would rescue it.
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
rows = [r for r in csv.DictReader(open(os.path.join(ROOT, 'build', 'live_refusals_91.csv'),
                                       encoding='utf-8', newline=''))]
sel = [r for r in rows if 'tail call to' in (r.get('live_why') or '')
       and 'does not declare all of them' in r['live_why']]
print('%d live rows in the class' % len(sel))

STAT = collections.Counter()
examples = {}
for r in sel[:60]:
    e = (r.get('entry') or '').lower().replace('0x', '')
    w = r['live_why']
    m = re.search(r'tail call to 0x([0-9a-fA-F]{8})', w)
    m2 = re.search(r'fill \(([^)]*)\)', w)
    if not (m and m2):
        STAT['unparsed'] += 1
        continue
    tgt = m.group(1).lower()
    owed = [x.strip() for x in m2.group(1).split(',')]
    ent = REG.get(tgt)
    if not isinstance(ent, dict):
        STAT['callee not installed'] += 1
        continue
    hdr = NZ.callee_params(ent.get('header'), ent.get('name'))
    declared = set(hdr or [])
    cover, uncov = [], []
    for reg in owed:
        if ('out_%s' % reg) in declared:
            cover.append((reg, 'declares out_'))
            continue
        if reg == 'eax' and (ent.get('ret') or 'u32') != 'void':
            cover.append((reg, 'returns the value'))
            continue
        if NZ.callee_never_writes_reg(ent, tgt, reg):
            cover.append((reg, 'never writes it'))
            continue
        # the hypothesis: a save/restore pair preserves it
        saved = False
        try:
            saved = bool(NZ.callee_saved_reg_proved(tgt, ent.get('name'), reg))
        except Exception:                                        # noqa: BLE001
            saved = False
        if saved:
            cover.append((reg, 'SAVE/RESTORE (pass 92 would rescue)'))
        else:
            uncov.append(reg)
    key = ('ALL covered' if not uncov else 'uncovered: %s' % ','.join(sorted(set(uncov))))
    if not uncov and any('SAVE/RESTORE' in c[1] for c in cover):
        key = 'ALL covered, ONLY via save/restore'
    STAT[key] += 1
    examples.setdefault(key, (e, tgt, owed, cover, uncov))
print()
print('== coverage of every owed register ==')
for k, v in STAT.most_common(12):
    e, tgt, owed, cover, uncov = examples[k]
    print('%4d  %s' % (v, k))
    print('        e.g. %s -> 0x%s owed=%s proofs=%s' % (e, tgt, owed, cover[:4]))
json.dump({k: v for k, v in STAT.items()},
          open(os.path.join(ROOT, 'build', 'tailcover_113.json'), 'w', encoding='utf-8'), indent=1)
print('wrote build/tailcover_113.json')
