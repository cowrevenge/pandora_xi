"""Pass 189 smoke: render 10152800 with the seam rule and READ the emitted text.

Prints the unit and the shim both ways. The unit must still be classify-clean (it names no Guest*, no cow_*,
no COW_IMG); the shim must own the seam wrapper and must NOT contain the pass-188 bare advance any more,
because real() pops on the branch where it runs and the harness answers on the other.
"""
import json
import os
import sys
import importlib.util

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)
_spec = importlib.util.spec_from_file_location('our_build189x', os.path.join(ROOT, 'tools', 'build.py'))
OURB = importlib.util.module_from_spec(_spec)
_spec.loader.exec_module(OURB)
import nativeize as NZ                                            # noqa: E402
import price_callees_52 as P52                                     # noqa: E402

layout, names, oracle = P52.ctx()
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))

for e in ('10152800', '10152840', '10001000'):
    for mode in ('0', '1'):
        os.environ['PNX_TAILSEAM189'] = mode
        p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
        if not os.path.exists(p):
            continue
        del NZ.UNIT_HAZARDS[:]
        r = NZ.transpile(e, open(p, encoding='utf-8', errors='replace').read(),
                         layout, names, oracle.get(e, ''), REG)
        if not r or not r[0]:
            print('%s seam=%s REFUSED %s' % (e, mode, (r[3] if r else '')[:80]))
            continue
        native, header, shim, _w, sig = r[0], r[1], r[2], r[3], (r[4] if len(r) > 4 else {})
        print('== %s seam=%s tells=%s sig.tail_seam=%s' % (e, mode, OURB.classify(native), (sig or {}).get('tail_seam')))
        if mode == '1':
            for ln in native.splitlines():
                if 'pnx_tail' in ln:
                    print('   UNIT %s' % ln.strip()[:150])
            for ln in shim.splitlines():
                if 'pnx_seam' in ln or 'cow_stub_call' in ln or 'g->esp += 4u' in ln:
                    print('   SHIM %s' % ln.strip()[:150])
            print('   shim has bare advance outside real: %s'
                  % (shim.count('g->esp += 4u;'),))
