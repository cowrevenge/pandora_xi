"""Pass 93: why does the rule release 0 of the 39 priced rows? Ask the shipping transpiler per row.

build/price_tailframe_92.py selected rows by a clause that prints the HELPER NAME, so the population may
contain cow_fastcall / cow_thiscall rows my gate only delegates for cow_tailcall - and the delegate may
also be blocked by a later refusal. Print, per row, the helper, the live sentence with the rule ON, and the
sentence with the rule OFF, so the difference is read rather than assumed.
"""
import collections
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import build as BD                                           # noqa: E402
import nativeize as NZ                                       # noqa: E402
import price_callees_52 as P52                               # noqa: E402
import control_tailframe_93 as C                             # noqa: E402

REGISTRY = C.REGISTRY
CLAUSE = re.compile(r'declares \d+ positional input\(s\), the (\w+) call supplies (\d+)')


def main():
    ctx = P52.ctx()
    REV = C.reversed_module()
    rows = C.class_rows()
    print('%d rows in the priced population' % len(rows))
    helpers = collections.Counter()
    live_reasons = collections.Counter()
    shipped = []
    for e in rows:
        txt = C.vendor_text(e)
        if txt is None:
            continue
        layout, names, oracle = ctx
        try:
            res = NZ.transpile(e, txt, layout, names, oracle.get(e, ''), REGISTRY)
        except Exception as exc:                              # noqa: BLE001
            live_reasons['RAISED %s' % str(exc)[:60]] += 1
            continue
        if res and res[0] and not BD.classify(res[0]):
            shipped.append(e)
            continue
        why = (res[3] if res and len(res) > 3 else '') or 'refused with no sentence'
        m = CLAUSE.search(why)
        if m:
            helpers[m.group(1)] += 1
        else:
            helpers['(no positional clause left; something else refuses)'] += 1
        live_reasons[re.sub(r'0x[0-9a-f]{4,8}', '0xX', why)[:150]] += 1
    print('ships clean now: %d %s' % (len(shipped), shipped[:8]))
    print('\nwhich helper the live sentence names:')
    for k, v in helpers.most_common(8):
        print('  %4d  %s' % (v, k))
    print('\nlive refusal sentences (top 10):')
    for k, v in live_reasons.most_common(10):
        print('  %4d  %s' % (v, k))
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
