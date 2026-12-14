"""PASS 159 spy: what does a cow_frame line ACTUALLY look like at the moment the pass-69 matcher
(tools/nativeize.py:4500-4502) is asked to match it?

The census blames 5 live rows on 'guest frame cow_frame', and the condemned text the gate quoted
shows the base already rewritten to `(uint32_t)(uintptr_t)(pnx_sp0 + (0))` while the matcher
requires the literal word `sp0`. If the base is rewritten BEFORE that loop runs, the rule is dead
code for every unit whose sp0 was rewritten, and the fix is to accept the station's OWN spelling -
a gap in an EXISTING rule, not a new one.

House rules honoured: instrument only COMPLETE single-line statements, and keep the inserted body
at module scope so an indentation slip cannot invent a block. Nothing in tools/ is written; the
instrumented copy lives in build/.
"""
import csv
import json
import os
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)
os.chdir(ROOT)

SRC = os.path.join(ROOT, 'tools', 'nativeize.py')
text = open(SRC, encoding='utf-8', errors='replace').read().replace(chr(13) + chr(10), chr(10))
lines = text.split(chr(10))

HELPER = [
    'def _spy159(txt):',
    '    pat = re.compile(r"^\\s*(?:(?:const\\s+)?uint32_t\\s+(\\w+)\\s*=\\s*)?cow_frame'
    '\\s*\\(\\s*g\\s*,\\s*sp0\\s*,\\s*([^;]+?)\\s*\\)\\s*;\\s*$", re.M)',
    '    globals()["_SPY159"] = [(l.strip(), bool(pat.match(l)), bool(re.search(r"cow_frame'
    '\\s*\\(", l))) for l in txt.splitlines() if "cow_frame" in l]',
    '',
]

ANCHOR = None
for i, l in enumerate(lines):
    if '2b. the guest stack probe' in l:
        ANCHOR = i
        break
if ANCHOR is None:
    sys.exit('anchor not found')
j = ANCHOR
while 'finditer' not in lines[j]:
    j += 1
indent = len(lines[j]) - len(lines[j].lstrip())
call = ' ' * indent + '_spy159(text)'
new = lines[:j] + [call] + lines[j:]
# module-level helper, inserted right after the imports block (before the first top-level def)
for i, l in enumerate(new):
    if l.startswith('def '):
        new = new[:i] + HELPER + new[i:]
        break
out = chr(10).join(new)
path = os.path.join(HERE, 'nativeize_spy159.py')
open(path, 'w', encoding='utf-8').write(out)
import py_compile
py_compile.compile(path, doraise=True)
print('spy call at line %d, helper at module scope; py_compile clean' % (j + 1))

import nativeize_spy159 as NS  # noqa: E402
import build as BD  # noqa: E402
import install_127 as I  # noqa: E402

rows = list(csv.DictReader(open(os.path.join(HERE, 'live_refusals_91.csv'), encoding='utf-8')))
hits = [r['entry'] for r in rows if 'cow_frame' in (r.get('live_why') or '')]
res = {}
for e in hits:
    del NS.UNIT_HAZARDS[:]
    NS._SPY159 = []
    try:
        r = NS.transpile(e, I.vendor(e), I.layout, I.names, I.oracle.get(e, ''), I.REG)
    except Exception as ex:                                      # noqa: BLE001
        res[e] = {'raised': repr(ex)[:150]}
        print('%s raised %r' % (e, ex))
        continue
    res[e] = {'seen': NS._SPY159, 'rendered': bool(r and r[0]),
              'why': (((r[3] if r and len(r) > 3 else '?') or '?')[:130]
                      if not (r and r[0]) else ''),
              'tells': BD.classify(r[0]) if (r and r[0]) else None}
    print('\n%s rendered=%s tells=%s  %s'
          % (e, res[e]['rendered'], res[e]['tells'], res[e]['why']))
    for t, matches, present in res[e]['seen']:
        print('   matcher-matches=%-5s  %s' % (matches, t[:170]))
json.dump(res, open(os.path.join(HERE, 'cf_spy_159.json'), 'w', encoding='utf-8'), indent=1)
print('\nwrote build/cf_spy_159.json')
