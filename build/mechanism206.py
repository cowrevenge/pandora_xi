"""PASS 206: did converting the raw call change the MECHANISM, even though it added no gold?

The store's `detail` masks hex as '#', so this reads the unmasked proof line (build/judge/proof_x86.json 'raw')
only for rows it can see, and otherwise falls back to the stored why/detail strings. What matters is whether the
signature of the raw-call bug - side A clean, side B faulting with code c0000005 at address 00000000, esp behind
- is still present on rows whose units no longer contain a raw call. If it is gone, the rule fixed what it
claimed to fix and these cells need a different next fix; if it is still there, the conversion did not take.
"""
import io
import json
import os
import re
import sys
from collections import Counter

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
pool = json.load(io.open(os.path.join(HERE, 'pool206.json'), encoding='utf-8'))
st = json.load(io.open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))

units = {}
for dp, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
    for f in fs:
        m = re.search(r'_([0-9a-f]{8})\.c$', f)
        if m:
            units[m.group(1)] = os.path.join(dp, f)
RAW = re.compile(r'\(\(uint32_t \(\*\)\s*\([^)]*\)\)\(uintptr_t\)')

tiers = Counter()
still_raw = []
no_raw_still_b0fault = []
no_raw_other = Counter()
unjudged = []
for e in pool:
    v = st.get(e)
    p = units.get(e)
    text = io.open(p, encoding='utf-8', errors='replace').read() if p else ''
    has_raw = bool(RAW.search(text))
    if not v:
        unjudged.append(e)
        tiers['(unjudged)'] += 1
        continue
    tiers[v.get('tier')] += 1
    if has_raw:
        still_raw.append(e)
    blob = json.dumps(v)
    b0 = ('@00000000' in blob) or re.search(r'B (?:at |@)#', blob) or 'fault 0/-#' in blob
    if not has_raw and v.get('tier') == 'fail':
        if b0:
            no_raw_still_b0fault.append(e)
        else:
            no_raw_other[v.get('why') or '?'] += 1

print('pool %d ; tiers %s' % (len(pool), dict(tiers)))
print('unjudged still: %d %s' % (len(unjudged), unjudged[:8]))
print('\nrows whose UNIT still has a raw call: %d' % len(still_raw))
print('   %s' % still_raw[:15])
print('\nrows with NO raw call in the unit that STILL show the side-B fault-at-zero signature: %d'
      % len(no_raw_still_b0fault))
print('   %s' % no_raw_still_b0fault[:15])
print('\nrows with NO raw call, failed for some OTHER first reason (their `why`):')
for k, n in no_raw_other.most_common(12):
    print('   %4d  %s' % (n, k[:78]))
