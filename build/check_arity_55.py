'''Pass 55: are the two shape defects real?

A C call with too many arguments cannot compile, so the two arity reports are either a rule defect or
an instrument defect. Compile exactly those units at both widths and print the callee's own prototype
line, which settles it from the source rather than from either guess.
'''
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import nativeize as NZ                                          # noqa: E402
import build as BD                                              # noqa: E402

CASES = [('102b2cc0', 'sqgxColor'), ('102867c0', 'sqmdDMBMatrixArraySave_inner_step')]
OUT = os.path.join(ROOT, 'build', 'ck55')


def main():
    layout = NZ.load_layout()
    reg = NZ.load_registry()
    os.makedirs(OUT, exist_ok=True)
    for e, nm in CASES:
        txt = open(os.path.join(NZ.LIFTED, 'cow_%s.c' % e), encoding='utf-8', errors='replace').read()
        r = NZ.transpile(e, txt, layout, {}, '', reg)
        body = (r[0] if r else '') or ''
        head = (r[1] if r and len(r) > 1 else '') or ''
        print('== %s %s -> %s' % (e, nm, 'ships' if body else 'refused'))
        for line in head.splitlines():
            if nm in line:
                print('   PROTOTYPE: %s' % line.strip()[:200])
        for m in re.finditer(r'(?<![\w.])%s\s*\(' % re.escape(nm), body):
            d, k = 0, m.end() - 1
            while k < len(body):
                if body[k] == '(':
                    d += 1
                elif body[k] == ')':
                    d -= 1
                    if d == 0:
                        break
                k += 1
            print('   CALLSITE: %s' % re.sub(r'\s+', ' ', body[m.start():k + 1])[:220])
            break
        if body:
            p = os.path.join(OUT, '%s.c' % e)
            open(p, 'w', encoding='utf-8').write(body)
            hp = os.path.join(OUT, '%s.h' % e)
            open(hp, 'w', encoding='utf-8').write(head)
            for h in set(re.findall(r'#include "([A-Za-z0-9_]+\.h)"', body)):
                for dp, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
                    if h in fs:
                        open(os.path.join(OUT, h), 'w', encoding='utf-8').write(
                            open(os.path.join(dp, h), encoding='utf-8').read())
            for arch in ('x64', 'x86'):
                st, errs, warns = BD.compile_unit(p, arch,
                                                  extra=['-I', OUT, '-I',
                                                        os.path.join(ROOT, 'src', 'native')])
                print('   compile %-4s: %s %s' % (arch, st, (errs or [])[:1]))
    return 0


if __name__ == '__main__':
    sys.exit(main())
