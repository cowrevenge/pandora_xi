"""PASS 165 measurement: the 'not native yet' lane, per GATING CALLEE.

103 live-census rows wait on `callee 0xX not native yet` / `bridge target 0xX not native yet`. The
lane was called dry once before, on the aggregate. It is not one question, it is one question per
callee, and the answers differ:

  * does the callee have a vendor lift at all (vendor is read only - with no lift, the row is out of
    reach until that changes, and saying so is the useful output),
  * if it does, what does the STATION say about the callee itself? If the callee renders clean, it is
    simply not installed - the release lane takes it and the callers re-ask. If it refuses, the
    refusal sentence is a real target, and the biggest sentence shared by several gating callees is
    the next rule to write.

Reported per callee: callers gated on it, callers gated ONLY on callees this lane can answer (the
rows a single callee release could actually win), the station verdict, and the top shared sentences.
Nothing here writes anything.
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
CLAUSE = re.compile(r'(?:callee|bridge target) 0x([0-9a-f]{8}) not native yet')

gated = collections.defaultdict(set)        # callee -> rows naming it
row_cals = {}                               # row -> the set of callees it waits on
for r in rows:
    w = r.get('live_why') or ''
    cals = set(CLAUSE.findall(w))
    if not cals:
        continue
    row_cals[r['entry']] = cals
    for c in cals:
        gated[c].add(r['entry'])

print('live rows waiting on a callee: %d ; distinct gating callees: %d'
      % (len(row_cals), len(gated)))

installed = set()
for d in sorted(os.listdir(os.path.join(ROOT, 'src', 'native'))):
    p = os.path.join(ROOT, 'src', 'native', d)
    if os.path.isdir(p):
        for f in os.listdir(p):
            m = re.search(r'_([0-9a-f]{8})\.c$', f)
            if m:
                installed.add(m.group(1))


def vendor_exists(e):
    return os.path.exists(os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted',
                                       'cow_%s.c' % e))


verdicts = {}
whys = collections.Counter()
no_lift = []
for c, dependents in sorted(gated.items(), key=lambda kv: (-len(kv[1]), kv[0])):
    if c in installed:
        verdicts[c] = {'state': 'INSTALLED already', 'n': len(dependents)}
        continue
    if not vendor_exists(c):
        verdicts[c] = {'state': 'NO VENDOR LIFT', 'n': len(dependents)}
        no_lift.append(c)
        continue
    del NZ.UNIT_HAZARDS[:]
    try:
        r = NZ.transpile(c, I.vendor(c), I.layout, I.names, I.oracle.get(c, ''), I.REG)
        if r and r[0]:
            tells = None
            try:
                import build as BD
                tells = BD.classify(r[0])
            except Exception:                                    # noqa: BLE001
                tells = ['classify failed']
            st = 'RENDERS clean' if not tells else 'RENDERS but %s' % ','.join(tells[:2])
        else:
            st = ((r[3] if r and len(r) > 3 else '?') or '?')[:150]
    except Exception as ex:                                      # noqa: BLE001
        st = 'raised %r' % (ex,)
    # only rows whose EVERY waiting callee is answerable are winnable by this lane
    winnable = [e for e in dependents
                if all(vendor_exists(x) and verdicts.get(x, {}).get('state', '').startswith(
                    ('RENDERS', 'INSTALLED')) or verdicts.get(x, {}).get('state') == 'RENDERS clean'
                    for x in row_cals[e])]
    verdicts[c] = {'state': st, 'n': len(dependents), 'winnable': winnable[:8]}
    if not st.startswith('RENDERS'):
        whys[st.split(':')[0][:70]] += 1
    print('  0x%s  %3d callers  %s' % (c, len(dependents), st[:110]))

print('\ngating callees with NO vendor lift (out of reach while vendor is read only): %d  %s'
      % (len(no_lift), ' '.join(no_lift[:12])))
print('\nSHARED refusal sentences across the gating callees (the next rule to write)')
for k, v in whys.most_common(12):
    print('  %2d  %s' % (v, k))
renders = [c for c, d in verdicts.items() if d['state'].startswith('RENDERS clean')]
print('\ncallees that RENDER clean and are simply not installed: %d  %s'
      % (len(renders), ' '.join(renders[:20])))
win = set()
for d in verdicts.values():
    win |= set(d.get('winnable') or [])
print('rows this lane could win today (every callee answerable): %d' % len(win))
json.dump({'verdicts': {k: {kk: vv for kk, vv in v.items()} for k, v in verdicts.items()},
           'no_lift': no_lift, 'winnable_rows': sorted(win)},
          open(os.path.join(HERE, 'calleelane_165.json'), 'w', encoding='utf-8'), indent=1)
print('wrote build/calleelane_165.json')
