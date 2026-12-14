"""Pass 149: the CORRECT instrument - capture what the station actually hands the walk.

The first probe fed the walk the vendor lift. The station calls esp_walk_lines at
nativeize.py:4072 on the REWRITTEN body, which is a different text, so its answer about
the vendor text proves nothing. This version wraps the shipping walk with a spy, runs
the station for real, keeps every (lines, result) pair it sees, and then puts the
candidate rule to the SAME input.
"""
import collections
import csv
import glob
import os
import random
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                           # noqa: E402
import install_127 as I                                          # noqa: E402
import build as BD                                               # noqa: E402

SRC = os.path.join(ROOT, 'tools', 'nativeize.py')
text = open(SRC, encoding='utf-8', newline='').read()

BEFORE = '''            if _ESP_BASENAME.search(rhs) and not _ESP_MEMOP.search(rhs) and not in_cf:
                v = esp_affine(rhs, env)
                if v is ESP_UNKNOWN:
                    return None                  # it feeds the frame and we cannot place it
                env[name] = v'''
AFTER = '''            if _ESP_BASENAME.search(rhs) and not _ESP_MEMOP.search(rhs) and not in_cf:
                v = esp_affine(rhs, env)
                if v is ESP_UNKNOWN:
                    # PASS 149: a CALL is not a frame binding.
                    if _ESP_CALLRHS149.search(rhs):
                        env.pop(name, None)
                        continue
                    return None                  # it feeds the frame and we cannot place it
                env[name] = v'''
assert text.count(BEFORE) == 1
anchor = '_ESP_ASSIGN = re.compile('
assert text.count(anchor) == 1
# built by concatenation, never %-formatting, and no backslash soup: chr(92) is a
# literal backslash character in the generated source (this exact class of bug has
# bitten this grind four times).
BS = chr(92)
DECL = ("_ESP_CALLRHS149 = re.compile(r'" + BS + "b" + BS + "w+" + BS + "s*" + BS + "(')\n")
new = text.replace(BEFORE, AFTER).replace(anchor, DECL + anchor, 1)
ns = {'__name__': 'nativeize_cand', '__file__': SRC}
exec(compile(new, SRC, 'exec'), ns)
CAND = ns['esp_walk_lines']

REAL = NZ.esp_walk_lines
CAP = []


def spy(lines):
    out = REAL(lines)
    CAP.append((list(lines), out is not None))
    return out


NZ.esp_walk_lines = spy


def run(e, fn):
    del CAP[:]
    real = NZ.esp_walk_lines
    NZ.esp_walk_lines = (lambda L: (CAP.append((list(L), fn(L) is not None)), fn(L))[1])
    try:
        del NZ.UNIT_HAZARDS[:]
        r = NZ.transpile(e, I.vendor(e), I.layout, I.names, I.oracle.get(e, ''), I.REG)
    except Exception as ex:                                      # noqa: BLE001
        r = None
    finally:
        NZ.esp_walk_lines = real
    renders = bool(r and r[0])
    why = ((r[3] if r and len(r) > 3 else '?') or '?') if not renders else ''
    return renders, why, [c for c in CAP if not c[1]]


rows = [r['entry'] for r in csv.DictReader(open(os.path.join(HERE, 'live_refusals_91.csv'),
                                                encoding='utf-8'))
        if 'esp used beyond a push or a slot' in (r.get('live_why') or '')]
print('class rows:', len(rows))

gained, still = [], collections.Counter()
for e in rows:
    renders0, why0, fails0 = run(e, REAL)
    if renders0:
        gained.append(e)
        continue
    renders1, why1, fails1 = run(e, CAND)
    if renders1:
        gained.append(e)
    else:
        still[why1[:66]] += 1
print()
print('rows the STATION renders with the rule (that the station refuses without it): %d'
      % len(gained))
print('   ', gained[:20])
print()
print('rows still refused, by the station reason:')
for k, v in still.most_common(10):
    print('%4d  %s' % (v, k))

print()
print('--- no-drift on 600 installed units: can the rule ever TIGHTEN? ---')
inst = []
for p in glob.glob(os.path.join(ROOT, 'src', 'native', '*', '*.c')):
    m = re.search(r'_([0-9a-f]{8})\.c$', p)
    if m:
        inst.append(m.group(1))
random.seed(149)
samp = random.sample(inst, 600)


def walk_on_station_lines(e, fn):
    """same input the station gives the walk; compare verdicts"""
    outs = []
    real = NZ.esp_walk_lines
    NZ.esp_walk_lines = (lambda L: (outs.append(fn(L) is not None), fn(L))[1])
    try:
        NZ.transpile(e, I.vendor(e), I.layout, I.names, I.oracle.get(e, ''), I.REG)
    except Exception:                                            # noqa: BLE001
        pass
    finally:
        NZ.esp_walk_lines = real
    return outs


loosen = tighten = 0
tl = []
for e in samp:
    a = walk_on_station_lines(e, REAL)
    b = walk_on_station_lines(e, CAND)
    if not a or not b or len(a) != len(b):
        continue
    for x, y in zip(a, b):
        if x == y:
            continue
        if x and not y:
            tighten += 1
            tl.append(e)
        else:
            loosen += 1
print('   calls loosened : %d' % loosen)
print('   calls TIGHTENED: %d %s   <-- must be 0' % (tighten, tl[:6]))

print()
print('--- compile gate on the gained rows ---')
ship = []
for e in gained[:16]:
    real = NZ.esp_walk_lines
    NZ.esp_walk_lines = CAND
    try:
        del NZ.UNIT_HAZARDS[:]
        r = NZ.transpile(e, I.vendor(e), I.layout, I.names, I.oracle.get(e, ''), I.REG)
    finally:
        NZ.esp_walk_lines = real
    if not (r and r[0]):
        continue
    if BD.classify(r[0]):
        print('   %s not native: %s' % (e, BD.classify(r[0])[:52]))
        continue
    d = os.path.join(ROOT, 'build', 't149d', e)
    os.makedirs(d, exist_ok=True)
    m2 = re.search(r'(?:uint32_t|void)\s+(\w+)\(', r[0])
    if not m2:
        continue
    stem = '%s_%s' % (m2.group(1), e)
    cp = os.path.join(d, '%s.c' % stem)
    open(cp, 'w', encoding='utf-8').write(r[0])
    open(os.path.join(d, '%s.h' % stem), 'w', encoding='utf-8').write(r[1] or '')
    st64, e64, _ = BD.compile_unit(cp, 'x64')
    st32, e32, _ = BD.compile_unit(cp, 'x86')
    inc = re.search(r'#include\s+"([\w.]+\.h)"', r[0])
    good = st64 == 'ok' and st32 == 'ok' and inc and inc.group(1) == '%s.h' % stem
    print('   %s x64=%s x86=%s include=%s -> %s'
          % (e, st64, st32, bool(inc and inc.group(1) == '%s.h' % stem),
             'SHIP' if good else 'WITHDRAW'))
    for x in (e64 + e32)[:2]:
        print('       ! %s' % x[:145])
    if good:
        ship.append(e)
print()
print('SHIPPABLE: %d %s' % (len(ship), ship))
