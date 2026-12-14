"""PASS 153 - fix the two failed arms properly.

1. shape: the probe assigned `_153DELTA = ...` inside transpile, which makes it a LOCAL and
   it never escaped to the module namespace - so the arm read None and failed without ever
   measuring anything. Write it through globals() instead.
2. can-fail: the earlier probe used seed 1531 and this control used 1533, so they sampled
   DIFFERENT units. Not a contradiction - but it means the 4 units this control flagged must
   be explained on their own merits: a narrowing can only remove a rewrite, so every
   difference must be a lost wrap (or whitespace), and each narrowed text must still compile
   at both widths. If any narrowed text fails to compile, the change is not safe.
"""
import difflib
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

SRC = os.path.join(ROOT, 'tools', 'nativeize.py')
shipped = open(SRC, encoding='utf-8', newline='').read().replace(chr(13) + chr(10), chr(10))
PROBE_MARK = "    out = _int_casts(out)   # (uintptr_t) inserted around integer casts"
assert shipped.count(PROBE_MARK) == 1, 'probe anchor count %d' % shipped.count(PROBE_MARK)


def build(with_rule, probe):
    t = shipped
    if not with_rule:
        for b, a, _c in PT.HUNKS:
            t = t.replace(a, b, 1)
    if probe:
        t = t.replace(PROBE_MARK, PROBE_MARK
                      + "\n    globals()['_153DELTA'] = (_strip_c_and_strings(out).count('(')"
                      " - _strip_c_and_strings(out).count(')'))", 1)
    ns = {'__name__': 'nx_%s_%s' % ('rule' if with_rule else 'off', 'p' if probe else 'n'),
          '__file__': SRC}
    exec(compile(t, SRC, 'exec'), ns)
    return ns


def delta(with_rule, e):
    ns = build(with_rule, True)
    ns.pop('_153DELTA', None)
    try:
        ns['transpile'](e, I.vendor(e), I.layout, I.names, I.oracle.get(e, ''), I.REG)
    except Exception:                                            # noqa: BLE001
        pass
    return ns.get('_153DELTA')


E = ['10067cd0', '10233b00', '102a9f50', '102e7925']
print('shape: paren delta measured right AFTER the _int_casts step')
ok_shape = 0
for e in E:
    d_off, d_on = delta(False, e), delta(True, e)
    print('   %-10s OFF=%s ON=%s' % (e, d_off, d_on))
    if d_off not in (None, 0) and d_on == 0:
        ok_shape += 1
print('   rows where the imbalance appears at _int_casts with the rule out and is gone '
      'with it in: %d/%d' % (ok_shape, len(E)))

print()
print('can-fail: the four units this control flagged, explained one by one')
inst = []
for p in glob.glob(os.path.join(ROOT, 'src', 'native', '*', '*.c')):
    m = re.search(r'_([0-9a-f]{8})\.c$', p)
    if m:
        inst.append(m.group(1))
NS_OFF = build(False, False)
NS_ON = build(True, False)


def render(ns, e):
    try:
        del NZ.UNIT_HAZARDS[:]
    except Exception:                                            # noqa: BLE001
        pass
    try:
        r = ns['transpile'](e, I.vendor(e), I.layout, I.names, I.oracle.get(e, ''), I.REG)
    except Exception:                                            # noqa: BLE001
        return None
    return r[0] if (r and r[0]) else None


suspects = ['1003c730', '1017b4e0', '10258730', '100613d0']
all_safe = True
for e in suspects:
    a = render(NS_OFF, e)
    b = render(NS_ON, e)
    if a is None or b is None:
        print('   %-10s one side refused (OFF=%s ON=%s)' % (e, a is not None, b is not None))
        all_safe = False
        continue
    if a == b:
        print('   %-10s identical (the control sampled differently; no real change)' % e)
        continue
    diff = [x for x in difflib.unified_diff(a.splitlines(), b.splitlines(), lineterm='', n=0)
            if x[:1] in '+-' and not x.startswith(('---', '+++'))]
    sem = [x for x in diff if x[1:].strip()]
    lost_wrap = all('(uintptr_t' not in x[1:] for x in sem if x.startswith('+'))
    print('   %-10s differs: %d line(s); only removed/whitespace? %s'
          % (e, len(sem), lost_wrap))
    for x in sem[:3]:
        print('        %s' % x[:150])
    d = os.path.join(HERE, 't153safe', e)
    os.makedirs(d, exist_ok=True)
    m2 = re.search(r'(?:uint32_t|void)\s+(\w+)\(', b)
    if not m2:
        all_safe = False
        continue
    stem = '%s_%s' % (m2.group(1), e)
    cp = os.path.join(d, '%s.c' % stem)
    open(cp, 'w', encoding='utf-8').write(b)
    open(os.path.join(d, '%s.h' % stem), 'w', encoding='utf-8').write(
        (NS_ON['transpile'](e, I.vendor(e), I.layout, I.names, I.oracle.get(e, ''), I.REG)[1]
         or ''))
    s64, e64, _ = BD.compile_unit(cp, 'x64')
    s32, e32, _ = BD.compile_unit(cp, 'x86')
    print('        narrowed text compiles: x64=%s x86=%s' % (s64, s32))
    for x in (e64 + e32)[:2]:
        print('          ! %s' % x[:130])
    if not (s64 == 'ok' and s32 == 'ok'):
        all_safe = False
print()
print('VERDICT: shape %s, can-fail %s -> %s'
      % ('OK' if ok_shape >= 3 else 'WEAK', 'OK' if all_safe else 'NOT OK',
         'SHIP' if (ok_shape >= 3 and all_safe) else 'HOLD'))
json.dump({'shape_ok': ok_shape, 'safe': all_safe},
          open(os.path.join(HERE, 'arms153.json'), 'w'), indent=1)
