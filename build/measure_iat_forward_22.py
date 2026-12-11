"""Measure the IAT-forward rule IN MEMORY before installing it.

Installs are cheap to regret: the pass-20 tail-call rule shipped four units that the judge then faulted,
and pass 21 shipped forty-two that all failed. This applies the patch hunk to a copy of the generator in
memory and asks, for the rows that currently refuse with this shape, how many would ship - and prints the
generated call so the claim can be read, not trusted.
"""
import csv
import io
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                          # noqa: E402
import patch_iat_forward as PF                                  # noqa: E402

LIFTED = os.path.join(NZ.VENDOR, 'src', 'lifted')
REFUSALS = os.path.join(ROOT, 'build', 'native_refusals.csv')

src = io.open(os.path.join(ROOT, 'tools', 'nativeize.py'), encoding='utf-8').read()
for b, a in PF.HUNKS:
    if src.count(b) != 1:
        print('hunk not unique in the shipped file (%d) - the patch needs re-recording' % src.count(b))
        sys.exit(1)
src = src.replace(b, a)
path = os.path.join(ROOT, 'tools', 'nativeize.py')
ns = {'__name__': 'nz_patched', '__file__': path}
exec(compile(src, path, 'exec'), ns)                             # noqa: S102

layout = ns['load_layout']()
registry = json.load(open('notes/native_registry.json', encoding='utf-8'))

CALL = re.compile(r'\bcow_(stdcall|cdecl)\s*\(')
LOADCONST = re.compile(r'(?:const\s+)?(?:uint32_t|uintptr_t|unsigned)\s+(\w+)\s*=\s*'
                       r'(?:rd32\(\s*COW_IMG\(\s*0x([0-9a-fA-F]+)u?\s*\)|'
                       r'XI_GLOBAL\(\s*uint32_t\s*,\s*0x([0-9a-fA-F]+)u?)\s*\)\s*;')

pop = []
for r in csv.DictReader(open(REFUSALS, encoding='utf-8', newline='')):
    w = (r.get('why') or '').strip()
    if not w:
        continue
    e = r['entry']
    p = os.path.join(LIFTED, 'cow_%s.c' % e)
    if not os.path.exists(p):
        continue
    t = io.open(p, encoding='utf-8', errors='replace').read()
    names = {m.group(1) for m in LOADCONST.finditer(t)}
    if not names:
        continue
    if any(CALL.search(t) and re.search(r'\bcow_(?:stdcall|cdecl)\s*\(\s*g\s*,\s*%s\b' % re.escape(n), t)
           for n in names):
        pop.append(e)
pop = sorted(set(pop))
if '1031d077' not in pop:
    pop.append('1031d077')
print('population (rows with a constant-addressed forwarded call): %d' % len(pop))

release, still, shown = [], [], 0
for e in pop:
    p = os.path.join(LIFTED, 'cow_%s.c' % e)
    txt = io.open(p, encoding='utf-8', errors='replace').read()
    try:
        now = ns['transpile'](e, txt, layout, {}, '', registry)
        was = NZ.transpile(e, txt, layout, {}, '', registry)
    except Exception as exc:                                     # noqa: BLE001
        still.append((e, 'EXC %s' % str(exc)[:60]))
        continue
    wn = (now[3] if now and now[3] else '')
    ww = (was[3] if was and was[3] else '')
    if not wn and ww:
        release.append(e)
        if shown < 3 and now[0]:
            shown += 1
            for line in now[0].splitlines():
                if 'uintptr_t)' in line and '(' in line:
                    print('   %s emits: %s' % (e, line.strip()[:170]))
                    break
    else:
        still.append((e, (wn or 'native both ways')[:110]))

print('\nWOULD SHIP with the rule (refused without it): %d' % len(release))
print('   %s' % release[:14])
print('\nstill refused: %d' % len(still))
for e, w in still[:8]:
    print('   %s  %s' % (e, w))
