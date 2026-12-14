"""PASS 171 pre-control check: does the SHIPPING helper give the answers I read by eye?

Asks the two authorities the rule actually calls, on cases whose answers are known from the lifted text, and
also sweeps the vendor tree for a callee whose object is bound to something that is NOT a bare register, so the
controls negative arm is a real case from the corpus rather than one I invented.
"""
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)
import nativeize as NZ                                           # noqa: E402

YES = [('101c68e0', 'ecx'), ('103113c6', 'ecx'), ('10311408', 'ecx'), ('1019c820', 'ecx'),
       ('10151340', 'ecx'), ('101bc520', 'ecx'), ('10009920', 'ecx'), ('102de39f', 'ecx')]
print('-- the shipping object helper, on the eight rows the survey said are thiscall')
for callee, want in YES:
    reg, why = NZ.callee_object_is_register_snapshot(callee)
    print('  0x%s -> %-5s %s   %s' % (callee, reg, 'OK' if reg == want else '*** want ' + want, why[:60]))

print('\n-- the same helper on a callee whose object is a PUSHED word (must refuse)')
reg, why = NZ.callee_object_is_register_snapshot('102bc4c0')
print('  0x102bc4c0 ->', reg, '|', why[:90])
print('   and the pass-93 frame authority says offset:', NZ.callee_param_frame_offset('102bc4c0', 'self'))
print('   (its adapter does `const uint32_t self = rd32(sp0 + 4u);`, so the expected answer is 4)')

print('\n-- negative shapes: no such callee, a bad key, and a compound binding found in the corpus')
for bad in ['ffffffff', 'zzzzzzzz', '', '101c68e0']:
    if bad == '101c68e0':
        continue
    print('  %-10r ->' % bad, NZ.callee_object_is_register_snapshot(bad))

pat = re.compile(r'const\s+uint32_t\s+(?:self|this)\s*=\s*([^;]+);')
found = []
for f in os.listdir(NZ.LIFTED):
    if not f.startswith('cow_') or not f.endswith('.c') or len(f) != 15:
        continue
    try:
        txt = open(os.path.join(NZ.LIFTED, f), encoding='utf-8', errors='replace').read()
    except OSError:
        continue
    m = pat.search(txt)
    if m and not re.fullmatch(r'g\s*->\s*(eax|ecx|edx|ebx|esi|edi|ebp)', m.group(1).strip()):
        found.append((f[4:12], m.group(1).strip()[:60]))
    if len(found) >= 8:
        break
for e, rhs in found:
    print('  0x%s binds self to %-60s helper says %s'
          % (e, rhs, NZ.callee_object_is_register_snapshot(e)))
