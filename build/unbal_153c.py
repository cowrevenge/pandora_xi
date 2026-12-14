"""Pass 153: name the rewrite that first breaks paren balance.

The four rows all end up with exactly one extra ')' (10233b00 `*out_eax = arg3);`,
102e7925 `*out_ecx = (uint32_t)(uintptr_t)(self));`, 102a9f50
`xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8))));`). So some rewrite consumed a span that
did not include a closing paren it should have, or emitted one it should not have.

To find it without guessing: copy the station and insert a balance check after EVERY
statement that reassigns `native_body` inside transpile. The first such statement after which
the balance is wrong is the culprit, named by its own source line. _strip_c_and_strings is
module level, so the check asks the same question the real gate asks.
"""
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

out = []
inserted = 0
for i, ln in enumerate(lines, 1):
    out.append(ln)
    s = ln.rstrip('\n')
    # only a COMPLETE single-line statement: the trace line must not land inside a call that
    # continues on the next line (that produced a SyntaxError on the first attempt)
    if (re.match(r'^\s{4,}native_body\s*(,\s*[\w,\s]+)?\s*=\s*', s) and 'def ' not in s
            and s.rstrip().endswith((';', ')'))
            and s.count('(') == s.count(')')
            and s.count('[') == s.count(']')):
        indent = ' ' * (len(s) - len(s.lstrip()))
        out.append('%s_153TRACE.append((%d, %r, _strip_c_and_strings(native_body).count("(")'
                   ' - _strip_c_and_strings(native_body).count(")")))\n'
                   % (indent, i, s.strip()[:70]))
        inserted += 1
body = ''.join(out)
body = body.replace('\ndef transpile(entry, txt, layout, names, cls, registry=None):\n',
                    '\ndef transpile(entry, txt, layout, names, cls, registry=None):\n'
                    "    globals()['_153TRACE'] = []\n", 1)
assert '_153TRACE' in body
copy = os.path.join(HERE, 'nativeize_trace153.py')
open(copy, 'w', encoding='utf-8', newline='').write(body)
print('instrumented %d native_body reassignments' % inserted)

import importlib                                                 # noqa: E402
if 'nativeize_trace153' in sys.modules:
    del sys.modules['nativeize_trace153']
NT = importlib.import_module('nativeize_trace153')
import install_127 as I                                          # noqa: E402

rows = [r for r in csv.DictReader(open(os.path.join(HERE, 'live_refusals_91.csv'),
                                       encoding='utf-8'))
        if 'parentheses do not balance' in (r.get('live_why') or '')]
culprits = {}
for r in rows:
    e = r['entry']
    try:
        NT.transpile(e, I.vendor(e), I.layout, I.names, I.oracle.get(e, ''), I.REG)
    except Exception as ex:                                      # noqa: BLE001
        print('%s raised %s' % (e, type(ex).__name__))
        continue
    tr = list(globals().get('_153TRACE') or [])
    tr = list(getattr(NT, '_153TRACE', []) or [])
    first = None
    for lineno, src, bal in tr:
        if bal != 0:
            first = (lineno, src, bal)
            break
    print('-' * 74)
    print('row %s: %d checkpoints; first imbalance at station line %s'
          % (e, len(tr), first[0] if first else 'none (never assigned?)'))
    if first:
        print('   line %d: delta %+d\n     %s' % (first[0], first[2], first[1]))
        prev = [t for t in tr if t[0] < first[0]]
        if prev:
            print('   previous checkpoint (balanced): line %d  %s'
                  % (prev[-1][0], prev[-1][1][:80]))
        culprits[e] = first[0]

import collections                                               # noqa: E402
print()
print('culprit station lines by row:', collections.Counter(culprits.values()).most_common())
print()
print('If one line dominates, THAT is the rewrite to fix - and the fix is its span, not a')
print('patch at the gate.')
