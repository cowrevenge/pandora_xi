"""PASS 127 candidate: is the 18-row `block-entry case re-points self` class really a misparsed comparison?

The refusal comes from a re.sub whose pattern is `self\s*=\s*([^;]+);`. A negative lookbehind keeps `.` and `>`
from turning `self->x =` or `a.self =` into a rebinding, but nothing keeps a SECOND `=`: `if (self == 0x34u)`
matches, and the captured "right-hand side" begins with `= 0x34u) { ...` - which is why the stored sentence shows
a fragment of the case body rather than an assignment. If that is what these 18 rows are, the fix is one character
of regex, not a new proof.

Prints, for three of the rows, the block-entry case text around every `self` mention from the vendor lift.
"""
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import nativeize as NZ                                           # noqa: E402
import price_callees_52 as P52                                    # noqa: E402

layout, names, oracle = P52.ctx()
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))

rows = sys.argv[1:] or ['10043a70', '10060ac0', '10060ef0']
for e in rows:
    p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
    if not os.path.exists(p):
        print('%s: no lift' % e)
        continue
    t = open(p, encoding='utf-8', errors='replace').read()
    print('\n================ %s ================' % e)
    # the block-entry fix cases are where a self rebind can appear
    m = re.search(r'case 0x%s:.*?(?=\n    case |\n    default)' % e, t, flags=re.S)
    region = m.group(0) if m else t
    hits = [l.strip() for l in region.splitlines() if re.search(r'(?<![\w>.])self\s*=', l)]
    for l in hits[:8]:
        kind = 'COMPARISON' if re.search(r'(?<![\w>.])self\s*==', l) else 'assignment'
        print('   [%-10s] %s' % (kind, l[:150]))
    if not hits:
        print('   (no self= line in the case region; showing any self mention)')
        for l in [x.strip() for x in t.splitlines() if 'self' in x][:6]:
            print('   %s' % l[:150])
    # what the shipping rule would capture
    m2 = re.search(r'(?<![\w>.])self\s*=\s*([^;]+);', region)
    if m2:
        print('   the re.sub capture for the first match: %r' % m2.group(1)[:110])
