"""Pass 123 price: the 12 rows blamed `x87 80-bit access not modelled (rdf80/wrf80)`.

Pass 118 split the guard by DIRECTION: a wrf80 store still refuses (the store table is 1, 2, 4, 8 and a width of
10 raises KeyError - that crash is what the guard existed for), while a plain rdf80 load crosses to xi_ld80, the
helper this tree already transcribed from the vendor's runtime/guest.h:354-383. The rows still in the bucket are
the two cases pass 118 deliberately left refused: a store, and "an rdf80 the loaders map does not cover (more
than its address)". So the question is what those extra arguments actually ARE - if they are all one shape, that
shape is a rule; if they are twelve shapes, the bucket stays as it is.
"""
import csv
import os
import re
import sys
from collections import Counter

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import nativeize as NZ                                          # noqa: E402

rows = [r for r in csv.DictReader(open(os.path.join(ROOT, 'build', 'live_refusals_91.csv'),
                                       encoding='utf-8', newline=''))]
sel = [r for r in rows if '80-bit access' in (r.get('live_why') or '')]
print('rows: %d' % len(sel))


def split_top(text):
    parts, depth, last = [], 0, 0
    for k, c in enumerate(text):
        if c == '(':
            depth += 1
        elif c == ')':
            depth -= 1
        elif c == ',' and depth == 0:
            parts.append(text[last:k])
            last = k + 1
    parts.append(text[last:])
    return [p.strip() for p in parts]


def calls_in(text, name):
    out = []
    for m in re.finditer(r'(?<![\w.])%s\s*\(' % name, text):
        i = m.end() - 1
        depth = 0
        for j in range(i, len(text)):
            if text[j] == '(':
                depth += 1
            elif text[j] == ')':
                depth -= 1
                if depth == 0:
                    out.append(text[i + 1:j])
                    break
    return out


shapes = Counter()
who = {}
for r in sel:
    e = r['entry']
    p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
    if not os.path.exists(p):
        print('%-9s : no vendor unit' % e)
        continue
    txt = open(p, encoding='utf-8', errors='replace').read()
    i = txt.find('/* COW_ADAPTER BEGIN')
    body = txt[:i] if i > 0 else txt
    body_nc = re.sub(r'/\*.*?\*/', ' ', body, flags=re.S)
    body_nc = re.sub(r'//[^\n]*', ' ', body_nc)
    got = []
    for op in ('rdf80', 'wrf80'):
        for a in calls_in(body_nc, op):
            parts = split_top(a)
            shape = '%s(%d args)%s' % (op, len(parts),
                                       ': %s' % '|'.join(re.sub(r'0x[0-9a-fA-F]+', 'N', p)[:26]
                                                         for p in parts[1:]) if len(parts) > 1 else '')
            got.append(shape)
    for s in set(got):
        shapes[s] += 1
        who.setdefault(s, []).append(e)
    print('%-9s : %s' % (e, sorted(set(got)) or '(none in the model half - it is in the adapter?)'))

print('\n--- shapes ---')
for k, v in shapes.most_common(12):
    print('  %3d  %s' % (v, k))
    print('        rows: %s' % ', '.join(who[k][:6]))
