"""Ask the SHIPPING walk exactly where it gives up.

build/why_gesp_106.py replayed the walk's reasoning and so inherits my re-reading of it (it also mistook `0x10u`
for a name). This instead calls the real NZ.esp_walk_lines on prefixes of the body and binary-searches the first
line at which it starts returning None. That is monotone (once a line cannot be placed, every longer prefix
fails), so a binary search finds the culprit, and the answer is the shipping function's own opinion, not mine.
"""
import collections
import csv
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                          # noqa: E402

rows = [r for r in csv.DictReader(open(os.path.join(ROOT, 'build', 'live_refusals_91.csv'),
                                       encoding='utf-8', newline=''))]
sel = [r for r in rows if 'g->esp used beyond' in (r.get('live_why') or '')]
print('%d live rows; asking esp_walk_lines where it fails' % len(sel))

GESP = re.compile(r'g\s*->\s*esp')
reasons = collections.Counter()
samples = {}
for r in sel:
    e = (r.get('entry') or '').lower().replace('0x', '')
    p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
    if not os.path.exists(p):
        reasons['no vendor lift'] += 1
        continue
    body = open(p, encoding='utf-8', errors='replace').read().splitlines()
    # the walk only cares about lines naming esp; strip the rest to keep the search cheap but faithful
    idx = [i for i, l in enumerate(body) if GESP.search(l)]
    if not idx:
        reasons['no g->esp line'] += 1
        continue

    def fails(k):
        """True when the walk gives up on body[:idx[k]+1]."""
        return NZ.esp_walk_lines(body[:idx[k] + 1]) is None

    if not fails(len(idx) - 1):
        reasons['walk PLACES it (refused elsewhere)'] += 1
        samples.setdefault('walk PLACES it (refused elsewhere)', (e, ''))
        continue
    lo, hi = 0, len(idx) - 1
    while lo < hi:
        mid = (lo + hi) // 2
        if fails(mid):
            hi = mid
        else:
            lo = mid + 1
    li = idx[lo]
    line = body[li].strip()
    norm = re.sub(r'0x[0-9a-fA-F]+', 'N', line)
    norm = re.sub(r'\b\d+\b', 'K', norm)
    if re.match(r'^g->esp\s*=\s*sp2\b', norm):
        k = 'g->esp = sp2 (the rebased frame alias)'
    elif re.match(r'^g->esp\s*=\s*sp1\b', norm):
        k = 'g->esp = sp1 (the aligned frame alias)'
    elif re.match(r'^g->esp\s*=', norm):
        k = 'g->esp = <other>: %s' % norm[:60]
    else:
        k = 'other: %s' % norm[:70]
    reasons[k] += 1
    samples.setdefault(k, (e, line))

print()
print('== the shipping walk gives up at ==')
for k, v in reasons.most_common(14):
    e, line = samples[k]
    print('%4d  %s' % (v, k))
    print('        %s: %s' % (e, line[:120]))
json.dump(dict(reasons), open(os.path.join(ROOT, 'build', 'gesp_walkfail_106.json'), 'w',
                              encoding='utf-8'), indent=1)
print('wrote build/gesp_walkfail_106.json')
