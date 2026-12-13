"""Pass 90 measure: does the xi_faddp rename make the 28 rows native, and only because of it?"""
import csv
import json
import os
import re
import sys
import types

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import patch_faddp_90 as PT                                            # noqa: E402
import measure_tail_88 as M                                           # noqa: E402
import nativeize as NZ                                                # noqa: E402
import build as BD                                                    # noqa: E402

M.PT = PT
REGISTRY = M.REGISTRY
VENDOR = M.VENDOR


def reversed_mod():
    src = open(PT.TARGET, encoding='utf-8', newline='').read()
    for i, (b, a, n) in enumerate(PT.HUNKS):
        if src.count(a) != n:
            raise SystemExit('cannot reverse hunk %d (%d != %d)' % (i + 1, src.count(a), n))
        src = src.replace(a, b, n)
    for probe in ("'xi_faddp(', out)", 'PASS 90'):
        if probe in src:
            raise SystemExit('the rule survives reversal (%r)' % probe)
    m = types.ModuleType('nativeize_reversed_90')
    m.__file__ = PT.TARGET
    exec(compile(src, PT.TARGET, 'exec'), m.__dict__)               # noqa: S102
    return m


M.reversed_module = reversed_mod


def rows():
    reg = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
    inst = {str(k).lower().rjust(8, '0') for k in reg}
    return sorted({r['entry'].lower().rjust(8, '0') for r in
                   csv.DictReader(open(os.path.join(ROOT, 'build', 'native_refusals.csv'),
                                       encoding='utf-8', errors='replace'))
                   if 'x87 helper' in (r.get('why') or '')
                   and r['entry'].lower().rjust(8, '0') not in inst})


def main():
    R = rows()
    json.dump(R, open(os.path.join(ROOT, 'build', 'reask_90.json'), 'w', encoding='utf-8'), indent=0)
    M.ROWS = R
    print('population: %d rows naming the x87 helper (installed excluded)' % len(R))
    # a known-answer check on the SHIPPING rewriter: a body with the vendor helper must come back native
    probe = ('void f(void) { double d1 = 1.0, d2 = 2.0; double x = xi_fr(pnx_fcw, cow_faddp(d1, d2)); '
             'xi_stf32(pnx_sp0, (float)x); }\n')
    hits = BD.classify(probe)
    print('classify of a body still holding cow_faddp (should list an x87 tell): %s'
          % (sorted({h[:24] for h in hits})[:3] or 'CLEAN - the classifier is not seeing it'))
    return M.main()


if __name__ == '__main__':
    raise SystemExit(main())
