"""PASS 144: group the 'reads/writes machine registers' class by callee AND by its own sub-reason.

Pass 144's first candidate (the site-ecx object rule) turned out to be inert: the census blamed 9 rows on
'the callee takes an object (self) and the caller names none', but with that test removed by hand those same
rows refuse one stage EARLIER, on 'bridge target 0xX reads/writes machine registers'. So the census sentences
were stale, the rule was reverted, and this instrument finds out what actually blocks the class: for every live
row carrying that sentence, the callee it waits on and the clause the station itself wrote after the colon.

The point is to find ONE sub-reason with enough rows to be a rule rather than nine rules of one row each.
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

REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
rows = list(csv.DictReader(open(os.path.join(ROOT, 'build', 'live_refusals_91.csv'), encoding='utf-8')))
sel = [r for r in rows if 'reads/writes machine registers' in (r.get('live_why') or '')]
print('live rows with the machine-registers sentence: %d' % len(sel))

by_callee = collections.Counter()
by_reason = collections.Counter()
examples = {}
for r in sel:
    w = r['live_why']
    m = re.search(r'(?:bridge target|callee) (0x[0-9a-f]{8}) reads/writes machine registers', w)
    tgt = m.group(1)[2:] if m else '?'
    by_callee[tgt] += 1
    tail = w.split('): ', 1)[1] if '): ' in w else w
    # the sub-reason is the clause after 'the callee declares ... and '
    mm = re.search(r'and (callee parameter \S+|the callee \S+|the call \S+.*)', tail)
    key = re.sub(r'0x[0-9a-f]+', '0xX', mm.group(1) if mm else tail)
    key = re.sub(r'\b[a-z_]+[0-9]+\b', '<name>', key)[:78]
    by_reason[key] += 1
    examples.setdefault(key, []).append((r['entry'], tgt))

print('\nby callee (top 8):')
for k, v in by_callee.most_common(8):
    ent = REG.get(k) or {}
    print('   0x%-9s %3d rows   installed=%-5s n_in=%-4s n_outs=%-4s block_entries=%s'
          % (k, v, k in REG, ent.get('n_in'), ent.get('n_outs'), ent.get('block_entries')))

print('\nby sub-reason (top 10):')
for k, v in by_reason.most_common(10):
    print('   %3d  %-78s %s' % (v, k, [x[0] for x in examples[k][:3]]))

# the single biggest sub-reason, in full, with its callee's declared parameters
if by_reason:
    top = by_reason.most_common(1)[0][0]
    print('\nBIGGEST sub-reason: %r (%d rows)' % (top, by_reason[top]))
    for e, t in examples[top][:2]:
        ent = REG.get(t) or {}
        hdr = NZ.callee_params(ent.get('header'), ent.get('name')) if ent else None
        w = [r['live_why'] for r in sel if r['entry'] == e][0]
        print('   row %s -> callee 0x%s' % (e, t))
        print('     full sentence: %s' % w[:300])
        print('     callee header params: %s' % (hdr,))
json.dump({'by_callee': dict(by_callee), 'by_reason': dict(by_reason)},
          open(os.path.join(ROOT, 'build', 'machreg_144.json'), 'w'), indent=1)
print('\nwrote build/machreg_144.json')
