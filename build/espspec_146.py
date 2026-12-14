"""PASS 146: the esp redesign spec, attributed by the SHIPPING walk.

The walk-local rule I tried was inert (station A/B: 0 of 57 rows changed), and reading the walk shows why: the
refusal is not the missing `g->esp = sp2` case, it is `_ESP_ASSIGN` - when a local's right side FEEDS the frame
(contains a frame base name) and the solver cannot place it, the walk returns None outright. So to release this
class the walk must learn what a frame address relative to a DYNAMIC base means, which is the redesign.

This produces the spec: for each row, binary-search the first body prefix the walk rejects, then classify that
line by what the walk could not do - a dynamic register term, a load, an ebp base, a conditional path, or
something else. Counts here become the numbers in the worklog.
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
import nativeize as NZ                                            # noqa: E402

rows = list(csv.DictReader(open(os.path.join(ROOT, 'build', 'live_refusals_91.csv'), encoding='utf-8')))
esp = [r['entry'] for r in rows if 'esp used beyond' in (r.get('live_why') or '')]
LIMIT = int(os.environ.get('LIMIT', '60'))
print('rows in the class: %d (measuring %d)' % (len(esp), min(len(esp), LIMIT)))


def first_reject(lines):
    lo, hi = 1, len(lines)
    if NZ.esp_walk_lines(lines) is not None:
        return None
    while lo < hi:
        mid = (lo + hi) // 2
        if NZ.esp_walk_lines(lines[:mid]) is None:
            hi = mid
        else:
            lo = mid + 1
    return lo


def classify(line):
    l = line
    if re.search(r'\bfd\b|\bif\s*\(', l):
        return 'inside a conditional (one path only)'
    if re.search(r'\brd(?:8|16|32|rdf32|rdf64|rdf80)\s*\(', l):
        return 'a load appears in the frame-feeding expression'
    if re.search(r'\bin_ebp\b|\bebp\b', l):
        return 'based on ebp (the frame pointer is a value too)'
    if re.search(r'\(\s*\w+\s*[-+*]\s*\w+.*&', l) or re.search(r'&\s*0x', l):
        return 'a dynamic register term with a mask (a runtime size)'
    if re.search(r'\*\s*\w+', l):
        return 'a dynamic register term (multiplication)'
    if re.search(r'\bcall\b|cow_\w+\s*\(', l):
        return 'a call in the frame-feeding expression'
    return 'other'


causes = collections.Counter()
examples = {}
undetermined = []
for e in esp[:LIMIT]:
    p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
    if not os.path.exists(p):
        causes['no vendor lift'] += 1
        continue
    body = open(p, encoding='utf-8', errors='replace').read()
    m = re.search(r'\{', body)
    if not m:
        causes['no body'] += 1
        continue
    lines = body[m.start():].splitlines()
    k = first_reject(lines)
    if k is None:
        undetermined.append(e)
        causes['the walk places it (refusal is upstream)'] += 1
        continue
    line = lines[k - 1].strip()
    c = classify(line)
    causes[c] += 1
    examples.setdefault(c, []).append((e, k, line[:110]))

print('\nwhy the walk refuses (per row):')
for k, v in causes.most_common():
    print('   %3d  %s' % (v, k))
    for x in examples.get(k, [])[:2]:
        print('        %s' % (x,))
print('\nrows where the walk places everything (so the esp sentence is stale for them): %d %s'
      % (len(undetermined), undetermined[:8]))
json.dump({'causes': dict(causes), 'undetermined': undetermined},
          open(os.path.join(ROOT, 'build', 'espspec_146.json'), 'w'), indent=1)
print('wrote build/espspec_146.json')
