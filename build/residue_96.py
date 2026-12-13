"""Pass 96 residue: the two rows the gate withdrew after the bridge push-list change.

`fseek_10313d30.h:5:6: error: conflicting types` - a header this generator wrote disagrees with something in
the .c. Reproduce it here (the producer removed the files), print the header, the first lines of the unit,
and the compiler's own words, so the fix is decided from the text.
"""
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import build as BD                                            # noqa: E402
import nativeize as NZ                                        # noqa: E402
import price_callees_52 as P52                                # noqa: E402

VENDOR = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
REGISTRY = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
ROWS = sys.argv[1:] or ['10313d30', '10313de9']
D = os.path.join(ROOT, 'build', 'e96')


def main():
    os.makedirs(D, exist_ok=True)
    ctx = P52.ctx()
    layout, names, oracle = ctx
    for e in ROWS:
        p = os.path.join(VENDOR, 'cow_%s.c' % e)
        if not os.path.exists(p):
            print('%s: no vendor unit' % e)
            continue
        txt = open(p, encoding='utf-8', errors='replace').read()
        try:
            res = NZ.transpile(e, txt, layout, names, oracle.get(e, ''), REGISTRY)
        except Exception as exc:                              # noqa: BLE001
            print('%s: RAISED %s' % (e, str(exc)[:200]))
            continue
        if not res or not res[0]:
            print('%s: refused: %s' % (e, (res[3] if res and len(res) > 3 else '')[:200]))
            continue
        body, hdr = res[0], res[1]
        includes = set(['_%s.h' % e]) | set(re.findall(r'#include\s+"([^"]+)"', body))
        for inc in includes:
            dst = os.path.join(D, os.path.basename(inc))
            if os.path.exists(dst):
                continue
            if inc.endswith('_%s.h' % e) and hdr:
                open(dst, 'w', encoding='utf-8', newline='\n').write(hdr)
                continue
            src = NZ._header_index().get(os.path.basename(inc))
            if src and os.path.exists(src):
                open(dst, 'w', encoding='utf-8', newline='\n').write(
                    open(src, encoding='utf-8', errors='replace').read())
        cp = os.path.join(D, '%s_x64.c' % e)
        open(cp, 'w', encoding='utf-8', newline='\n').write(body)
        st, errs, warns = BD.compile_unit(cp, 'x64')
        print('===== %s compile %s' % (e, st))
        for l in (errs or [])[:6]:
            print('    %s' % l[:220])
        print('    header: %s' % (hdr or '').replace('\n', '\n            ')[:600])
        print('    body head:')
        for ln in body.splitlines()[:12]:
            print('      %s' % ln[:170])
        cm = re.search(r'cow_fn|COW_CONTRACT[^\n]*', txt)
        m2 = re.search(r'([A-Za-z_]\w*)\s*\([^)]*\)\s*;', txt)
        print('    vendor signature hint: %s' % (m2.group(0)[:200] if m2 else None))
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
