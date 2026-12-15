"""PASS 172 class selection, part 2: what are the census rows that are NOT one of the known big families?

The standing brief says each pass takes the class blocking the MOST of the build. The known families are either
measured dead (callee not native yet, g->esp - and pass 172 has now closed 'no pushed word' with a mechanism)
or need a decision (x87, typing policy, runtime-helper contract). The unclassified rows are the place a cheap
single-sentence rule can still hide, so this prints every row outside the known families grouped by its first
sentence, and separately groups the machine-registers WRAPPER rows by the cause recorded after the colon.
"""
import csv
import os
import re
import collections

HERE = os.path.dirname(os.path.abspath(__file__))
rows = list(csv.DictReader(open(os.path.join(HERE, 'live_refusals_91.csv'), encoding='utf-8')))
KNOWN = r'not native yet|g->esp|has no pushed word|LITERAL target|writes \[sp0\]|not typed|runtime helper|x87|fcom|in_f|pnx_st|fcw'
other = [r for r in rows if not re.search(KNOWN, r['live_why'] or '')]
print('rows outside the known families:', len(other))

c = collections.Counter()
for r in other:
    w = re.sub(r'0x[0-9a-f]{4,8}', '0xX', r['live_why'] or '')
    first = w.split(';')[0].strip()[:150]
    c[first]+= 1
for k, n in c.most_common(18):
    print('  %3d  %s' % (n, k))

print('\n== machine-registers wrapper rows grouped by the RECORDED cause')
wrap = [r for r in rows if 'reads/writes machine registers' in (r['live_why'] or '')]
c2 = collections.Counter()
for r in wrap:
    w = r['live_why']
    m = re.search(r'(?:reads/writes machine registers \([^)]*\): )(.*)', w)
    tail = m.group(1) if m else w
    tail = re.sub(r'0x[0-9a-f]{4,8}', '0xX', tail)
    # the cause is what comes after the declares-list
    mm = re.match(r'the callee declares [^)]*\)(?: and )?(.*)$', tail)
    cause = (mm.group(1) if mm else tail).strip()[:120]
    c2[cause] += 1
for k, n in c2.most_common(14):
    print('  %3d  %s' % (n, k))
