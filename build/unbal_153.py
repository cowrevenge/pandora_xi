"""Pass 153: find the rewrite that leaves ONE unmatched close paren.

The four rows all report open N / close N+1 - a single stray ')' - so this is one mechanism,
not four. The gate at nativeize.py:7908 is correct (an unbalanced body will not compile), so
the defect is upstream. Do not guess which rewrite: copy the station, dump the body at the
moment the gate condemns it, then find the line whose parens do not balance and show the
vendor line it came from. The rewrite that produced that line is the one to fix.
"""
import csv
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
DUMP = os.path.join(HERE, 'dump153')
os.makedirs(DUMP, exist_ok=True)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
sys.path.insert(0, HERE)

SRC = os.path.join(ROOT, 'tools', 'nativeize.py')
text = open(SRC, encoding='utf-8', newline='').read().replace(chr(13) + chr(10), chr(10))
lines = text.splitlines()
idx = [i for i, ln in enumerate(lines) if 'parentheses do not balance after the rewrite' in ln]
print('gate at line(s):', [i + 1 for i in idx])
if not idx:
    sys.exit('gate not found')
i = idx[0]
# find the enclosing `return None, None, None, (` statement to instrument
start = i
while 'return' not in lines[start]:
    start -= 1
end = start
while not lines[end].rstrip().endswith(')') or lines[end].rstrip().count('(') > lines[end].rstrip().count(')'):
    end += 1
old = '\n'.join(lines[start:end + 1])
print('statement to instrument:\n%s' % old[:400])
new = ("        try:\n"
       "            open(os.path.join(r'%s', 'unbal_' + str(_E153) + '.c'), 'w',\n"
       "                 encoding='utf-8').write(native_body)\n"
       "        except Exception:\n"
       "            pass\n" % DUMP) + old
copy = os.path.join(HERE, 'nativeize_unbal153.py')
body = text[:text.index(old)] + new + text[text.index(old) + len(old):]
body = body.replace('\ndef transpile(entry, txt, layout, names, cls, registry=None):\n',
                    '\ndef transpile(entry, txt, layout, names, cls, registry=None):\n'
                    "    globals()['_E153'] = entry\n", 1)
open(copy, 'w', encoding='utf-8', newline='').write(body)

import importlib                                                 # noqa: E402
if 'nativeize_unbal153' in sys.modules:
    del sys.modules['nativeize_unbal153']
NU = importlib.import_module('nativeize_unbal153')
import install_127 as I                                          # noqa: E402

rows = [r for r in csv.DictReader(open(os.path.join(HERE, 'live_refusals_91.csv'),
                                       encoding='utf-8'))
        if 'parentheses do not balance' in (r.get('live_why') or '')]
for f in os.listdir(DUMP):
    os.remove(os.path.join(DUMP, f))
for r in rows:
    e = r['entry']
    try:
        NU.transpile(e, I.vendor(e), I.layout, I.names, I.oracle.get(e, ''), I.REG)
    except Exception as ex:                                      # noqa: BLE001
        print('%s raised %s' % (e, type(ex).__name__))
        continue
    p = os.path.join(DUMP, 'unbal_%s.c' % e)
    if not os.path.exists(p):
        print('%s: gate not reached' % e)
        continue
    body_txt = open(p, encoding='utf-8').read().splitlines()
    print('=' * 76)
    print('ROW', e)
    depth = 0
    for k, ln in enumerate(body_txt, 1):
        if '/*' in ln or '*/' in ln or ln.strip().startswith('*'):
            continue
        d = ln.count('(') - ln.count(')')
        depth += d
        if depth < 0:
            print('   first negative depth at line %d (depth %d)' % (k, depth))
            for j in range(max(0, k - 4), min(len(body_txt), k + 2)):
                print('     %s%4d| %s' % ('>' if j == k - 1 else ' ', j + 1,
                                          body_txt[j].strip()[:140]))
            break
    # what did the vendor have at that spot?
    vend = I.vendor(e)
    frag = body_txt[k - 1].strip()[:40]
    key = re.sub(r'[()]', '', frag)[:24]
    m = re.search(r'.{0,80}%s.{0,80}' % re.escape(key.strip()), vend, re.S) if key.strip() else None
    print('   vendor counterpart: %s' % (m.group(0).strip().replace('\n', ' ')[:170] if m else 'not found'))
