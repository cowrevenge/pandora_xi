"""Pass 149: price the ONE narrow esp-guard fix that is not a redesign.

The walk treats `tN = <rhs>` as a frame binding whenever <rhs> mentions a frame base
(sp0/sp1/sp2). It exempts a memory access (rd32/wr32) but not a CALL, so a line like

    t77 = cow_thiscall(g, COW_IMG(0x1000ed20u), sp0 - 0x10u, 3, t76, ebx, 0x2001fu);

is asked to be affine in sp0 - and a callee's return value never is. The name holds a
VALUE, so it should be forgotten (the same thing the else branch already does for a
re-assigned local), not refused.

This probe asks the SHIPPING walk both ways, over the 58 rows of the class plus a
no-drift sample of rows that pass it today. It does not touch nativeize.py: the
candidate is applied by swapping the module's compiled walk in memory.
"""
import collections
import csv
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                           # noqa: E402
import install_127 as I                                          # noqa: E402

SRC = os.path.join(ROOT, 'tools', 'nativeize.py')
lines = open(SRC, encoding='utf-8', newline='').read().splitlines()

# the branch, read from disk (not guessed): it is the _ESP_ASSIGN handler
for i, ln in enumerate(lines):
    if 'm = _ESP_ASSIGN.match(code)' in ln:
        start = i
        break
else:
    sys.exit('anchor not found')
print('branch at line %d:' % (start + 1))
for j in range(start, start + 10):
    print('   %4d| %s' % (j + 1, lines[j]))

BEFORE = '''        m = _ESP_ASSIGN.match(code)
        if m and m.group(1) not in ('sp0', 'g->esp'):
            name, rhs = m.group(1), m.group(2)
            if _ESP_BASENAME.search(rhs) and not _ESP_MEMOP.search(rhs) and not in_cf:'''
AFTER = '''        m = _ESP_ASSIGN.match(code)
        if m and m.group(1) not in ('sp0', 'g->esp'):
            name, rhs = m.group(1), m.group(2)
            # PASS 149: a CALL is not a frame binding. The line
            #   t77 = cow_thiscall(g, COW_IMG(0x1000ed20u), sp0 - 0x10u, 3, ...);
            # mentions a frame base only INSIDE the argument list: what the name
            # receives is the callee's return value, so asking it to be affine in sp0
            # refuses a line that says nothing about where esp went. Forget the name -
            # exactly what the else branch below already does for a re-assigned local -
            # and let the walk keep going. A line with no call is untouched.
            if _ESP_CALLRHS.search(rhs):
                env.pop(name, None)
                continue
            if _ESP_BASENAME.search(rhs) and not _ESP_MEMOP.search(rhs) and not in_cf:'''
text = '\n'.join(lines)
assert text.count(BEFORE) == 1, 'anchor count %d' % text.count(BEFORE)
DECL = "\n_ESP_CALLRHS = re.compile(r'\\b\\w+\\s*\\(')\n"
anchor = '_ESP_ASSIGN = re.compile('
assert text.count(anchor) == 1
new = text.replace(BEFORE, AFTER).replace(anchor, DECL.lstrip('\n') + '\n' + anchor, 1)

code = compile(new, SRC, 'exec')
ns = {'__name__': 'nativeize_cand', '__file__': SRC}
import json                                                       # noqa: E402
ns['json'] = json
exec(compile(new.replace("sys.exit", "raise SystemExit"), SRC, 'exec'), ns)
CAND = ns['esp_walk_lines']

rows = [r['entry'] for r in csv.DictReader(open(os.path.join(HERE, 'live_refusals_91.csv'),
                                                encoding='utf-8'))
        if 'esp used beyond a push or a slot' in (r.get('live_why') or '')]


def walk(fn, e):
    vend = I.vendor(e)
    if not vend:
        return None
    body = vend[vend.index('{'):]
    try:
        return fn(body.splitlines()) is not None
    except Exception:                                            # noqa: BLE001
        return None


print()
print('--- the 58 rows of the class: does the candidate let the walk place them? ---')
gained = []
for e in rows:
    a = walk(NZ.esp_walk_lines, e)
    b = walk(CAND, e)
    if a is None or b is None:
        continue
    if (not a) and b:
        gained.append(e)
print('rows the walk now places: %d / %d' % (len(gained), len(rows)))
print('   ', gained[:20])

# NO-DRIFT: rows whose walk passes today must still pass, and the STATION must render
# identically. Take a sample of units the station already ships.
print()
print('--- no-drift sample: rows that pass the walk today ---')
import glob                                                       # noqa: E402
inst = []
for p in glob.glob(os.path.join(ROOT, 'src', 'native', '*', '*.c')):
    m = re.search(r'_([0-9a-f]{8})\.c$', p)
    if m:
        inst.append(m.group(1))
import random                                                     # noqa: E402
random.seed(149)
samp = random.sample(inst, 400)
moved = []
for e in samp:
    a = walk(NZ.esp_walk_lines, e)
    b = walk(CAND, e)
    if a is not None and b is not None and a != b:
        moved.append(e)
print('sampled %d installed units; walk verdict moved by the candidate: %d %s'
      % (len(samp), len(moved), moved[:8]))
print()
print('DECIDE: ship only if the gained rows also RENDER (the guard is not the only gate).')
for e in gained[:12]:
    del NZ.UNIT_HAZARDS[:]
    r = NZ.transpile(e, I.vendor(e), I.layout, I.names, I.oracle.get(e, ''), I.REG)
    print('   %s station(no rule): %s' % (e, 'RENDERS' if (r and r[0]) else
                                          ((r[3] if r and len(r) > 3 else '?') or '?')[:60]))
