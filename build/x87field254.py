"""Pass 254: price the OTHER in_<field> half of the register-word shape, before touching the rule.

Pass 253 shipped the six GUEST FLAGS (cf,pf,af,zf,sf,of) and deliberately left out the three words that arrive
as in_<field> too but are a different model: fcw (the x87 control word), fswx (the six x87 exception flags the
runtime reports separately) and fs_base (the segment base). build/flagword253.py counted 143 rows in that
shape; this file asks the two questions that decide whether a rule is available:

  (a) FAITHFULNESS, the same argument that made pass 253 safe: is in_<field> the value at THIS unit's ENTRY,
      while the callee needs it AT THE CALL? For a flag the only mover inside a native unit is out_<flag>. For
      these three it is NOT the whole story: the x87 state can also move through the station's own x87 view
      (pnx_st / pnx_top / pnx_fcw - the parameters pass 232's stub marshals and pass 247 aligns), so a unit
      that mentions any of those, or that touches g->st/g->top/g->fcw, must be refused. fs_base is never
      written by a native unit, so it is safe by construction; that is still checked, not assumed.
  (b) POPULATION/BENEFIT: how many are failing today, how many are gold (drift risk), and what their first
      mismatch is - because if the rows are failing on `fault` and not on any x87 cell, naming the word is a
      proven infidelity removal and not a gold lever, and it must be booked that way.

It reads the census build/flagword253.py already produced (one implementation of "the emitted argument at that
position is a bare 0u/0 and the caller uses in_<field>") and adds only the new guards.
"""
import json
import os
import re
import sys
from collections import Counter

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.append(os.path.join(ROOT, 'tools'))
D = json.load(open(os.path.join(ROOT, 'build', 'flagword253.json'), encoding='utf-8'))
rows = D.get('other_rows') or []
print('rows in the in_<field> shape (fcw/fswx/fs_base) from the census: %d' % len(rows), flush=True)

BY_ENTRY = {}
for base, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
    for f in fs:
        m = re.fullmatch(r'(.*)_([0-9a-f]{8})\.c', f)
        if m:
            BY_ENTRY.setdefault(m.group(2), os.path.join(base, f))
print('units indexed: %d' % len(BY_ENTRY), flush=True)

# what could move these words inside a native unit besides out_<field>? the station's own x87 view and any
# direct x87 state. If any of these appear, the entry word is not provably the live word.
X87_VIEW = re.compile(r'\bpnx_(?:st|top|fcw)\b')
GUEST_X87 = re.compile(r'\bg->(?:st|top|fcw|fswx|fs_base)\b')

safe, risky = [], []
for p in rows:
    fp = BY_ENTRY.get(p['e'])
    if not fp:
        continue
    txt = open(fp, encoding='utf-8', errors='replace').read()
    body = re.sub(r'/\*.*?\*/', '', txt, flags=re.S)
    keep, bad = [], []
    for h in p['hits']:
        wd = h[0]
        if wd not in ('fcw', 'fswx', 'fs_base'):
            continue
        # (1) the field's own output channel
        if re.search(r'(?<![\w.])out_' + re.escape(wd) + r'\b', body):
            bad.append((wd, 'out_' + wd))
            continue
        # (2) for the x87 words: the station's x87 view, or any direct x87 state at all
        if wd in ('fcw', 'fswx'):
            if X87_VIEW.search(body):
                bad.append((wd, 'pnx_st/top/fcw view present'))
                continue
            if GUEST_X87.search(body):
                bad.append((wd, 'g-> x87 state present'))
                continue
        keep.append(wd)
    if not keep:
        continue
    rec = dict(p)
    rec['safe_fields'] = sorted(set(keep))
    rec['risky'] = sorted(set('%s:%s' % (w, why) for w, why in bad))
    rec['path'] = fp
    (safe if keep else risky).append(rec)
    if bad:
        rec['partial'] = True

print('\nrows with at least one SAFE field: %d' % len(safe), flush=True)
tiers = Counter(p['tier'] for p in safe)
print('by tier: %s' % dict(tiers), flush=True)
failed = [p for p in safe if p['tier'] in ('fail', 'weak', 'silver')]
goldr = [p for p in safe if p['tier'] == 'gold']
print('\nFAILED rows the rule could move: %d   bytes %d' % (len(failed), sum(p['bytes'] for p in failed)),
      flush=True)
print('their first mismatch: %s' % dict(Counter(p['why'] for p in failed)), flush=True)
print('GOLD rows in the safe shape (drift set): %d %s' % (len(goldr), [p['e'] for p in goldr][:12]), flush=True)
print('\nper-field safe counts: %s' % dict(Counter(f for p in safe for f in p['safe_fields'])), flush=True)
print('rows refused by a mover: %d ; reasons: %s' % (len(risky),
      dict(Counter(r for p in risky for r in p['risky']))), flush=True)
print('\nsmallest 12 failed:', flush=True)
for p in sorted(failed, key=lambda x: x['bytes'])[:12]:
    print('   %s %6d B %-20s safe %s' % (p['e'], p['bytes'], str(p['why'])[:20],
                                         ','.join(p['safe_fields'])), flush=True)
BAR = 50
print('\nBAR: the standing bar is the ACTIONABLE population. failed=%d vs bar %d -> %s'
      % (len(failed), BAR, 'worth a rule' if len(failed) >= BAR else 'LIST it, do not write a rule'),
      flush=True)
json.dump({'safe': safe, 'failed': [p['e'] for p in failed], 'gold': [p['e'] for p in goldr],
           'why': dict(Counter(p['why'] for p in failed))},
          open(os.path.join(ROOT, 'build', 'x87field254.json'), 'w', encoding='utf-8'), indent=1)
print('wrote build/x87field254.json', flush=True)
