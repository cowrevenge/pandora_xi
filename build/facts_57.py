"""Facts for the passes 56-57 worklog section, read from disk so the prose cannot drift."""
import csv
import io
import json
import os
import re

ROOT = r'D:\Projects\Working\cowrevenge\pandora_xi'


def n(p):
    return len(open(os.path.join(ROOT, p), 'rb').read().split(b'\n')) - 1


print('released_54', len(json.load(open(ROOT + r'\build\released_54.json'))))
for tag in ('56', '57'):
    p = ROOT + r'\build\released_%s.json' % tag
    print('released_%s' % tag, len(json.load(open(p))) if os.path.exists(p) else 'MISSING')
    q = ROOT + r'\build\asked_%s.json' % tag
    print('  asked_%s' % tag, len(json.load(open(q))) if os.path.exists(q) else 'MISSING')
    lst = ROOT + r'\notes\PASS%s_LISTED.csv' % tag
    print('  listed_%s' % tag, (n(r'notes\PASS%s_LISTED.csv' % tag) - 1) if os.path.exists(lst) else 0)
print('HAZARDS.csv rows', n(r'types\HAZARDS.csv') - 1)
print('FIXUPS.csv rows', n(r'types\FIXUPS.csv') - 1)
print('census rows', n(r'build\native_refusals.csv') - 1)
store = json.load(open(ROOT + r'\build\judge\verdicts.json', encoding='utf-8'))
from collections import Counter
c = Counter(v.get('tier') for v in store.values() if isinstance(v, dict))
print('judge store rows', len(store), dict(c))
# pass 57 refusal sentences still open in the register class
why = Counter()
for r in csv.DictReader(io.open(ROOT + r'\build\native_refusals.csv', encoding='utf-8', newline='')):
    w = r.get('why') or ''
    if 'machine registers' in w:
        why[re.sub(r'0x[0-9a-f]+', '0xX', w)[:70]] += 1
print('register-class rows still in the census:', sum(why.values()))
for k, v in why.most_common(6):
    print('   %5d  %s' % (v, k))
