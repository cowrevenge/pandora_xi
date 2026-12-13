"""Pass 93: widen the adapter statement this pass admits.

residual_93.py read the callees' own adapter lines:

    param_1 = rd32((uint32_t)(sp0 + 4u + 0x0u));   param_2 = rd32((uint32_t)(sp0 + 4u + 0x4u));
    param_3 = rd32((uint32_t)(sp0 + 4u + 0x8u));   param_5 = rd32((uint32_t)(sp0 + 4u + 0x10u));

so the frame offset is a SUM of two constants off sp0, and my first SP_READ only let the second one be
`0x0`/`0`, which is why exactly one parameter per callee was named. This edits build/patch_tailframe_93.py
to admit `sp0 + A (+ B)` with both constants parsed and added, and keeps every other restriction (a 32-bit
read, sp0 as the base, no register in the expression).
"""
import os

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
P = os.path.join(ROOT, 'build', 'patch_tailframe_93.py')

OLD = '''SP_READ = (r"rd\\d+\\(\\s*(?:\\(uint32_t\\)\\s*)?\\(?\\s*sp0\\s*\\+\\s*"
           r"(0x[0-9a-fA-F]+|\\d+)u?\\s*(?:\\+\\s*(0x0|0)u?\\s*\\)?\\s*\\)|\\))")'''

NEW = '''SP_READ = (r"rd\\d+\\(\\s*(?:\\(uint32_t\\)\\s*)?\\(?\\s*sp0\\s*\\+\\s*"
           r"(0x[0-9a-fA-F]+|\\d+)u?\\s*(?:\\+\\s*(0x[0-9a-fA-F]+|\\d+)u?\\s*)?\\)?\\s*\\)")'''

OLD2 = """            m = _SP_READ93.search(rhs)
            if m:
                n = m.group(1)
                off = int(n, 16) if n.lower().startswith('0x') else int(n)
                add = m.group(2)
                if add:
                    off += int(add, 16) if add.lower().startswith('0x') else int(add)
                if off >= 4 and off % 4 == 0 and off < 0x10000:
                    out = off"""

NEW2 = """            m = _SP_READ93.search(rhs)
            if m:
                # PASS 93 (widened after residual_93.py read the adapter): the lifted units spell the
                # word as a SUM of constants - `rd32((uint32_t)(sp0 + 4u + 0x4u))` - so both are parsed
                # and added. Still no register, no computed base, still one 32-bit read of sp0.
                def _num93(s):
                    return int(s, 16) if s.lower().startswith('0x') else int(s)
                off = _num93(m.group(1)) + (_num93(m.group(2)) if m.group(2) else 0)
                if off >= 4 and off % 4 == 0 and off < 0x10000:
                    out = off"""

t = open(P, encoding='utf-8', newline='').read()
for old, new, tag in ((OLD, NEW, 'SP_READ'), (OLD2, NEW2, 'offset arithmetic')):
    if t.count(old) != 1:
        raise SystemExit('%s: anchor found %d times' % (tag, t.count(old)))
    t = t.replace(old, new, 1)
open(P, 'w', encoding='utf-8', newline='').write(t)
compile(t, P, 'exec')
print('patch script widened (SP_READ admits sp0 + A + B)')
