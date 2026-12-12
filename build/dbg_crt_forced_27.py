"""Force the naming decision so the attributable arm measures the rule and not a memo.

Two things had to be learned to make this arm honest. The rows registry entry is a MEMO of the name the
generator chose, so feeding it back means the name is read, not decided. And this rows name no longer comes
from the vendor lift at all - it comes from the naming oracle - so regenerating it today produces a safe
name with or without the widening, which is why the arm kept reporting that the sabotaged text compiles.

transpile takes the names map directly, so the arm can state the name the site would have been given and ask
both generators what they do with it. That is the decision this rule owns.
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
p = os.path.join(C.LIFTED, 'cow_%s.c' % C.OFFENDER)
txt = io.open(p, encoding='utf-8', errors='replace').read()
bare = {k: v for k, v in reg.items() if k != C.OFFENDER}
for label, mod in (('WITH   ', NZ), ('WITHOUT', uns)):
    fn = mod['transpile'] if isinstance(mod, dict) else mod.transpile
    res = fn(C.OFFENDER, txt, layout, {C.OFFENDER: 'fgets'}, '', bare)
    if not res or res[3]:
        print('%s -> refused: %r' % (label, (res[3] if res else 'none')[:70]))
        continue
    native, header = res[0], res[1]
    defs = [l.strip()[:90] for l in native.splitlines()
            if re.match(r'^(?:static\s+)?(?:uint32_t|void|int|unsigned)\s+\w+\s*\(', l)]
    print('%s -> defines %s' % (label, defs[:1]))
    st, errs, _w = C.compile_generated(native, header, 'x64', label.strip().lower())
    print('         compile %s %s' % (st, [e.split(': error:')[-1][:70] for e in errs[:2]]))
