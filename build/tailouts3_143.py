"""PASS 143: ask the SHIPPING proof, not my re-implementation.

For every live row that carries the tail-call register-output refusal, take the callee and the owed registers
out of the census sentence and call nativeize.callee_never_writes_reg for each. Report how many pairs the
shipping function now proves that it refused before, and list the rows whose owed set is now FULLY covered
(declared out_, or callee return for eax, or proved never-written). This is the population arm, and it is the
same call the guard makes, so it cannot disagree with the station.
"""
import csv
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                            # noqa: E402

REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
rows = list(csv.DictReader(open(os.path.join(ROOT, 'build', 'live_refusals_91.csv'), encoding='utf-8')))
affected = [r for r in rows if 'leaves' in (r.get('live_why') or '') and 'register output' in r['live_why']]
print('live rows with the tail-call register-output sentence: %d' % len(affected))
print('switch: TAIL_LOCAL_WRITES = %s' % NZ.TAIL_LOCAL_WRITES)

covered_rows = []
pairs_proved = pairs_refused = 0
reasons = {}
for r in affected:
    m = re.search(r'tail call to (0x[0-9a-f]{8}) leaves (\d+) register output\(s\)[^)]*\(([^)]*)\)',
                  r['live_why'])
    if not m:
        continue
    tgt = m.group(1)[2:]
    owed = [x.strip() for x in m.group(3).split(',') if x.strip()]
    ent = REG.get(tgt)
    if not ent:
        reasons.setdefault('callee not installed', []).append(r['entry'])
        continue
    hdr = NZ.callee_params(ent.get('header'), ent.get('name')) or []
    ret = ent.get('ret') or 'u32'
    ok_all = True
    for reg in owed:
        if ('out_%s' % reg) in hdr:
            continue
        if reg == 'eax' and ret != 'void':
            continue
        if NZ.callee_never_writes_reg(ent, tgt, reg):
            pairs_proved += 1
        else:
            pairs_refused += 1
            reasons.setdefault('still refused', []).append((r['entry'], reg))
            ok_all = False
    if ok_all:
        covered_rows.append(r['entry'])

print('\n(row, register) pairs the SHIPPING proof now accepts : %d' % pairs_proved)
print('pairs it still refuses                               : %d' % pairs_refused)
print('rows whose owed set is FULLY covered                 : %d' % len(covered_rows))
print('   %s' % covered_rows[:26])
print('\nwhat still blocks:')
for k, v in sorted(reasons.items(), key=lambda x: -len(x[1]))[:6]:
    print('   %-24s %d %s' % (k, len(v), v[:3]))
json.dump({'covered': covered_rows},
          open(os.path.join(ROOT, 'build', 'tailouts_143_shipcovered.json'), 'w'), indent=1)
print('\nwrote build/tailouts_143_shipcovered.json')
