"""Pass 22: how close are the five callees that gate the biggest chain?

914 rows wait on 0x10311bf0, which waits only on 0x10312eed, whose clause names five callees. If one of
those five is small and refuses for a narrow, fixable reason, unblocking it can cascade: 0x10312eed ships,
then 0x10311bf0 ships, then ~900 rows are released. This prints each ones size, its guest tells and its
own clause, and whether it is a leaf, so the pass attacks the cheapest link rather than the aggregate.
"""
import io
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import nativeize as NZ                                          # noqa: E402

LIFTED = os.path.join(NZ.VENDOR, 'src', 'lifted')
layout = NZ.load_layout()
registry = json.load(open('notes/native_registry.json', encoding='utf-8'))
NATIVE_DIR = os.path.join(ROOT, 'src', 'native')

CANDS = ['10312f57', '10312faf', '1031ca09', '1031d016', '1031b860',
         '10313014', '1031d1ae', '10318b86', '10318c9e']


def is_native(e):
    for base, _d, files in os.walk(NATIVE_DIR):
        if any(f.endswith('_%s.c' % e) for f in files):
            return True
    return False


for e in CANDS:
    p = os.path.join(LIFTED, 'cow_%s.c' % e)
    if not os.path.exists(p):
        print('== %s  NO LIFT' % e)
        continue
    txt = io.open(p, encoding='utf-8', errors='replace').read()
    lines = len(txt.splitlines())
    if is_native(e):
        print('== 0x%-9s lines=%-5d NATIVE ALREADY' % (e, lines))
        continue
    try:
        res = NZ.transpile(e, txt, layout, {}, '', registry)
        why = (res[3] if res and res[3] else 'NATIVE') or ''
    except Exception as exc:                                     # noqa: BLE001
        why = 'EXCEPTION %s' % str(exc)[:80]
    waits = sorted(set(re.findall(r'(?:callee|bridge target) 0x([0-9a-f]{4,8}) not native yet', why)))
    other = [c.strip() for c in why.split(';')
             if c.strip() and 'not native yet' not in c]
    print('== 0x%-9s lines=%-5d waits_on=%d %s' % (e, lines, len(waits), waits[:5]))
    if other:
        print('       other clauses: %s' % '; '.join(other)[:200])
