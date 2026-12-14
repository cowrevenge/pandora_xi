"""PASS 138: what exactly do the `guest plumbing left after rewrite` rows still contain?

The board groups them under one label, but the label is printed as
`guest plumbing left after rewrite: <tells>, <sentence> left: <detail>`, and the tells are what a rule has to
clear. Pass 130 established the shape of the fix for `rt_call_indirect(g, target)`: a unit body that still makes
a guest call is NOT native typed C, and installed units are clean only because their guest calls were hoisted
into the judge shim - so the campaign is to extend that hoisting, not to rename the helper.

This groups the live rows by the tell set the station actually printed (not by my paraphrase), and shows a few
raw sentences, so the pass starts from what the code says rather than what the board summarises.
"""
import collections
import csv
import os
import re

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
rows = list(csv.DictReader(open(os.path.join(ROOT, 'build', 'live_refusals_91.csv'),
                                encoding='utf-8', newline='')))
g = [r for r in rows if 'guest plumbing' in (r.get('live_why') or '')]
print('%d rows carry the guest-plumbing label\n' % len(g))

c = collections.Counter()
for r in g:
    w = r['live_why'] or ''
    forms = tuple(sorted(set(re.findall(
        r'\brt_[a-z_]+\b|\bcow_[a-z_]+\b|\bg->\w+\b|\bGuest\b|\bg\b\s*[,)]', w))))
    c[forms] += 1
print('by tell set:')
for k, n in c.most_common(12):
    print('  %3d  %s' % (n, ', '.join(k) or '(none printed)'))

print('\nsample sentences:')
for r in g[:8]:
    print('   %s  %s' % (r['entry'], (r['live_why'] or '')[:150]))

print('\nrows that mention ONLY rt_call_indirect: %d' % len(
    [r for r in g if 'rt_call_indirect' in (r['live_why'] or '')
     and 'rt_cpuid' not in (r['live_why'] or '')]))
print('rows that mention rt_cpuid: %d' % len(
    [r for r in g if 'rt_cpuid' in (r['live_why'] or '')]))
