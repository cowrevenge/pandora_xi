"""PASS 159 pricing: the cow_frame matcher is too narrow.

tools/nativeize.py:4500 models the guest stack probe with

    ^\s*(?:(?:const\s+)?uint32_t\s+(\w+)\s*=\s*)?cow_frame\s*\(\s*g\s*,\s*sp0\s*,\s*([^;]+?)\s*\)\s*;\s*$

It requires the SECOND argument to be the literal word `sp0`. But the station rewrites sp0 into
its own frame expression BEFORE this rule runs, so by then the line reads

    const uint32_t buf = cow_frame(g, (uint32_t)(uintptr_t)(pnx_sp0 + (0)), 0x400u);

and the matcher misses it: the call survives and the leftover gate refuses the row with
'guest frame cow_frame' (tools/nativeize.py:7409). That is a gap in an EXISTING rule, not a new
one -- the pass-69 comment at :2598 even says the lift writes it "spelled with either base".

Price it: every LIVE census row the station blames on cow_frame, and what the second argument
actually is on each.
"""
import collections
import csv
import json
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)
os.chdir(ROOT)
import nativeize as NZ  # noqa: E402
import build as BD  # noqa: E402
import install_127 as I  # noqa: E402

rows = list(csv.DictReader(open(os.path.join(HERE, 'live_refusals_91.csv'), encoding='utf-8')))
hits = [r['entry'] for r in rows if 'cow_frame' in (r.get('live_why') or '')]
print('live-census rows the station blames on cow_frame: %d' % len(hits))

# what does the second argument look like on each, in the text the gate condemns?
shapes = collections.Counter()
detail = {}
for e in hits:
    v = I.vendor(e)
    calls = re.findall(r'cow_frame\s*\(\s*(.*?)\s*\)\s*;', v, flags=re.S)
    for c in calls:
        parts = c.split(',')
        if len(parts) < 3:
            shapes['<%d parts>' % len(parts)] += 1
            continue
        base = ','.join(parts[1:-1]).strip()
        key = 'literal sp0' if base == 'sp0' else (
            'g->esp' if base == 'g->esp' else re.sub(r'0x[0-9a-f]+', 'N', base)[:70])
        shapes[key] += 1
    detail[e] = calls[:3]
print('\nthe SECOND argument, as the VENDOR writes it:')
for k, n in shapes.most_common(12):
    print('  %3d  %s' % (n, k))

# now the rendered text: what the gate actually saw
print('\nper row: the cow_frame line in the RENDERED text (what the leftover gate condemns)')
os.environ['PNX_DUMP'] = '1'
rendered = {}
for e in hits:
    del NZ.UNIT_HAZARDS[:]
    try:
        r = NZ.transpile(e, I.vendor(e), I.layout, I.names, I.oracle.get(e, ''), I.REG)
    except Exception as ex:                                      # noqa: BLE001
        rendered[e] = {'raised': repr(ex)[:120]}
        continue
    native = r[0] if r and r[0] else None
    lines = ([l.strip() for l in (native or '').splitlines() if 'cow_frame' in l]
             if native else [])
    why = ((r[3] if r and len(r) > 3 else '?') or '?') if not native else ''
    rendered[e] = {'rendered': bool(native), 'lines': lines[:3], 'why': why[:120],
                   'tells': BD.classify(native) if native else None}
    print('  %s rendered=%s tells=%s' % (e, rendered[e]['rendered'],
                                         (rendered[e]['tells'] or [])[:3]))
    for l in lines[:2]:
        print('       %s' % l[:150])
json.dump(rendered, open(os.path.join(HERE, 'cf_159.json'), 'w', encoding='utf-8'), indent=1)
print('\nwrote build/cf_159.json')
