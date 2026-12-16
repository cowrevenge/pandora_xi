"""Why does the helper not see the sign-extend? Print exactly what each step holds for 0x1000d0f0."""
import io
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import nativeize as NZ                                          # noqa: E402

p = os.path.join(NZ.LIFTED, 'cow_1000d0f0.c')
txt = open(p, encoding='utf-8', errors='replace').read()
body = re.sub(r'/\*.*?\*/', ' ', txt, flags=re.S)

defs = {}
for m in re.finditer(r'const\s+uint32_t\s+(\w+)\s*=\s*([^;]+);', body):
    defs[m.group(1)] = m.group(2).strip()
print('defs:', {k: v for k, v in defs.items()})

calls = []
for m in re.finditer(r'\bcow_fn_1000d0f0\s*\(([^)]*)\)', body):
    args = [x.strip() for x in m.group(1).split(',') if x.strip()]
    calls.append(args)
    print('call candidate:', args, '=> first is g?', bool(args) and args[0] == 'g')

print('\nhelper says:', NZ.callee_param_word_forms('1000d0f0'))

for name, expr in defs.items():
    sx = NZ._NW_SEXT.match(expr)
    print('\n%s = %r' % (name, expr))
    print('   _NW_SEXT matched:', bool(sx), (sx.groups() if sx else ''))
    rd = NZ._NW_READ.match(expr)
    print('   _NW_READ matched:', bool(rd), (rd.groups() if rd else ''))
    if sx:
        base = defs.get(sx.group(1))
        print('   base for', sx.group(1), '=', repr(base))
        print('   _NW_READ on base:', bool(NZ._NW_READ.match(base or '')))
        print('   mask test: group2=%r group4=%r -> %r == %r'
              % (sx.group(2), sx.group(4), sx.group(2),
                 sx.group(4).replace('FFFFFF00', '80').replace('FFFF0000', '8000')))
