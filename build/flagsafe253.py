"""Pass 253: the FAITHFULNESS test for the flag rule, before any rule is written.

build/flagword253.py says 255 rows have a by-name call whose callee declares in_<flag> filled with a bare 0u
while the caller uses in_<flag> (in_df 194, in_zf 75, in_cf 47, in_sf 38, in_of 36, in_af 9; 0 of them gold).
But in_<flag> is the flag as it stood at THIS UNIT'S ENTRY, and what the callee needs is the flag as it stands
AT THE CALL. Those are the same word only if nothing moved it in between - and a native unit has no `std`/`cld`
instruction, so the only way direction (or any flag) can change inside it is through a CALLEE that reports a
new value back. The station's own channel for that is the output word out_<flag>: pass 250/251 publish a
register only when the unit claims it, so a callee that legitimately changes a flag does so by the unit
handing `&out_<flag>` to it.

So the condition this measures, per row and per flag:
  SAFE  the body never mentions out_<flag> at all (no output channel for that flag anywhere in the unit) =>
        the entry word is still the live word at every call in this unit, and in_<flag> is faithful.
  UNSAFE the body does mention out_<flag> => some call may have changed it; passing the entry word would be
        an assumption, and an assumption that compiles and looks native while disagreeing with side A is the
        exact mistake the goal forbids while judging is deferred.

Also reports, for the SAFE rows, whether the caller has an in_<flag> USE (what the rule needs to name it), and
how many rows the rule would actually move. Prints a known answer for 10002840.
"""
import json
import os
import re
import sys
from collections import Counter

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.append(os.path.join(ROOT, 'tools'))
sys.path.append(os.path.join(ROOT, 'build'))
FLAGS = ('df', 'af', 'cf', 'zf', 'sf', 'of')
D = json.load(open(os.path.join(ROOT, 'build', 'flagword253.json'), encoding='utf-8'))
rows = D['flag_rows']
print('rows in the flag shape from the census: %d' % len(rows), flush=True)

# index ONCE. The first draft of this file did an os.walk per row (255 walks over 21,505 files) - it was still
# running when the shell timed out, which is an instrument problem, not a finding.
BY_ENTRY = {}
for base, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
    for f in fs:
        m = re.fullmatch(r'(.*)_([0-9a-f]{8})\.c', f)
        if m:
            BY_ENTRY.setdefault(m.group(2), os.path.join(base, f))
print('units indexed: %d' % len(BY_ENTRY), flush=True)

safe, unsafe, mixed = [], [], []
for p in rows:
    fp = BY_ENTRY.get(p['e'])
    if not fp:
        continue
    txt = open(fp, encoding='utf-8', errors='replace').read()
    body = re.sub(r'/\*.*?\*/', '', txt, flags=re.S)
    keep, risky = [], []
    for h in p['hits']:
        wd = h[0]
        if wd not in FLAGS:
            continue
        # any mention of the flag's OUTPUT channel anywhere in the unit means a call may have changed it
        if re.search(r'(?<![\w.])out_' + re.escape(wd) + r'\b', body):
            risky.append(wd)
        else:
            keep.append(wd)
    rec = dict(p)
    rec['safe_flags'] = sorted(set(keep))
    rec['risky_flags'] = sorted(set(risky))
    rec['path'] = fp
    if rec['safe_flags']:
        safe.append(rec)
    if rec['risky_flags']:
        unsafe.append(rec)
    if rec['safe_flags'] and rec['risky_flags']:
        mixed.append(rec['e'])

print('\nSAFE (at least one flag with no output channel in the unit): %d' % len(safe), flush=True)
print('rows carrying a RISKY flag (out_<flag> exists somewhere in the unit): %d' % len(unsafe), flush=True)
print('rows with both (must not be credited to the rule for the risky flag): %d %s'
      % (len(mixed), mixed[:8]), flush=True)
tiers = Counter(p['tier'] for p in safe)
print('\nSAFE rows by tier: %s' % dict(tiers), flush=True)
print('SAFE per-flag counts:', dict(Counter(f for p in safe for f in p['safe_flags'])), flush=True)
print('RISKY per-flag counts:', dict(Counter(f for p in unsafe for f in p['risky_flags'])), flush=True)
sf = [p for p in safe if p['tier'] in ('fail', 'weak', 'silver')]
print('\nFAILED rows the rule could move (safe only): %d' % len(sf), flush=True)
print('their why split:', dict(Counter(p['why'] for p in sf)), flush=True)
print('\nsmallest 12:', flush=True)
for p in sorted(sf, key=lambda x: x['bytes'])[:12]:
    print('   %s %6d B %-18s safe %s risky %s' % (p['e'], p['bytes'], str(p['why'])[:18],
                                                  ','.join(p['safe_flags']), ','.join(p['risky_flags'])),
          flush=True)
kn = [p for p in rows if p['e'] == '10002840']
assert kn, 'the known answer row vanished'
k0 = [p for p in safe if p['e'] == '10002840']
print('\nknown answer 10002840: %s' % (('SAFE flags ' + str(k0[0]['safe_flags'])) if k0
                                       else 'RISKY/not safe: ' + str([q['risky_flags'] for q in kn])),
      flush=True)
tot = sum(p['bytes'] for p in sf)
print('\ntotal bytes of failed rows reachable with the safe condition only: %d in %d rows' % (tot, len(sf)),
      flush=True)
print('BAR: a rule needs a population thick enough to be worth a station change; a 1-2 row class is listed, '
      'not fixed.', flush=True)
json.dump({'safe': safe, 'unsafe_count': len(unsafe)},
          open(os.path.join(ROOT, 'build', 'flagsafe253.json'), 'w', encoding='utf-8'), indent=1)
print('wrote build/flagsafe253.json', flush=True)
