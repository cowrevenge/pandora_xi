"""Pass 150: which pass deletes the register declaration? (instrument the REAL module)

The station refuses 7 rows with 'the body reads the register <r> with nothing declaring it
before the use (a pass removed or never emitted its declaration)'. The gate at
nativeize.py:7160 is the compiler's own rule applied to the text about to become a file,
so it is correct; the defect is upstream. The queue note says stop the REMOVAL, do not
hoist a declaration.

Method: copy the station to build/nativeize_dump150.py with ONE added line that saves the
body the gate condemned, and a slot that records the entry being transpiled. Then diff the
condemned text against the vendor lift for that register: if the vendor declares it and the
emitted text does not, the surviving shape of the line names the pass that ate the
declarator.
"""
import csv
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
DUMP = os.path.join(HERE, 'dump150')
os.makedirs(DUMP, exist_ok=True)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
sys.path.insert(0, HERE)

SRC = os.path.join(ROOT, 'tools', 'nativeize.py')
text = open(SRC, encoding='utf-8', newline='').read()

GATE = """        return None, None, None, ('the body reads the register %s with nothing declaring it before '
                                  'the use (a pass removed or never emitted its declaration)' % _rg)"""
assert text.count(GATE) == 1, 'gate anchor %d' % text.count(GATE)
DUMPED = """        try:
            open(os.path.join(r'%s', 'condemned_%%s_%%s.c' %% (_E149, _rg)), 'w',
                 encoding='utf-8').write(out)
        except Exception:
            pass
""" % DUMP + GATE
copy_src = os.path.join(HERE, 'nativeize_dump150.py')
open(copy_src, 'w', encoding='utf-8', newline='').write(text.replace(GATE, DUMPED, 1))

import importlib                                                 # noqa: E402
if 'nativeize_dump150' in sys.modules:
    del sys.modules['nativeize_dump150']
ND = importlib.import_module('nativeize_dump150')
print('dump module:', ND.__file__)

# record the entry at the top of transpile, in the copy only
src2 = open(copy_src, encoding='utf-8').read()
m = re.search(r'\ndef transpile\(entry, txt, layout, names, cls, registry=None\):\n', src2)
if not m:
    m = re.search(r'\ndef transpile\(([^)]*)\):\n', src2)
print('transpile found at', bool(m), (m.group(0).strip()[:70] if m else ''))
src2 = src2[:m.end()] + "    _E149 = entry\n" + src2[m.end():]
if '_E149 = globals().get' not in src2:
    src2 = "_E149 = '?'\n" + src2
open(copy_src, 'w', encoding='utf-8', newline='').write(src2)
if 'nativeize_dump150' in sys.modules:
    del sys.modules['nativeize_dump150']
ND = importlib.import_module('nativeize_dump150')

import install_127 as I                                          # noqa: E402

rows = [r for r in csv.DictReader(open(os.path.join(HERE, 'live_refusals_91.csv'),
                                       encoding='utf-8'))
        if 'with nothing declaring it before the use' in (r.get('live_why') or '')]
print('rows:', [r['entry'] for r in rows])

for f in os.listdir(DUMP):
    os.remove(os.path.join(DUMP, f))
for r in rows:
    e = r['entry']
    reg = re.search(r'register (\w+)', r['live_why']).group(1)
    del ND.UNIT_HAZARDS[:]
    try:
        res = ND.transpile(e, I.vendor(e), I.layout, I.names, I.oracle.get(e, ''), I.REG)
    except Exception as ex:                                      # noqa: BLE001
        print('%s raised %r' % (e, ex))
        continue
    path = os.path.join(DUMP, 'condemned_%s_%s.c' % (e, reg))
    if res and res[0]:
        print('%s renders (stale census)' % e)
        continue
    if not os.path.exists(path):
        print('%s: gate never reached - reason: %s'
              % (e, ((res[3] if res and len(res) > 3 else '?') or '?')[:70]))
        continue
    body = open(path, encoding='utf-8').read()
    vend = I.vendor(e)
    print('=' * 76)
    print('ROW %s register %s   (dumped %d bytes)' % (e, reg, len(body)))
    dv = bool(re.search(r'(?:uint32_t|int|unsigned|u32|char|float|double)\s+%s\b' % reg, vend))
    db = bool(re.search(r'(?:uint32_t|int|unsigned|u32|char|float|double)\s+%s\b' % reg, body))
    print('   declared in the vendor lift: %s ; in the condemned text: %s' % (dv, db))
    for m2 in list(re.finditer(r'^.*\b%s\b.*$' % reg, vend, re.M))[:3]:
        print('     vendor  : %s' % m2.group(0).strip()[:118])
    for m2 in list(re.finditer(r'^.*\b%s\b.*$' % reg, body, re.M))[:6]:
        print('     condemned: %s' % m2.group(0).strip()[:118])
    # the smoking gun: the same assignment survived without its type
    for m2 in re.finditer(r'(?:uint32_t|int|unsigned|u32)\s+%s\s*=\s*([^;]+);' % reg, vend):
        rhs = m2.group(1).strip()
        if re.search(r'(?m)^\s*%s\s*=\s*%s\s*;' % (reg, re.escape(rhs)[:60]), body):
            print('   >>> the assignment `%s = %s;` SURVIVED without its declarator: a pass '
                  'stripped the type' % (reg, rhs[:50]))
