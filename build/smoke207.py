"""PASS 207 smoke: does the rule change the row that found it, and only that?

Renders the row BOTH ways in one process (OFF = PNX_NARROWGLOBAL207=0, the old text) and prints the
XI_GLOBAL lines, so the claim is read off the station rather than assumed. Also renders a row whose
lift has no narrow image-global access as the control: its text must be identical OFF vs ON.
"""
import io
import json
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)

TARGETS = sys.argv[1:] or ['100059c0']
CTRL = ['10001000']            # a known gold row with no narrow image-global read (its text must not move)


def render(entries, on):
    os.environ['PNX_NARROWGLOBAL207'] = '1' if on else '0'
    for m in ('nativeize', 'build', 'price_callees_52'):
        sys.modules.pop(m, None)
    import nativeize as NZ
    import build as BD
    import price_callees_52 as P52
    layout, names, oracle = P52.ctx()
    REG = json.load(io.open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
    out = {}
    for e in entries:
        p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
        if not os.path.exists(p):
            out[e] = None
            continue
        txt = io.open(p, encoding='utf-8', errors='replace').read()
        try:
            r = NZ.transpile(e, txt, layout, names, oracle.get(e, ''), REG)
        except Exception as exc:
            out[e] = ('EXC', repr(exc)[:200])
            continue
        out[e] = r[0] if isinstance(r, (tuple, list)) and r else r
    return out


on = render(TARGETS + CTRL, True)
off = render(TARGETS + CTRL, False)
bad = []
for e in TARGETS:
    a, b = on.get(e), off.get(e)
    if isinstance(a, tuple) or isinstance(b, tuple) or not a or not b:
        bad.append('%s: render problem ON=%r OFF=%r' % (e, str(a)[:60], str(b)[:60]))
        print('%s ON : %r' % (e, str(a)[:80]))
        print('%s OFF: %r' % (e, str(b)[:80]))
        continue
    ga = [l.strip() for l in a.splitlines() if 'XI_GLOBAL' in l]
    gb = [l.strip() for l in b.splitlines() if 'XI_GLOBAL' in l]
    print('%s  XI_GLOBAL lines ON :' % e, ga)
    print('%s  XI_GLOBAL lines OFF:' % e, gb)
    if ga == gb:
        bad.append('%s: rule changed nothing (expected a narrower type)' % e)
    if not any(re.search(r'XI_GLOBAL\(\s*(uint8_t|uint16_t)', l) for l in ga):
        bad.append('%s: ON has no narrowed XI_GLOBAL' % e)
    if not any('XI_GLOBAL(uint32_t' in l for l in gb):
        bad.append('%s: OFF did not reproduce the old uint32_t text' % e)
    # the rest of the body must be untouched apart from the claim/type
    diffs = [i for i, (x, y) in enumerate(zip(a.splitlines(), b.splitlines())) if x != y]
    print('   %d line(s) differ of %d' % (len(diffs), len(a.splitlines())))

for e in CTRL:
    a, b = on.get(e), off.get(e)
    if isinstance(a, str) and isinstance(b, str):
        same = a == b
        print('control %s identical OFF vs ON: %s' % (e, same))
        if not same:
            bad.append('control %s moved with the rule - it has no narrow image-global access' % e)
    else:
        print('control %s could not render (%r / %r)' % (e, str(a)[:60], str(b)[:60]))

print('\n%s' % ('SMOKE PASS' if not bad else 'SMOKE PROBLEMS'))
for x in bad:
    print('  -', x)
