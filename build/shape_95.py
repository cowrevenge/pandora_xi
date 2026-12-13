"""Pass 95: print what the void-tail rule emitted in the rows the shape arm could not match.

The arm looks for a line ending `call(...) ; return` - if the lift wrote `return cow_tailcall(...)` the
emitted form is different (and legal in a void function), so the question is which shape these rows got.
"""
import difflib
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                        # noqa: E402
import price_callees_52 as P52                                # noqa: E402
import control_voidtail_95 as C                               # noqa: E402

ROWS = ('10074600', '10134530', '10160a70')


def main():
    ctx = P52.ctx()
    REV = C.reversed_module()
    for e in ROWS:
        txt = C.vendor_text(e)
        live, _lw = C.render(NZ, e, txt, ctx)
        rev, _rw = C.render(REV, e, txt, ctx)
        print('===== %s' % e)
        vt = open(os.path.join(C.VENDOR, 'cow_%s.c' % e), encoding='utf-8', errors='replace').read()
        for m in list(re.finditer(r'return\s+cow_tailcall\([^;]*;', vt))[:2]:
            print('   vendor site: %s' % ' '.join(m.group(0).split())[:200])
        for m in list(re.finditer(r'cow_tailcall\([^;]*;', vt))[:2]:
            print('   vendor tail: %s' % ' '.join(m.group(0).split())[:200])
        for ln in list(difflib.unified_diff((rev or '').splitlines(), (live or '').splitlines(),
                                            'rev', 'live', lineterm='', n=0))[:14]:
            print('   ' + ln[:190])
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
