r"""How does an installed CALLER actually invoke a float / strict callee? (pass 229)

The candidate rule seeds g->st/g->top/g->fcw from the callee's pnx_st/pnx_top/pnx_fcw parameters before the vendor
call and copies them back after. That is only faithful if the CALLER really hands over its x87 buffer at those
positions. This prints the actual call sites for callees in the lane, so the seeding reads the same words the
caller wrote and not ones I invented.
"""
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import judge_stubs as JS                                          # noqa: E402

TARGETS = sys.argv[1:] or ['10002d80', '10002ec0', '10002ee0']
reg = JS.registry()
idx = JS.native_index()
st = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
by_name = {}
for e, x in reg.items():
    nm = (x or {}).get('name')
    if nm:
        by_name.setdefault(nm, e)

for t in TARGETS:
    nm = (reg.get(t) or {}).get('name')
    print('===== callee', t, 'ret', (reg.get(t) or {}).get('ret'), 'name', nm)
    h = (idx.get(t) or {}).get('h')
    print('  header params:', JS.prototype(h))
    found = 0
    for e in st:
        p = (idx.get(e) or {}).get('c')
        if not p or not os.path.isfile(p):
            continue
        txt = open(p, encoding='utf-8', errors='replace').read()
        if not re.search(r'(?<![\w.])%s\s*\(' % re.escape(nm), txt):
            continue
        # print the statement containing the call, plus how the caller got its own x87 buffer
        for m in re.finditer(r'(?<![\w.])%s\s*\(([^;]*?)\)\s*[;,\)]' % re.escape(nm), txt, re.S):
            print('  caller %s calls:' % e, ' '.join(m.group(1).split())[:300])
            found += 1
            break
        if found:
            for ln in txt.splitlines():
                if 'pnx_st' in ln or 'pnx_top' in ln or 'xi_fpush' in ln or 'xi_fr(' in ln:
                    print('     |', ln.strip()[:150])
            sh = os.path.join(ROOT, 'build', 'judge_src', 'cow_%s.c' % e)
            if os.path.isfile(sh):
                sht = open(sh, encoding='utf-8', errors='replace').read()
                for ln in sht.splitlines():
                    if 'pnx_st' in ln or 'pnx_top' in ln or 'g->st' in ln or 'g->top' in ln:
                        print('     S|', ln.strip()[:150])
            break
    if not found:
        print('  no installed caller among judged rows')
