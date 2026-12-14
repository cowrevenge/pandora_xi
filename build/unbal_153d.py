"""Pass 153 (third cut): trace EVERY text reassignment inside transpile.

Two attempts said line 7561 (`native_body = out.strip()`) is where the imbalance first
appears - which only means it is the first place I was watching. The rewrites work on `out`
and on other names, so the real culprit is one of those. Instrument every assignment to
`out` or `native_body` INSIDE transpile's own line range (complete single-line statements
only, so the trace line cannot land inside a multi-line call), then report the first
checkpoint where the paren delta is non-zero - and the checkpoint before it, so the jump is
visible.
"""
import collections
import csv
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
sys.path.insert(0, HERE)

SRC = os.path.join(ROOT, 'tools', 'nativeize.py')
text = open(SRC, encoding='utf-8', newline='').read().replace(chr(13) + chr(10), chr(10))
lines = text.splitlines(True)

# transpile's own line range: from its def to the next top-level def
start = next(i for i, ln in enumerate(lines)
             if ln.startswith('def transpile('))
end = next(i for i in range(start + 1, len(lines)) if lines[i].startswith('def '))
print('transpile spans lines %d..%d' % (start + 1, end))

OUT = []
n_inst = 0
for i, ln in enumerate(lines):
    OUT.append(ln)
    if not (start < i < end):
        continue
    s = ln.rstrip('\n')
    if not re.match(r'^\s{4,}(out|native_body|body)\s*(,\s*[\w,\s]+)?\s*=\s*(?!=)', s):
        continue
    if s.rstrip().endswith((':', '\\')):
        continue
    if s.count('(') != s.count(')') or s.count('[') != s.count(']'):
        continue                                   # a statement that continues: skip it
    indent = ' ' * (len(s) - len(s.lstrip()))
    var = 'native_body' if 'native_body' in s.split('=')[0] else (
        'out' if re.match(r'^\s*out\b', s) else 'body')
    OUT.append('%s_153TRACE.append((%d, %r, %r, _strip_c_and_strings(%s).count("(")'
               ' - _strip_c_and_strings(%s).count(")")))\n'
               % (indent, i + 1, s.strip()[:74], var, var, var))
    n_inst += 1
body = ''.join(OUT)
body = body.replace('\ndef transpile(entry, txt, layout, names, cls, registry=None):\n',
                    '\ndef transpile(entry, txt, layout, names, cls, registry=None):\n'
                    "    globals()['_153TRACE'] = []\n", 1)
copy = os.path.join(HERE, 'nativeize_trace153.py')
open(copy, 'w', encoding='utf-8', newline='').write(body)
import py_compile                                                # noqa: E402
try:
    py_compile.compile(copy, doraise=True)
except Exception as ex:                                          # noqa: BLE001
    sys.exit('instrumented copy does not compile: %s' % ex)
print('instrumented %d assignments; instrumented copy compiles' % n_inst)

import importlib                                                 # noqa: E402
if 'nativeize_trace153' in sys.modules:
    del sys.modules['nativeize_trace153']
NT = importlib.import_module('nativeize_trace153')
import install_127 as I                                          # noqa: E402

rows = [r for r in csv.DictReader(open(os.path.join(HERE, 'live_refusals_91.csv'),
                                       encoding='utf-8'))
        if 'parentheses do not balance' in (r.get('live_why') or '')]
culprits = collections.Counter()
for r in rows:
    e = r['entry']
    try:
        NT.transpile(e, I.vendor(e), I.layout, I.names, I.oracle.get(e, ''), I.REG)
    except Exception as ex:                                      # noqa: BLE001
        print('%s raised %s' % (e, type(ex).__name__))
        continue
    tr = list(getattr(NT, '_153TRACE', []) or [])
    first = next((t for t in tr if t[3] != 0), None)
    print('-' * 74)
    print('row %s: %d checkpoints; first non-zero delta: %s'
          % (e, len(tr), (first[0], first[3]) if first else 'NONE'))
    if first:
        k = tr.index(first)
        prev = tr[k - 1] if k else None
        print('   AFTER  line %5d [%s] delta %+d  |  %s'
              % (first[0], first[2], first[3], first[1]))
        if prev:
            print('   BEFORE line %5d [%s] delta %+d  |  %s'
                  % (prev[0], prev[2], prev[3], prev[1]))
        culprits[first[0]] += 1
print()
print('CULPRIT station lines:', culprits.most_common())
