"""Pass 85 diagnosis: for rows refusing with 'has no value the caller can name' and
'no reason recorded', was the machine-input hook ever CALLED, and from which call path?

The hook (_machine_reg_input, nativeize.py:3714) records `.why` on every return path, so a refusal that
prints 'no reason recorded' means the hook was never invoked for that register - which of the two conv_args
call sites ran, and did it pass reg_fallback at all. Deciding this by reading 6,000 lines is how I got the
answer wrong before, so ask the running program.
"""
import csv
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                              # noqa: E402
import price_callees_52 as P52                                      # noqa: E402

VENDOR = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
REGISTRY = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))


def main():
    rows = [r for r in csv.DictReader(open(os.path.join(ROOT, 'build', 'native_refusals.csv'),
                                           encoding='utf-8', errors='replace'))
            if 'has no value the caller can name' in (r.get('why') or '')]
    layout, names, oracle = P52.ctx()
    # instrument the module-level mapper: what does it get handed, and does it consult the hook?
    orig = NZ.fill_reg_tail
    seen = {'calls': 0, 'with_fallback': 0, 'strict': 0, 'strict_with_fallback': 0}

    def spy(tail, body_text, scratch, *a, **kw):
        seen['calls'] += 1
        if kw.get('reg_fallback') is not None:
            seen['with_fallback'] += 1
        if kw.get('strict_inputs'):
            seen['strict'] += 1
            if kw.get('reg_fallback') is not None:
                seen['strict_with_fallback'] += 1
        return orig(tail, body_text, scratch, *a, **kw)

    NZ.fill_reg_tail = spy
    for r in rows[:8]:
        e = r['entry'].lower().rjust(8, '0')
        p = os.path.join(VENDOR, 'cow_%s.c' % e)
        if not os.path.exists(p):
            continue
        for k in seen:
            seen[k] = 0
        try:
            res = NZ.transpile(e, open(p, encoding='utf-8', errors='replace').read(),
                               layout, names, oracle.get(e, ''), REGISTRY)
        except Exception as exc:                                    # noqa: BLE001
            print('%s RAISED %s' % (e, exc))
            continue
        why = (res[3] if (res and len(res) > 3) else '') or ''
        m = re.search(r'(callee|bridge target) 0x[0-9a-f]+ [^:]*:', why)
        print('%s path=%-14s fill_reg_tail calls=%d with_fallback=%d strict=%d strict+fallback=%d'
              % (e, (m.group(1) if m else '?'), seen['calls'], seen['with_fallback'],
                 seen['strict'], seen['strict_with_fallback']))
    NZ.fill_reg_tail = orig
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
