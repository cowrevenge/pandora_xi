"""Pass 22: look at the three units that the biggest chains actually wait on.

974 rows wait on 0x10311bf0, which waits on 0x10312eed. 365 wait on 0x102858b0, which waits on
0x10314d45. 274 wait on 0x10311bfb, which waits on 0x10312fe8. Three units, 1,613 rows above them - so
the question is not what the aggregate census says, it is what THOSE three refuse for and how big they
are. A small leaf that refuses for one narrow reason is the highest-leverage fix available.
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

TARGETS = ['10312eed', '10314d45', '10312fe8', '10311bf0', '10311bfb', '10314a10']
for e in TARGETS:
    p = os.path.join(LIFTED, 'cow_%s.c' % e)
    if not os.path.exists(p):
        print('== %s NO LIFT' % e)
        continue
    txt = io.open(p, encoding='utf-8', errors='replace').read()
    body = txt.split('{', 1)[1] if '{' in txt else txt
    n_stmt = len([l for l in body.splitlines() if l.strip().endswith(';')])
    try:
        res = NZ.transpile(e, txt, layout, {}, '', registry)
        why = (res[3] if res and res[3] else 'NATIVE')
    except Exception as exc:                                     # noqa: BLE001
        why = 'EXCEPTION %s' % exc
    helpers = sorted(set(re.findall(r'\bcow_(\w+)\s*\(', txt)))
    guesty = sorted(set(re.findall(r'\b(rd32|wr32|rd16|wr16|rd8|wr8|sp0|g->\w+)\b', txt)))
    print('== 0x%s  lines=%d stmts=%d helpers=%s' % (e, len(txt.splitlines()), n_stmt, helpers))
    print('   guest tells: %s' % guesty[:12])
    print('   why: %s' % (why[:400] if why else ''))
