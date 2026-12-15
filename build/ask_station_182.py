"""Pass 182: ask the SHIPPING proof reader, not my regex (and price the next two classes).

Lesson already on the record from pass 172: a predicate must ask the shipping function. My measurement printed
`proof=neither` for all ten rows, which would mean the station has no basis for the offset either - implausible,
since it is the station that printed `[esp+0xM]`. So this calls NZ.callee_param_frame_offset and
NZ._argn_frame_offset_179 (if present) directly, and reports what the station itself says.

It also prints the full sentences of the two classes that are next in line, so the following pass is chosen on
text rather than on a label: `guest plumbing left after rewrite: runtime helper` and
`an indirect bridge with a LITERAL target`.
"""
import csv
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)
os.chdir(ROOT)

import nativeize as NZ  # noqa: E402

rows = [r for r in csv.reader(open(os.path.join(HERE, 'live_refusals_91.csv'), encoding='utf-8')) if len(r) > 1]

print('=== what the STATION says about the offset each row needs')
for e, why in [r for r in rows if 'no pushed word behind it' in r[1]][:12]:
    _mc = re.search(r'callee 0x([0-9a-f]{8})', why)
    _mpn = re.search(r'callee parameter (arg(?:_0x)?[0-9a-fA-F]+) has no pushed word', why)
    if not (_mc and _mpn):
        continue
    callee, pn = _mc.group(1), _mpn.group(1)
    try:
        off93 = NZ.callee_param_frame_offset(callee, pn)
    except Exception as ex:                                      # noqa: BLE001
        off93 = 'raised %r' % ex
    try:
        src = (NZ.callee_param_sources(callee) or {}).get(pn)
    except Exception:                                            # noqa: BLE001
        src = None
    print('  %-9s callee=%s pn=%-9s station_offset=%-8s callee says: %s'
          % (e, callee, pn, off93, (str(src) or 'NOTHING')[:90]))

for label in ('runtime helper', 'LITERAL target', 'writes [sp0', 'no cow_fn'):
    fam = [r for r in rows if label in r[1]]
    print('\n=== class %r : %d rows' % (label, len(fam)))
    seen = set()
    for e, w in fam[:6]:
        k = re.sub(r'0x[0-9a-f]+', '0xX', w)[:110]
        if k in seen:
            continue
        seen.add(k)
        print('   %-9s %s' % (e, w[:330]))
