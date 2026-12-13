"""Pass 93: the 12-row residual (`callee parameter param_2 is neither a register slot we model nor a call
argument`). Print the callee's own adapter map for those rows, so the question "why did the offset function
miss param_2 while naming param_1 and param_3" is answered by the text.
"""
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import build as BD                                            # noqa: E402
import nativeize as NZ                                        # noqa: E402
import price_callees_52 as P52                                # noqa: E402
import control_tailframe_93 as C                              # noqa: E402

REGISTRY = C.REGISTRY


def main():
    ctx = P52.ctx()
    layout, names, oracle = ctx
    seen = set()
    shown = 0
    for e in C.class_rows():
        txt = C.vendor_text(e)
        if txt is None:
            continue
        try:
            res = NZ.transpile(e, txt, layout, names, oracle.get(e, ''), REGISTRY)
        except Exception:                                     # noqa: BLE001
            continue
        why = (res[3] if res and len(res) > 3 else '') or ''
        if 'param_' not in why and 'arg1' not in why:
            continue
        for m in re.finditer(r'0x([0-9a-f]{8})', why):
            cal = m.group(1)
            if cal in seen:
                continue
            seen.add(cal)
            ent = REGISTRY.get(cal)
            if not ent:
                continue
            src = NZ.callee_param_sources(cal)
            params = NZ.callee_params(ent.get('header'), ent.get('name'))
            print('row %s callee 0x%s %s' % (e, cal, ent.get('name')))
            print('   declared params : %s' % (params,))
            print('   adapter map     : %s' % (src,))
            for pn in (params or []):
                if pn.startswith(('in_', 'out_', 'machine_')) or pn in ('self', 'pnx_entry'):
                    continue
                print('     %-10s offset=%s  written_first=%s'
                      % (pn, NZ.callee_param_frame_offset(cal, pn),
                         NZ.callee_param_written_first(ent, cal, pn)))
            shown += 1
            if shown >= 4:
                return 0
    print('no residual rows left to show (shown=%d)' % shown)
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
