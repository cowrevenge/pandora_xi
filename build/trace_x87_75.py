"""Get the real traceback for the rows that crash after the pass-75 width addition.

A new access width has to be in every table that is indexed BY OP; the patch covered nine sites and the probe
says 32 rows now die with KeyError 'wrf80', so there is a tenth site that indexes a dict instead of testing a
set. This prints the frame, so the missing table is named by the interpreter rather than guessed.
"""
import json
import os
import sys
import traceback

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                            # noqa: E402
import price_callees_52 as P52                                     # noqa: E402

REGISTRY = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
VENDOR = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
rows = json.load(open(os.path.join(ROOT, 'build', 'rows75_x87.json'), encoding='utf-8'))
layout, names, oracle = P52.ctx()
shown = set()
for e in rows[:48]:
    p = os.path.join(VENDOR, 'cow_%s.c' % e)
    if not os.path.exists(p):
        continue
    txt = open(p, encoding='utf-8', errors='replace').read()
    try:
        NZ.transpile(e, txt, layout, names, oracle.get(e, ''), REGISTRY)
    except Exception as exc:                                       # noqa: BLE001
        tb = traceback.extract_tb(sys.exc_info()[2])
        key = (str(exc), tb[-1].filename.split('\\')[-1], tb[-1].lineno)
        if key in shown:
            continue
        shown.add(key)
        print('row %s raised %r at %s:%d' % (e, str(exc), key[1], key[2]))
        print('   line: %s' % (tb[-1].line or '')[:150])
        for fr in tb[-4:]:
            print('     %s:%d in %s  |  %s' % (fr.filename.split('\\')[-1], fr.lineno, fr.name,
                                               (fr.line or '')[:110]))
        print()
        if len(shown) >= 4:
            break
