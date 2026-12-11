"""Why does the CHANGES arm see nothing? Run it by hand over its own population, exceptions printed."""
import io
import os
import sys
import traceback

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                          # noqa: E402
import control_entry_align as CE                                # noqa: E402

reg = CE.registry()
layout = NZ.load_layout()
sab = CE.sabotaged()
print('sabotaged module built:', sab is not None)
if sab is None:
    sys.exit(1)
sab_layout = sab['load_layout']()
tg = CE.align_targets(8)
print('population:', tg)
for e in tg:
    p = os.path.join(CE.LIFTED, 'cow_%s.c' % e)
    if not os.path.exists(p):
        print(' %s NO LIFT' % e)
        continue
    txt = io.open(p, encoding='utf-8', errors='replace').read()
    try:
        now = NZ.transpile(e, txt, layout, {}, '', reg)
    except Exception as exc:                                     # noqa: BLE001
        print(' %s NOW RAISED %s' % (e, exc))
        traceback.print_exc(limit=3)
        continue
    try:
        was = sab['transpile'](e, txt, sab_layout, {}, '', reg)
    except Exception as exc:                                     # noqa: BLE001
        print(' %s WAS RAISED %s' % (e, exc))
        continue
    if not now or not was:
        print(' %s None returned now=%s was=%s' % (e, now is None, was is None))
        continue
    same = (now[0] == was[0]) if (now[0] and was[0]) else (now[3] == was[3])
    print(' %s now_native=%s was_native=%s text_identical=%s' % (
        e, not now[3], not was[3], same))
