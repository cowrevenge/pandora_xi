"""PASS 126: read the per-row diagnostics collected so far and group them into classes."""
import json
import os
import re
from collections import Counter, defaultdict

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
st = json.load(open(os.path.join(ROOT, 'build', 'price_126_state.json'), encoding='utf-8'))
print('rows asked: %d' % len(st['done']))
print('\nwhat they became:')
for k, c in Counter(st['tiers'].values()).most_common():
    print('   %-28s %d' % (k, c))

shapes = Counter()
for e, lines in st['lines'].items():
    key = []
    for l in lines:
        m = re.search(r'unresolved external symbol (\w+)', l)
        if m:
            key.append('LNK2019:' + ('shared_step' if 'shared_step' in m.group(1) else
                                     'suffix_hex' if re.search(r'_[0-9a-f]{8}$', m.group(1)) else 'plain'))
            continue
        m = re.search(r'error (C\d{4})', l)
        if m:
            key.append('C' + m.group(1)[1:] + ':' + (re.sub(r'.*?([\w]+\.(?:c|h))\((\d+)\).*', r'\1', l)
                                                     if '(' in l else '?'))
            continue
        if 'fatal error' in l:
            key.append('fatal')
    shapes[tuple(sorted(set(key))) or ('no diagnostic captured',)] += 1
print('\nshapes:')
for k, c in shapes.most_common(12):
    print('   %-3s %s' % (c, ' | '.join(k)[:150]))

print('\nfive examples in full:')
for e in list(st['lines'])[:5]:
    print('  %s -> %s' % (e, st['tiers'][e]))
    for l in st['lines'][e][:6]:
        print('      %s' % l[:170])
