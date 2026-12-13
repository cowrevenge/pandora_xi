"""Look at one unit's generated text and ask whether an arg_0xN use is declared.

The pass 58 shape arm flagged 0x100380f0: an `arg_0x8` appears in the body and the arm could not find a
declaration. Either the rule handed a callee a name the unit does not declare (a real defect), or the
unit's OWN incoming stack argument is named that way and is declared in a form the regex missed, or the
name came from the callee's header include. This prints the definition line, every line using the name,
and the registry row, so the answer is read rather than assumed.
"""
import json
import os
import re
import sys

ROOT = r'D:\Projects\Working\cowrevenge\pandora_xi'
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import nativeize as NZ                                          # noqa: E402

e = (sys.argv[1] if len(sys.argv) > 1 else '100380f0').lower().replace('0x', '')
txt = open(os.path.join(NZ.LIFTED, 'cow_%s.c' % e), encoding='utf-8', errors='replace').read()
layout = NZ.load_layout()
reg = NZ.load_registry()
if 'UNIT_HAZARDS' in globals():
    pass
r = NZ.transpile(e, txt, layout, {}, '', reg)
body = (r[0] if r else '') or ''
head = (r[1] if (r and len(r) > 1) else '') or ''
if not body:
    print('refused:', (r[3] if (r and len(r) > 3) else '') if r else 'None')
    raise SystemExit(0)
print('=== HEADER ===')
print(head)
print('=== BODY (first 40 lines) ===')
for i, line in enumerate(body.split('\n')[:40], 1):
    print('%3d| %s' % (i, line[:170]))
print('=== lines using arg_0x ===')
for i, line in enumerate(body.split('\n'), 1):
    if 'arg_0x' in line:
        print('%3d| %s' % (i, line.strip()[:170]))
print('=== registry row ===')
print(json.dumps(reg.get(e), indent=1)[:900])
print('=== installed twin? ===')
for dp, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
    for f in fs:
        if f.endswith('_%s.c' % e):
            print(os.path.join(dp, f))
