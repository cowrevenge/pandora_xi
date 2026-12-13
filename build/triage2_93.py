"""Pass 93 triage 2: the live refusal sentence, and the exception if there is one.

triage_93.py showed two things: the offset function returns None even though its own regex matches (so it
dies between the match and the return, and my broad except hides it), and a row that ships clean with the
rule OFF returns NOTHING with the rule ON. Print both causes verbatim.
"""
import os
import sys
import traceback

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                       # noqa: E402
import price_callees_52 as P52                               # noqa: E402
import control_tailframe_93 as C                             # noqa: E402

REGISTRY = C.REGISTRY


def main():
    # 1. the offset function, step by step, with the except removed
    src = NZ.callee_param_sources('10074e60')
    rhs = src.get('arg1')
    m = NZ._SP_READ93.search(rhs)
    print('rhs=%r match=%s groups=%r' % (rhs, bool(m), m.groups() if m else None))
    try:
        n = m.group(1)
        off = int(n, 16) if n.lower().startswith('0x') else int(n)
        add = m.group(2)
        print('n=%r off=%r add=%r' % (n, off, add))
        if add:
            off += int(add, 16) if add.lower().startswith('0x') else int(add)
        print('after add:', off, 'aligned?', off >= 4 and off % 4 == 0)
    except Exception:                                        # noqa: BLE001
        traceback.print_exc()
    # 2. why the unit that shipped clean now refuses
    ctx = P52.ctx()
    layout, names, oracle = ctx
    for e in ('10001000', '10001240', C.class_rows()[0] if C.class_rows() else '10074cc0'):
        txt = C.vendor_text(e)
        if txt is None:
            continue
        try:
            res = NZ.transpile(e, txt, layout, names, oracle.get(e, ''), REGISTRY)
        except Exception:                                    # noqa: BLE001
            print('%s: RAISED' % e)
            traceback.print_exc()
            continue
        if res and res[0]:
            print('%s: ships (why=%r)' % (e, (res[3] or '')[:80]))
        else:
            print('%s: REFUSED -> %s' % (e, (res[3] if res and len(res) > 3 else '')[:600]))
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
