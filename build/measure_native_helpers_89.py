"""Pass 89 measure: reuse the pass-88 live-vs-reversed harness against the pass-89 rule and population."""
import csv
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import patch_native_helpers_89 as PT                                  # noqa: E402
import measure_tail_88 as M                                           # noqa: E402
import nativeize as NZ                                              # noqa: E402

M.PT = PT
M.VENDOR = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')


def reversed_mod():
    """Local reversal with THIS rule's probes (the shared harness hardcodes the pass-88 sentences)."""
    import types
    src = open(PT.TARGET, encoding='utf-8', newline='').read()
    for i, (b, a, n) in enumerate(PT.HUNKS):
        if src.count(a) != n:
            raise SystemExit('cannot reverse hunk %d (%d != %d)' % (i + 1, src.count(a), n))
        src = src.replace(a, b, n)
    for probe in ('_NATIVE_PURE_CANDIDATES = (', 'def _native_pure_helpers():',
                  'ARITH_PURE_CALLS = ARITH_PURE_CALLS | _native_pure_helpers()'):
        if probe in src:
            raise SystemExit('the rule survives reversal (%r)' % probe)
    m = types.ModuleType('nativeize_reversed_89')
    m.__file__ = PT.TARGET
    exec(compile(src, PT.TARGET, 'exec'), m.__dict__)               # noqa: S102
    return m


M.reversed_module = reversed_mod


def rows():
    reg = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
    inst = {str(k).lower().rjust(8, '0') for k in reg}
    out = [r['entry'].lower().rjust(8, '0') for r in
           csv.DictReader(open(os.path.join(ROOT, 'build', 'native_refusals.csv'),
                               encoding='utf-8', errors='replace'))
           if (re.search(r'address expression we cannot type', r.get('why') or '')
               or re.search(r'cow_(?:f2bits|faddp|fsubp|fmulp|fdivp|fcompp|fxch|fsw)\b',
                            r.get('why') or ''))
           and r['entry'].lower().rjust(8, '0') not in inst]
    return sorted(set(out))


def main():
    R = rows()
    json.dump(R, open(os.path.join(ROOT, 'build', 'reask_89.json'), 'w', encoding='utf-8'), indent=0)
    M.ROWS = R
    print('population (address-typer refusals, installed excluded): %d' % len(R))
    print('helper admits cow_f2bits: %s' % ('cow_f2bits' in NZ._native_pure_helpers()))
    return M.main()


if __name__ == '__main__':
    raise SystemExit(main())
