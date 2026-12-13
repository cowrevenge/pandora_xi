"""The `callee 0xX reads/writes machine registers` family, by the NAME that cannot be placed.

Passes 18/57A/57B/91/92/93/94/96 each taught fill_reg_tail to name one more spelling of a callee's register
or stack slot (in_<reg>, machine_<reg>, bare <reg>, callee_<reg>/entry_<reg>, saved_<reg>, arg_0xN from the
push list, frame reads). The refusal sentence lists every name the callee declares, and the ones left over
are the next spelling to earn - but only if the same spelling keeps appearing, which is what this counts.

It also reports the callee address behind each group, because a class that is 34 rows on ONE callee is not
34 rows of work, it is one callee's model (that is the in_fcw/out_fcw situation).

Read only.
"""
import collections
import csv
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
rows = list(csv.DictReader(open(os.path.join(ROOT, 'build', 'live_refusals_91.csv'),
                                encoding='utf-8', newline='')))
FAM = [r for r in rows if 'reads/writes machine registers' in (r.get('live_why') or '')]
print('%d live rows in the machine-registers family (of %d panel rows)' % (len(FAM), len(rows)))

NAMES = re.compile(r'the callee declares ([^)]*?) and callee (?:register|parameter)')
UNACC = re.compile(r'and callee (?:register|parameter) ([\w,\s]+?) is neither')
by_declared = collections.Counter()
by_unaccounted = collections.Counter()
by_callee = collections.Counter()
examples = {}
for r in FAM:
    why = r['live_why']
    tgt = re.search(r'callee 0x([0-9a-fA-F]{8})', why)
    tgt = tgt.group(1).lower() if tgt else '?'
    by_callee[tgt] += 1
    m = NAMES.search(why)
    decl = sorted({x.strip() for x in (m.group(1).split(',') if m else []) if x.strip()})
    u = UNACC.search(why)
    unacc = sorted({x.strip() for x in (u.group(1).split(',') if u else []) if x.strip()}) or ['<none parsed>']
    key = (tuple(decl[:8]), tuple(unacc[:6]))
    by_declared[decl[0] if decl else '?'] += 1
    for n in unacc:
        by_unaccounted[n] += 1
    examples.setdefault(key, (r['entry'], tgt, why[:230]))

print()
print('== callees behind the family (a single one carrying many rows is ONE model, not many) ==')
for k, v in by_callee.most_common(10):
    print('  0x%-10s %3d row(s)' % (k, v))
print()
print('== the names that could not be placed (the next spelling to earn) ==')
for k, v in by_unaccounted.most_common(28):
    print('  %4d  %s' % (v, k))
print()
print('== three concrete refusals ==')
for key in list(examples)[:3]:
    e, tgt, why = examples[key]
    print('  row %s -> callee 0x%s\n    %s' % (e, tgt, why))
json.dump({'callees': by_callee.most_common(20), 'unaccounted': by_unaccounted.most_common(40)},
          open(os.path.join(ROOT, 'build', 'machreg_99.json'), 'w', encoding='utf-8'), indent=1)
print('wrote build/machreg_99.json')
