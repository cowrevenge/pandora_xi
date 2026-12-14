"""PASS 161 spy: WHERE does esp_walk_lines give up, on the 44 rows the census blames on it?

esp_walk_lines (tools/nativeize.py:2704) has seven `return None` sites. The station's refusal says
only 'the walk could not place it either', which is one 44-row bucket with no way to plan against
it. Put a recorder at each site (a complete single-line statement, house rule), run the 44 rows, and
group by (site, the offending line normalised). The largest group is the next rule; the ones that
are genuinely not affine over the entry esp stay refused and are reported as such.

Nothing in tools/ is written: the instrumented copy lives in build/.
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

SRC = os.path.join(ROOT, 'tools', 'nativeize.py')
text = open(SRC, encoding='utf-8', errors='replace').read().replace(chr(13) + chr(10), chr(10))
lines = text.split(chr(10))
start = next(i for i, l in enumerate(lines) if l.startswith('def esp_walk_lines'))
end = next(i for i in range(start, start + 200) if lines[i].strip() == 'return at')
sites = [i for i in range(start, end) if 'return None' in lines[i]]
print('esp_walk_lines %d..%d ; return-None sites at %s' % (start + 1, end + 1, [s + 1 for s in sites]))

new = []
for i, l in enumerate(lines):
    if i in sites:
        # insert BEFORE the return: a line appended after `return None` is dead code, which is
        # exactly how the first cut of this spy recorded nothing at all.
        ind = len(l) - len(l.lstrip())
        new.append(' ' * ind + '_spy161(%d, code)' % (i + 1))
    new.append(l)
helper = [
    'def _spy161(site, code):',
    '    globals()["_SPY161"] = globals().get("_SPY161", [])',
    '    globals()["_SPY161"].append((site, (code or "").strip()))',
    '    return None',
    '',
    '',
]
for i, l in enumerate(new):
    if l.startswith('def esp_walk_lines'):
        new = new[:i] + helper + new[i:]
        break
path = os.path.join(HERE, 'nativeize_spy161.py')
open(path, 'w', encoding='utf-8').write(chr(10).join(new))
import py_compile
py_compile.compile(path, doraise=True)
print('spy copy compiled clean')

import nativeize_spy161 as NS  # noqa: E402
import build as BD  # noqa: E402
import install_127 as I  # noqa: E402

rows = list(csv.DictReader(open(os.path.join(HERE, 'live_refusals_91.csv'), encoding='utf-8')))
POP = [r['entry'] for r in rows
       if 'used beyond a push or a slot' in (r.get('live_why') or '')]
print('\npopulation: %d rows refused by the esp walk' % len(POP))

hits = collections.Counter()
per_row = {}
for e in POP:
    del NS.UNIT_HAZARDS[:]
    NS._SPY161 = []
    try:
        r = NS.transpile(e, I.vendor(e), I.layout, I.names, I.oracle.get(e, ''), I.REG)
    except Exception as ex:                                      # noqa: BLE001
        per_row[e] = {'raised': repr(ex)[:120]}
        continue
    seen = NS._SPY161 or []
    why = ((r[3] if r and len(r) > 3 else '?') or '?') if not (r and r[0]) else ''
    per_row[e] = {'sites': [s for s, _c in seen], 'lines': [c for _s, c in seen][:4],
                  'rendered': bool(r and r[0]), 'why': why[:120],
                  'tells': BD.classify(r[0]) if (r and r[0]) else None}
    if not (r and r[0]):
        for s, c in seen[:1]:
            hits[(s, re.sub(r'0x[0-9a-f]+', 'N', re.sub(r'\b\d+\b', 'n', c))[:96])] += 1

print('\nFIRST give-up site, normalised offending line:')
for (s, c), n in hits.most_common(20):
    print('  %3d  site:%d  %s' % (n, s, c))
print('\nrows whose walk actually succeeded (they are refused for something else):')
for e, d in per_row.items():
    if d.get('rendered') or 'used beyond' not in (d.get('why') or ''):
        print('   %s rendered=%s why=%s' % (e, d.get('rendered'), (d.get('why') or '')[:90]))
json.dump(per_row, open(os.path.join(HERE, 'esp_spy_161.json'), 'w', encoding='utf-8'), indent=1)
print('\nwrote build/esp_spy_161.json')
