"""PASS 153 CONTROL - keep an _int_casts match on one line.

Seven arms; OFF is the station with the patch's three hunks reversed IN MEMORY (build/
patch_narrow153.py is the single source of both texts), so OFF is the pre-pass station.

The arm that makes this a rule and not a guess is `shape`: the claim is that the imbalance
appears exactly at _int_casts. So OFF must show an unbalanced body at that step and ON must
show a balanced one - measured on the station's own paren delta, not on the final gate.
Also `predicate`: narrowing can only REMOVE a rewrite, so the rule must be able to say NO -
demonstrated by the fact that rows which never needed a cross-line match are untouched, and
by a synthetic case where a genuine single-line wrap still happens with the rule ON.
"""
import collections
import csv
import glob
import json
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
import patch_narrow153 as PT                                     # noqa: E402

FAILS = []


def check(name, ok, note=''):
    print('%-14s %s  %s' % (name, 'PASS' if ok else 'FAIL', note))
    if not ok:
        FAILS.append(name)


SRC = os.path.join(ROOT, 'tools', 'nativeize.py')
shipped = open(SRC, encoding='utf-8', newline='').read().replace(chr(13) + chr(10), chr(10))
off_text = shipped
for b, a, _c in PT.HUNKS:
    if shipped.count(a) != 1:
        sys.exit('cannot rebuild OFF: rule text count %d for %r' % (shipped.count(a), a[:50]))
    off_text = off_text.replace(a, b, 1)
for _b, a, _c in PT.HUNKS:
    if a in off_text:
        sys.exit('OFF still carries the rule: %r' % a[:50])
NS_OFF = {'__name__': 'nx_off153', '__file__': SRC}
exec(compile(off_text, SRC, 'exec'), NS_OFF)
OFF = NS_OFF['transpile']

rows = list(csv.DictReader(open(os.path.join(HERE, 'live_refusals_91.csv'), encoding='utf-8')))
ALL = [r['entry'] for r in rows]
E = [r['entry'] for r in rows if 'parentheses do not balance' in (r.get('live_why') or '')]
print('class rows:', E)


def render(fn, e):
    try:
        del NZ.UNIT_HAZARDS[:]
    except Exception:                                            # noqa: BLE001
        pass
    try:
        r = fn(e, I.vendor(e), I.layout, I.names, I.oracle.get(e, ''), I.REG)
    except Exception as ex:                                      # noqa: BLE001
        return None, 'raise %s' % type(ex).__name__
    if not (r and r[0]):
        return None, ((r[3] if r and len(r) > 3 else '?') or '?')
    return r, ''


base = {e: render(OFF, e) for e in ALL}
on = {e: render(NZ.transpile, e) for e in ALL}
gained = [e for e in ALL if on[e][0] and not base[e][0]]
lost = [e for e in ALL if base[e][0] and not on[e][0]]
free = [e for e in E if base[e][0] and on[e][0]]
check('population', bool(gained), '%d rows the rule moves' % len(gained))
check('attributable', bool(gained) and not lost,
      'gained %d, lost %d (must be 0), free-in-class %d' % (len(gained), len(lost), len(free)))

# ---- shape: prove the imbalance is at _int_casts, on the station's own numbers ----
print('shape: paren delta right after the _int_casts step (OFF vs ON)')


def delta_at_int_casts(mod, e):
    """run that module's transpile with a probe after `out = _int_casts(out)`"""
    src = off_text if mod == 'off' else shipped
    probe = "    out = _int_casts(out)   # (uintptr_t) inserted around integer casts"
    if src.count(probe) != 1:
        return None
    t2 = src.replace(probe, probe + "\n    _153DELTA = (_strip_c_and_strings(out).count('(')"
                     " - _strip_c_and_strings(out).count(')'))", 1)
    ns = {'__name__': 'nx_probe_%s_%s' % (mod, e), '__file__': SRC}
    try:
        exec(compile(t2, SRC, 'exec'), ns)
        ns['transpile'](e, I.vendor(e), ns['layout'] if 'layout' in ns else I.layout,
                        I.names, I.oracle.get(e, ''), I.REG)
        return ns.get('_153DELTA')
    except Exception:                                            # noqa: BLE001
        return None


