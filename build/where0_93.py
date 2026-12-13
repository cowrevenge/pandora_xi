"""Pass 93: one flagged row, printed. Where did `xi_ld32(pnx_sp0 + (0))` come from, and what does the
callee whose call it sits in declare? The shape arm says no named callee declares `arg_0x0`; this reads it.
"""
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                        # noqa: E402
import price_callees_52 as P52                                # noqa: E402
import control_tailframe_93 as C                              # noqa: E402

REGISTRY = C.REGISTRY


def main():
    ctx = P52.ctx()
    REV = C.reversed_module()
    for e in ('1013f880', '102625c0'):
        txt = C.vendor_text(e)
        live, _lw = C.render(NZ, e, txt, ctx)
        rev, _rw = C.render(REV, e, txt, ctx)
        print('===== %s' % e)
        for ln in (live or '').splitlines():
            if 'pnx_sp0 + (0)' in ln:
                print('   LIVE  %s' % ln.strip()[:220])
        for ln in (rev or '').splitlines():
            if 'pnx_sp0 + (0)' in ln:
                print('   REV   %s' % ln.strip()[:220])
        # the callee in that line
        for nm in sorted({v.get('name') for v in REGISTRY.values() if v.get('name')
                          and ('%s(' % v.get('name')) in (live or '')}, key=len, reverse=True)[:60]:
            pass
        cand = None
        for k, v in REGISTRY.items():
            nm = v.get('name') or ''
            if nm and ('%s(' % nm) in (live or '') and 'pnx_sp0 + (0)' in ' '.join(
                    ln for ln in live.splitlines() if nm + '(' in ln):
                cand = (k, nm)
                break
        if cand:
            ent = REGISTRY[cand[0]]
            print('   callee in that line: 0x%s %s' % cand)
            print('   declared params: %s' % (NZ.callee_params(ent.get('header'), ent.get('name')),))
            print('   adapter map    : %s' % (NZ.callee_param_sources(cand[0]),))
        else:
            print('   no callee name found on the line carrying the read')
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
