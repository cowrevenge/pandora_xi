"""Name the surviving guest plumbing for the 80-bit rows, instead of guessing at it.

The pass-75 width addition moved 28 rows from KeyError to `guest plumbing left after rewrite`, which is the
gate that says "something still smells like the guest model". The sentence does not say WHAT. This asks the
shipping transpile and prints the leftover text it is objecting to, so the next fix targets the real form.
"""
import collections
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                            # noqa: E402
import price_callees_52 as P52                                     # noqa: E402

REGISTRY = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
VENDOR = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
rows = json.load(open(os.path.join(ROOT, 'build', 'rows75_x87.json'), encoding='utf-8'))
layout, names, oracle = P52.ctx()
tally = collections.Counter()
shown = 0
for e in rows:
    p = os.path.join(VENDOR, 'cow_%s.c' % e)
    if not os.path.exists(p):
        continue
    txt = open(p, encoding='utf-8', errors='replace').read()
    try:
        res = NZ.transpile(e, txt, layout, names, oracle.get(e, ''), REGISTRY)
    except Exception as exc:                                       # noqa: BLE001
        tally['RAISED %s' % str(exc)[:50]] += 1
        continue
    body = (res[0] if res else '') or ''
    reason = (res[3] if (res and len(res) > 3) else '') or ''
    if not body:
        tally[reason.split(':')[0][:60]] += 1
        if reason.startswith('guest plumbing') and shown < 5:
            shown += 1
            print('--- %s' % e)
            print('    %s' % reason[:300])
            # the vendor lines that carry the 80-bit forms, so the shape is visible
            for ln in txt.splitlines():
                if re.search(r'\b(?:rd|wr)f80\s*\(', ln):
                    print('    vendor: %s' % ln.strip()[:140])
                    break
print()
for k, v in tally.most_common(10):
    print('  %3d  %s' % (v, k))