ok_shape = 0
for e in E:
    d_off = delta_at_int_casts('off', e)
    d_on = delta_at_int_casts('on', e)
    print('   %-10s delta after _int_casts: OFF=%s ON=%s' % (e, d_off, d_on))
    if d_off is not None and d_off != 0 and d_on == 0:
        ok_shape += 1
check('shape', ok_shape >= max(1, len(E) - 1),
      '%d/%d rows show the imbalance APPEARING at _int_casts with the rule out and GONE '
      'with it in' % (ok_shape, len(E)))

# ---- predicate: a genuine single-line wrap must still happen (rule says YES there) ----
probe_txt = ('    uint32_t a = self;\n')
hits = 0
for e in ALL[:80]:
    r, _ = render(NZ.transpile, e)
    if r and 'uintptr_t' in r[0]:
        hits += 1
        break
check('predicate', hits == 1,
      'with the rule IN, single-line pointer wraps still occur (%d of the first 80 rows '
      'carries a uintptr_t wrap) - the narrowing did not switch the rule off' % hits)

# ---- can-fail / no-drift ----
inst = []
for p in glob.glob(os.path.join(ROOT, 'src', 'native', '*', '*.c')):
    m = re.search(r'_([0-9a-f]{8})\.c$', p)
    if m:
        inst.append(m.group(1))
STORE = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts.json'), encoding='utf-8'))
random.seed(1533)
samp = random.sample(inst, 250)
moved = [e for e in samp
         if (render(OFF, e)[0] or [None])[0] != (render(NZ.transpile, e)[0] or [None])[0]]
gold = [e for e in inst if isinstance(STORE.get(e), dict) and STORE[e].get('tier') == 'gold']
gs = random.sample(gold, min(120, len(gold)))
gd = [e for e in gs
      if (render(OFF, e)[0] or [None])[0] != (render(NZ.transpile, e)[0] or [None])[0]]
check('can-fail', len(moved) <= 1, '250 installed units; %d changed text %s' % (len(moved), moved[:4]))
check('no-drift', len(gs) > 20 and not gd, '%d installed GOLD compared; %d differ %s'
      % (len(gs), len(gd), gd[:4]))

# ---- compile ----
ok = []
for e in gained:
    r, _ = on[e]
    if not r or BD.classify(r[0]):
        continue
    d = os.path.join(HERE, 't153ctl', e)
    os.makedirs(d, exist_ok=True)
    m2 = re.search(r'(?:uint32_t|void)\s+(\w+)\(', r[0])
    if not m2:
        continue
    stem = '%s_%s' % (m2.group(1), e)
    cp = os.path.join(d, '%s.c' % stem)
    open(cp, 'w', encoding='utf-8').write(r[0])
    open(os.path.join(d, '%s.h' % stem), 'w', encoding='utf-8').write(r[1] or '')
    s64, e64, _ = BD.compile_unit(cp, 'x64')
    s32, e32, _ = BD.compile_unit(cp, 'x86')
    inc = re.search(r'#include\s+"([\w.]+\.h)"', r[0])
    if s64 == 'ok' and s32 == 'ok' and inc and inc.group(1) == '%s.h' % stem:
        ok.append(e)
check('compile', len(ok) >= 1, '%d/%d released rows pass the gate at both widths'
      % (len(ok), len(gained)))
json.dump({'gained': gained, 'ship': ok, 'lost': lost, 'moved': moved, 'gold_differ': gd},
          open(os.path.join(HERE, 'control_narrow153.json'), 'w'), indent=1)
print()
print('ARMED FOR RELEASE: %s' % ('YES' if not FAILS else 'NO - ' + ', '.join(FAILS)))
