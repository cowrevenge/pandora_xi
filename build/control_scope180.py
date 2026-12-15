"""Pass 180 population: do the three rows the gate condemned now render, and does anything else move?

OFF is this patch's own hunk reversed in memory (the pre-pass station by construction), so a row that renders
both ways is not a gain and a row that renders only ON is attributable to this rule.
"""
import importlib.util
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

_spec = importlib.util.spec_from_file_location('patch_scope180', os.path.join(HERE, 'patch_scope180.py'))
PATCH = importlib.util.module_from_spec(_spec)
_spec.loader.exec_module(PATCH)

src = open(os.path.join(ROOT, 'tools', 'nativeize.py'), encoding='utf-8', errors='replace') \
    .read().replace('\r\n', '\n')
for b, a, c in PATCH.HUNKS:
    assert src.count(a) == c, 'patch not applied as written: %r' % a[:60]
    src = src.replace(a, b, c)
OFFPATH = os.path.join(HERE, 'nativeize_off180.py')
open(OFFPATH, 'w', encoding='utf-8').write(src)
_spec2 = importlib.util.spec_from_file_location('nativeize_off180', OFFPATH)
OFF = importlib.util.module_from_spec(_spec2)
sys.modules['nativeize_off180'] = OFF
_spec2.loader.exec_module(OFF)
_on = open(os.path.join(ROOT, 'tools', 'nativeize.py'), encoding='utf-8', errors='replace').read()
for m in PATCH.MARKERS:
    assert m in _on.replace('\r\n', '\n'), 'ON missing marker %r' % m[:50]
    assert m not in src, 'OFF still has marker %r' % m[:50]
print('ON/OFF differ by exactly this hunk')


def renders(mod, e):
    del mod.UNIT_HAZARDS[:]
    try:
        r = mod.transpile(e, I.vendor(e), I.layout, I.names, I.oracle.get(e, ''), I.REG)
    except Exception as ex:                                      # noqa: BLE001
        return None, 'raised %r' % ex
    if not r or not r[0]:
        return None, ((r[3] if r and len(r) > 3 else '?') or '?')
    return r[0], None


TARGETS = ['10015bf0', '10049520', '101ccd20', '101a1580']
gained = []
print('\n=== the four rows this class names')
for e in TARGETS:
    a, aw = renders(NZ, e)
    b, bw = renders(OFF, e)
    st = 'GAIN' if (a and not b) else ('same' if bool(a) == bool(b) else 'WORSE')
    if st == 'GAIN':
        gained.append(e)
    print('  %-9s %-5s ON=%-9s OFF=%-9s off-why=%s'
          % (e, st, 'clean' if a else 'refused', 'clean' if b else 'refused', (bw or '')[:78]))

print('\n=== can-fail: rows outside the family must not move')
OUT = ['10001000', '10001070', '100010a0', '1015dd50', '10007860', '10198d40', '100748f0',
       '1002d880', '1002d8f0', '1003e6b0', '1031b269', '100161b0', '1003d9a0', '10247960']
ok = True
for e in OUT:
    a, aw = renders(NZ, e)
    b, bw = renders(OFF, e)
    same = (bool(a) == bool(b)) and ((aw or '') == (bw or ''))
    if not same:
        ok = False
        print('  %-9s MOVED ON=%s OFF=%s' % (e, (aw or 'clean')[:50], (bw or 'clean')[:50]))
print('  can-fail: %s (%d rows checked)' % ('identical' if ok else 'MOVED', len(OUT)))

print('\n=== no-drift: 40 installed units render byte-identical')
inst = set()
for dp, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
    for f in fs:
        m = re.search(r'_([0-9a-f]{8})\.c$', f)
        if m:
            inst.add(m.group(1))
drift = []
for e in sorted(inst)[:40]:
    a, _aw = renders(NZ, e)
    b, _bw = renders(OFF, e)
    if (a or None) != (b or None):
        drift.append(e)
print('  drifted: %s' % (drift or 'none'))
json.dump({'gained': gained, 'can_fail_ok': ok, 'drift': drift},
          open(os.path.join(HERE, 'scope180_pop.json'), 'w'), indent=1)
print('\nRESULT: %s' % ('PASS' if (gained and ok and not drift) else 'FAIL'))
