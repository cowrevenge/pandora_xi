"""Pass 150: the dependency lane, priced from the FRESH census.

The live panel says the largest classes are 'callee 0xX not native yet' rows:
    43  callee 0xX not native yet (cow_tailcall)      <- one target, 0x1006adb0
    31  callee 0xX not native yet (cow_cdecl)
    15  callee 0xX not native yet (cow_stdcall)
    13  callee 0xX not native yet (cow_call_regs)
     5  callee 0xX not native yet (cow_thiscall_cdecl)
     4  callee 0xX not native yet (cow_thiscall)
     8  bridge target 0xX not native yet
That is ~120 rows waiting on CALLEES, not on rules. Pass 141 measured this lane and found
it partly dead (20 gating targets have no vendor lift at all). This re-reads it against
the CURRENT station, because four rule passes have shipped since (141, 142, 143, 149) and
a callee that refused then may ship now.

For each gating target, in dependency order:
  A. does the vendor lift exist?  (no -> the lane is dead, say so and stop)
  B. is it installed already?     (yes -> the row's refusal is stale, free ship)
  C. what does the station say about it TODAY, and does it pass the release gate?
Report how many rows each fixable callee would release, so the one worth a rule is the
one that pays, not the one that is merely first alphabetically.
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
by_target = collections.defaultdict(list)
for r in rows:
    w = r.get('live_why') or ''
    m = re.search(r'(?:callee|bridge target) 0x([0-9a-f]{8})', w)
    if not m:
        m = re.search(r'callee 0xX', w)
    if m and m.group(1):
        t = m.group(1)
        gate[t] += 1
        by_target[t].append(r['entry'])
    elif 'not native yet' in w:
        gate['(unnamed)'] += 1

print('gating targets (rows each blocks), top 14:')
for t, n in gate.most_common(14):
    print('   %-12s %3d rows' % (t, n))

installed = set()
for p in glob.glob(os.path.join(ROOT, 'src', 'native', '*', '*.c')):
    m = re.search(r'_([0-9a-f]{8})\.c$', p)
    if m:
        installed.add(m.group(1))


def ask(e):
    """what the station says about a candidate callee today, and does it ship?"""
    vend = I.vendor(e)
    if not vend:
        return 'no vendor lift', False
    try:
        del NZ.UNIT_HAZARDS[:]
        r = NZ.transpile(e, vend, I.layout, I.names, I.oracle.get(e, ''), I.REG)
    except Exception as ex:                                      # noqa: BLE001
        return 'raise %s' % type(ex).__name__, False
    if not (r and r[0]):
        return ((r[3] if r and len(r) > 3 else '?') or '?')[:88], False
    if BD.classify(r[0]):
        return 'renders but tells %s' % BD.classify(r[0])[:44], False
    d = os.path.join(HERE, 't150', e)
    os.makedirs(d, exist_ok=True)
    m2 = re.search(r'(?:uint32_t|void)\s+(\w+)\(', r[0])
    if not m2:
        return 'no fname', False
    stem = '%s_%s' % (m2.group(1), e)
    cp = os.path.join(d, '%s.c' % stem)
    open(cp, 'w', encoding='utf-8').write(r[0])
    open(os.path.join(d, '%s.h' % stem), 'w', encoding='utf-8').write(r[1] or '')
    s64, e64, _ = BD.compile_unit(cp, 'x64')
    s32, e32, _ = BD.compile_unit(cp, 'x86')
    if s64 == 'ok' and s32 == 'ok':
        return 'SHIPS', True
    return 'compile x64=%s x86=%s %s' % (s64, s32, (e64 + e32)[:1]), False


print()
print('for each gating target: vendor? installed? what does the station say NOW?')
plan = []
for t, n in gate.most_common(16):
    if t == '(unnamed)':
        continue
    if t in installed:
        print('   %-10s %3d rows : INSTALLED -> the %d rows are FREE SHIPS (stale census)'
              % (t, n, n))
        plan.append((t, n, 'free'))
        continue
    verdict, ok = ask(t)
    print('   %-10s %3d rows : %s' % (t, n, verdict))
    plan.append((t, n, 'ships' if ok else verdict))

ships = [p for p in plan if p[2] == 'ships']
free = [p for p in plan if p[2] == 'free']
print()
print('READY TO INSTALL (would release %d rows): %s'
      % (sum(p[1] for p in ships), [p[0] for p in ships]))
print('ALREADY INSTALLED, rows just need re-asking (%d rows): %s'
      % (sum(p[1] for p in free), [p[0] for p in free]))
json.dump(plan, open(os.path.join(HERE, 'lane_150.json'), 'w'), indent=1)
