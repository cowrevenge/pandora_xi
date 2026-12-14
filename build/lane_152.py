"""Pass 152: the dependency lane, priced against the CURRENT station.

'callee 0xX not native yet' is not one class and not one mechanism: each row waits on a
specific function becoming native. Four rule passes (142, 143, 149, 150) have shipped since
the lane was last mapped, so a callee that refused then may ship now - and installing one
callee releases every row that waits on it. That is work the generator already does; it
just has to be re-asked.

For every gating target in the live census, in order of how many rows it blocks:
  A. does the vendor lift exist at all?  (no -> dead, recorded, not chased: the recompiler
     never emitted it and reversing a library from scratch is not faithful)
  B. is it installed?                    (yes -> its dependents are free ships)
  C. what does the station say TODAY, and does it pass the RELEASE gate (classify clean AND
     compile ok at x64 AND x86)?  The panel's ship-now list is classify-only, so the gate is
     the authority here too.
Report the installable set and how many rows each would release, so the pass ships the
paying ones rather than the first ones it finds.
"""
import collections
import csv
import glob
import json
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                           # noqa: E402
import install_127 as I                                          # noqa: E402
import build as BD                                               # noqa: E402

rows = list(csv.DictReader(open(os.path.join(HERE, 'live_refusals_91.csv'), encoding='utf-8')))
gate = collections.Counter()
dependents = collections.defaultdict(list)
for r in rows:
    w = r.get('live_why') or ''
    m = re.search(r'(?:callee|bridge target) 0x([0-9a-f]{8})[^\n]*not native yet', w)
    if not m:
        m = re.search(r'callee 0x([0-9a-f]{8})', w)
    if m:
        gate[m.group(1)] += 1
        dependents[m.group(1)].append(r['entry'])
print('census rows %d; distinct gating targets %d; rows in the lane %d'
      % (len(rows), len(gate), sum(len(v) for v in dependents.values())))

installed = set()
for p in glob.glob(os.path.join(ROOT, 'src', 'native', '*', '*.c')):
    m = re.search(r'_([0-9a-f]{8})\.c$', p)
    if m:
        installed.add(m.group(1))


def ask(t):
    """what the station says about candidate callee t today, and does it pass the gate?"""
    vend = I.vendor(t)
    if not vend:
        return 'no vendor lift (DEAD)', False
    try:
        del NZ.UNIT_HAZARDS[:]
        r = NZ.transpile(t, vend, I.layout, I.names, I.oracle.get(t, ''), I.REG)
    except Exception as ex:                                      # noqa: BLE001
        return 'raise %s' % type(ex).__name__, False
    if not (r and r[0]):
        return ((r[3] if r and len(r) > 3 else '?') or '?')[:80], False
    if BD.classify(r[0]):
        return 'renders but tells %s' % BD.classify(r[0])[:40], False
    d = os.path.join(HERE, 't152', t)
    os.makedirs(d, exist_ok=True)
    m2 = re.search(r'(?:uint32_t|void)\s+(\w+)\(', r[0])
    if not m2:
        return 'no fname', False
    stem = '%s_%s' % (m2.group(1), t)
    cp = os.path.join(d, '%s.c' % stem)
    open(cp, 'w', encoding='utf-8').write(r[0])
    open(os.path.join(d, '%s.h' % stem), 'w', encoding='utf-8').write(r[1] or '')
    s64, e64, _ = BD.compile_unit(cp, 'x64')
    s32, e32, _ = BD.compile_unit(cp, 'x86')
    inc = re.search(r'#include\s+"([\w.]+\.h)"', r[0])
    if s64 == 'ok' and s32 == 'ok' and inc and inc.group(1) == '%s.h' % stem:
        return 'SHIPS', True
    return 'gate x64=%s x86=%s %s' % (s64, s32, ((e64 + e32) or [''])[0][:60]), False


plan = []
print()
print('%-10s %4s  %s' % ('target', 'rows', 'the station today'))
for t, n in gate.most_common(40):
    if t in installed:
        print('%-10s %4d  INSTALLED -> the rows waiting on it are FREE SHIPS' % (t, n))
        plan.append((t, n, 'free'))
        continue
    verdict, ok = ask(t)
    print('%-10s %4d  %s' % (t, n, verdict))
    plan.append((t, n, 'ships' if ok else verdict))

ships = [p for p in plan if p[2] == 'ships']
free = [p for p in plan if p[2] == 'free']
dead = [p for p in plan if 'no vendor lift' in str(p[2])]
print()
print('READY TO INSTALL: %d callees -> would release %d rows: %s'
      % (len(ships), sum(p[1] for p in ships), [p[0] for p in ships]))
print('ALREADY INSTALLED (re-ask the dependents): %d targets -> %d rows: %s'
      % (len(free), sum(p[1] for p in free), [p[0] for p in free]))
print('DEAD (no vendor lift): %d targets -> %d rows: %s'
      % (len(dead), sum(p[1] for p in dead), [p[0] for p in dead]))
json.dump(plan, open(os.path.join(HERE, 'lane_152.json'), 'w'), indent=1)
