"""Print the exact decision each side makes for the offender.

The attributable arm still says the sabotaged text compiles, which can only mean the name it chose is not
`fgets`. So print the definition line and the prototype line for each side, with the rows registry entry
removed (a registry entry is a MEMO of the name, and an arm that feeds the generator its own memo measures
the memo, not the rule).
"""
import io
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import control_crt_stdio_27 as C                                 # noqa: E402
import nativeize as NZ                                           # noqa: E402

layout = NZ.load_layout()
reg = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
uns = C.unruled()
bare = {k: v for k, v in reg.items() if k != C.OFFENDER}
print('offender in registry:', C.OFFENDER in reg, '| is_crt_name(fgets):',
      NZ._is_crt_name('fgets'), '| sabotaged:', uns['_is_crt_name']('fgets'))
for label, mod, r in (('WITH   ', NZ, reg), ('WITHOUT', uns, bare)):
    n, h, w = C.gen(mod, C.OFFENDER, layout, r)
    if not n:
        print('%s -> no text (%s)' % (label, w))
        continue
    defs = [l.strip() for l in n.splitlines()
            if re.match(r'^(?:static\s+)?(?:uint32_t|void|int|unsigned)\s+\w+\s*\(', l)]
    protos = [l.strip() for l in (h or '').splitlines()
              if re.match(r'^(?:uint32_t|void|int|unsigned)\s+\w+\s*\(', l)]
    print('%s -> defines %s' % (label, defs[:2]))
    print('         header  %s' % protos[:2])
    st, errs, warns = C.compile_generated(n, h, 'x64', label.strip().lower())
    print('         compile %s %s' % (st, [e.split(': error:')[-1][:80] for e in errs[:2]]))
