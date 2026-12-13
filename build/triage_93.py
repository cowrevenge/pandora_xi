"""Pass 93 triage: why does the shipping offset function refuse `arg1 = rd32(sp0 + 0x4u)`, and why did
14 rows that ship clean with the rule OFF move?

Prints, in order: the adapter map the module really sees for that callee, the raw rhs, what each of the
three tests (_sourced_from_stack, the offset regex) says, and then a line diff of one can-fail row
between the live module and the reversed one, so the moved text is read rather than explained.
"""
import difflib
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                       # noqa: E402
import price_callees_52 as P52                               # noqa: E402
import control_tailframe_93 as C                             # noqa: E402

REGISTRY = C.REGISTRY
VENDOR = C.VENDOR


def main():
    print('NZ.LIFTED =', NZ.LIFTED)
    p = os.path.join(NZ.LIFTED, 'cow_10074e60.c')
    print('callee lifted unit exists:', os.path.exists(p))
    src = NZ.callee_param_sources('10074e60')
    print('adapter map keys:', sorted(src)[:12])
    for nm in ('arg1', 'arg2'):
        print('  %s -> %r' % (nm, src.get(nm)))
        rhs = src.get(nm) or ''
        print('     _sourced_from_stack:', NZ._sourced_from_stack(rhs))
        print('     SP_READ93 match    :', bool(NZ._SP_READ93.search(rhs)))
        print('     pattern            :', NZ._SP_READ93.pattern)
        print('     offset fn          :', NZ.callee_param_frame_offset('10074e60', nm))
    # the synthetic parser cases
    for rhs in ('rd32(sp0 + 0x4u)', 'rd32((uint32_t)(sp0 + 8u + 0x0u))', 'rd32(sp0 + 0x5u)',
                'rd32(sp0 + ecx)', 'CowU32 x = rd32(sp0 + 0x4u);'):
        NZ._ADAPTER_SRC['cafe0001'] = {'q': rhs}
        NZ._FRAME93.pop(('cafe0001', 'q'), None)
        print('  probe %-38r -> sourced=%s match=%s off=%s'
              % (rhs, NZ._sourced_from_stack(rhs), bool(NZ._SP_READ93.search(rhs)),
                 NZ.callee_param_frame_offset('cafe0001', 'q')))
    print('\n=== can-fail movement: what the rule changed in a row that already shipped clean ===')
    ctx = P52.ctx()
    REV = C.reversed_module()
    for e in ('10001000', '10001240'):
        txt = C.vendor_text(e)
        if txt is None:
            continue
        live, _lw = C.render(NZ, e, txt, ctx)
        rev, _rw = C.render(REV, e, txt, ctx)
        if live == rev:
            print('%s: identical (moved in the other arm?)' % e)
            continue
        print('%s: DIFFERS' % e)
        for ln in list(difflib.unified_diff((rev or '').splitlines(),
                                            (live or '').splitlines(),
                                            'reversed', 'live', lineterm='', n=1))[:40]:
            print('   ' + ln[:170])
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
