"""Pass 153: which rewrite leaves the ONE unmatched close paren?

All four rows report open N / close N+1 - exactly one stray ')'. So this is one mechanism,
and the gate (nativeize.py:7907, `if _code.count('(') != _code.count(')')`) is correct: an
unbalanced body will not compile. The defect is upstream, in whichever call rewrite consumed
the wrong span.

Method: copy the station and instrument that exact statement to dump the code it condemned.
Then walk the dumped code line by line tracking paren depth (ignoring comments and strings,
the way the gate does) and stop at the first line that drives the depth negative - that line
is where a rewrite ate a span it should not have. Show it beside the vendor line it replaced.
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

ANCHOR = """    _code = _strip_c_and_strings(native_body)
    if _code.count('(') != _code.count(')'):"""
assert text.count(ANCHOR) == 1, 'anchor %d' % text.count(ANCHOR)
DUMPED = """    _code = _strip_c_and_strings(native_body)
    try:
        open(os.path.join(r'%s', 'code_' + str(_E153) + '.c'), 'w',
             encoding='utf-8').write(_code)
        open(os.path.join(r'%s', 'body_' + str(_E153) + '.c'), 'w',
             encoding='utf-8').write(native_body)
    except Exception:
        pass
    if _code.count('(') != _code.count(')'):""" % (DUMP, DUMP)
copy = os.path.join(HERE, 'nativeize_unbal153.py')
out = text.replace(ANCHOR, DUMPED, 1)
out = out.replace('\ndef transpile(entry, txt, layout, names, cls, registry=None):\n',
                  '\ndef transpile(entry, txt, layout, names, cls, registry=None):\n'
                  "    globals()['_E153'] = entry\n", 1)
assert "_E153" in out
open(copy, 'w', encoding='utf-8', newline='').write(out)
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
    p = os.path.join(DUMP, 'code_%s.c' % e)
    if not os.path.exists(p):
        print('%s: gate never reached' % e)
        continue
    code = open(p, encoding='utf-8').read().splitlines()
    vend = I.vendor(e)
    print('=' * 76)
    print('ROW', e, ' (%d lines of code the gate condemned)' % len(code))
    depth = 0
    first_bad = None
    for k, ln in enumerate(code, 1):
        d = ln.count('(') - ln.count(')')
        if depth + d < 0 and first_bad is None:
            first_bad = k
        depth += d
        if first_bad:
            break
    if first_bad is None:
        print('   depth never went negative (unbalance is at the tail)')
        for k in range(max(1, len(code) - 3), len(code) + 1):
            print('     %4d| %s' % (k, code[k - 1][:130]))
        continue
    print('   FIRST line driving paren depth negative: %d' % first_bad)
    for j in range(max(1, first_bad - 3), min(len(code), first_bad + 2) + 1):
        print('     %s%4d| %s' % ('>' if j == first_bad else ' ', j, code[j - 1][:140]))
    # the vendor line it replaced: search for a distinctive fragment of that line
    frag = re.sub(r'\b(xi_ld32|xi_st32|XI_CAST|XI_PTR|pnx_\w+)\b', '', code[first_bad - 1])
    toks = [t for t in re.findall(r'[A-Za-z_]\w{3,}', frag) if not t.startswith(('uint', 'cow'))]
    hit = None
    for t in toks[:6]:
        m = re.search(r'.{0,70}\b%s\b.{0,70}' % re.escape(t), vend)
        if m:
            hit = (t, m.group(0).strip().replace('\n', ' '))
            break
    print('   vendor counterpart (via %s): %s' % (hit[0] if hit else '?',
                                                  hit[1][:170] if hit else 'not found'))
