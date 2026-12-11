"""Unship every unit that fails to compile at x64 or x86 under the CURRENT generator.

Used when a rule is reverted mid-pass: the units it shipped stay on disk with the defect the rule caused
(a recursive call that fills only part of the prototype, for instance), and the census still lists them as
released, so prune does not touch them. Ask the generator, one unit at a time: if it no longer releases a
failing unit, remove it. Anything that still compiles is left alone.
"""
import glob
import io
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import nativeize as NZ                                          # noqa: E402
import build as BD                                              # noqa: E402

NATIVE = os.path.join(ROOT, 'src', 'native')
REGISTRY = os.path.join(ROOT, 'notes', 'native_registry.json')
LIFTED = os.path.join(NZ.VENDOR, 'src', 'lifted')

try:
    import status as ST                                          # noqa: E402
    units = sorted(glob.glob(os.path.join(NATIVE, '**', '*.c'), recursive=True))
    res = ST.full_build(units, archs=('x64',))
    failing = []
    for rel, _msg in res['x64']['failures']:
        m = re.search(r'_([0-9a-f]{8})\.c$', rel)
        if m:
            failing.append(m.group(1))
    print('board reports x64 fail=%s unmeasured=%s -> %d entries named'
          % (res['x64']['fail'], res['x64']['unmeasured'], len(failing)))
except Exception as exc:                                         # noqa: BLE001
    print('parallel builder unavailable (%s); falling back to a serial sweep' % str(exc)[:60])
    failing = []
    for p in glob.glob(os.path.join(NATIVE, '**', '*.c'), recursive=True):
        st, _e, _w = BD.compile_unit(p, 'x64')
        if st != 'ok':
            m = re.match(r'.*_([0-9a-f]{8})\.c$', os.path.basename(p))
            if m:
                failing.append(m.group(1))
print('units failing x64: %d' % len(failing))

layout = NZ.load_layout()
reg = json.load(open(REGISTRY, encoding='utf-8'))
removed_files = removed_keys = kept = 0
for e in sorted(set(failing)):
    p = os.path.join(LIFTED, 'cow_%s.c' % e)
    if not os.path.exists(p):
        continue
    try:
        res = NZ.transpile(e, io.open(p, encoding='utf-8', errors='replace').read(), layout, {}, '', reg)
    except Exception:                                          # noqa: BLE001
        res = None
    if res and not res[3]:
        kept += 1
        print('  KEEP %s (generator still releases it - a real compile bug to fix)' % e)
        continue
    hits = []
    for base, _d, files in os.walk(NATIVE):
        for f in files:
            if f.endswith('_%s.c' % e) or f.endswith('_%s.h' % e):
                hits.append(os.path.join(base, f))
    for h in hits:
        os.remove(h)
        removed_files += 1
    if e in reg:
        del reg[e]
        removed_keys += 1
print('unshipped %d unit(s) (%d files, %d registry keys); kept %d that the generator still releases'
      % (removed_keys, removed_files, removed_keys, kept))
if removed_keys:
    with io.open(REGISTRY, 'w', encoding='utf-8', newline='') as fh:
        json.dump(reg, fh, indent=1, sort_keys=True)
