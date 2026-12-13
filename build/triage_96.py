"""Pass 96 shape-arm triage: an `arg_0xN` position came out as `0u` and the pass-91 proof does not hold.
Print the vendor bridge site and the emitted call, so it is decided by the text whether the 0u is the site's
own word (legitimate) or something this change invented (a defect).
"""
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                        # noqa: E402
import price_callees_52 as P52                                # noqa: E402
import control_bridgepush_96 as C                             # noqa: E402

CASES = (('1007d270', 'CTkMenuMng_CreateDrawMenu', 'arg_0xc'),
         ('1008e290', 'YkWndPartyLeader1_fn_100e8b80', 'arg_0x4'),
         ('100e6810', 'gcFriendUpdate', 'arg_0x4'))


def main():
    ctx = P52.ctx()
    layout, names, oracle = ctx
    REV = C.reversed_module()
    for e, nm, pn in CASES:
        txt = C.vendor_text(e)
        res = NZ.transpile(e, txt, layout, names, oracle.get(e, ''), C.REGISTRY)
        rev, _rw = C.render(REV, e, txt, ctx)
        live = res[0] if res else ''
        print('===== %s  %s  %s' % (e, nm, pn))
        for m in list(re.finditer(r'cow_bridge_\w+\([^;]*;', txt))[:3]:
            print('   vendor site: %s' % ' '.join(m.group(0).split())[:240])
        t = re.sub(r'/\*.*?\*/', ' ', live or '', flags=re.S)
        t = re.sub(r'//[^;\n]*', ' ', t)
        for m in list(re.finditer(r'(?<![\w.])%s\s*\(' % re.escape(nm), t))[:2]:
            o = t.index('(', m.start())
            depth, i = 0, o
            while i < len(t):
                if t[i] == '(':
                    depth += 1
                elif t[i] == ')':
                    depth -= 1
                    if depth == 0:
                        break
                i += 1
                if i > len(t) - 2:
                    break
                if t[i] == ';' and depth == 0:
                    break
            print('   LIVE  call: %s' % ' '.join(t[m.start():i + 1].split())[:260])
        params = None
        for k, v in C.REGISTRY.items():
            if (v.get('name') or '') == nm:
                params = NZ.callee_params(v.get('header'), nm)
                ent = v
                key = k
                break
        print('   declared : %s' % (params,))
        if params and pn in params:
            print('   %s: written_first=%s frame_offset=%s' % (pn,
                  NZ.callee_param_written_first(ent, key, pn),
                  NZ.callee_param_frame_offset(key, pn)))
        print('   reversed shipped? %s' % bool(rev))
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
