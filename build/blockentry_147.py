"""PASS 147: how many live rows still carry guest spelling only inside BLOCK-ENTRY case bodies?

The station rewrites registers, the frame, and the accesses over `rest`, and pass 70-ish converts the recompiler's
block-entry dispatch (`switch (cow_entry_at)` -> `switch (pnx_entry)`). The samples in rdwr_147.py show the
surviving guest lines are all of the shape

    case 0x100193c1u: eax = g->eax; self = g->esi; in_esi = rd32(sp0 - 0xcu); goto E_100193c1

i.e. inside a case label, where the passes evidently did not run. If so, the 'class not typed' / 'guest
plumbing' rows are one station gap, not a contract, and the number worth attacking is the count of rows whose
ONLY surviving guest spelling lives inside case bodies.

Measure exactly that, per row: strip the case bodies, and if nothing guest-shaped survives, the row is a
block-entry-rewrite candidate. Report the count and the shape of what survives elsewhere so a rule can be
written against a number rather than an impression.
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
import build as BD                                                # noqa: E402

rows = list(csv.DictReader(open(os.path.join(ROOT, 'build', 'live_refusals_91.csv'), encoding='utf-8')))
entries = [r['entry'] for r in rows]
print('live rows to scan: %d' % len(entries))

TELLS = [
    ('g->', re.compile(r'\bg\s*->')),
    ('rd/wr', re.compile(r'\b(?:rd|wr)(?:8|16|32|64|f32|f64|f80)\s*\(')),
    ('Cow type', re.compile(r'\bCow[A-Z]\w*\b')),
    ('COW_IMG', re.compile(r'\bCOW_IMG\s*\(')),
    ('cow_frame', re.compile(r'\bcow_frame\s*\(')),
    ('rt_ helper', re.compile(r'\brt_[a-z_]+\s*\(')),
]
CASE = re.compile(r'^\s*case\s+0x[0-9a-fA-F]+u?\s*:')

only_in_cases = []
mixed = []
no_cases = 0
shape = collections.Counter()
for e in entries:
    p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
    if not os.path.exists(p):
        continue
    body = open(p, encoding='utf-8', errors='replace').read()
    plain = re.sub(r'/\*.*?\*/', ' ', body, flags=re.S)
    plain = re.sub(r'//[^\n]*', ' ', plain)
    lines = plain.splitlines()
    in_case = False
    hits_case, hits_other = [], []
    for l in lines:
        if CASE.match(l):
            in_case = True
        if re.match(r'^\s*(E_[0-9a-fA-F]+|L_[0-9a-fA-F]+)\s*:', l):
            in_case = False
        named = [nm for nm, rx in TELLS if rx.search(l)]
        if not named:
            continue
        (hits_case if in_case else hits_other).append((named, l.strip()[:90]))
    has_switch = 'switch (cow_entry_at)' in body or 'COW_BLOCK_ENTRY' in body
    if not has_switch:
        no_cases += 1
        continue
    if hits_case and not hits_other:
        only_in_cases.append((e, len(hits_case)))
    elif hits_case:
        mixed.append(e)
        for named, _l in hits_other[:3]:
            for nm in named:
                shape[nm] += 1

print('\nrows with a block-entry dispatch        : %d (of %d scanned; %d have none)'
      % (len(only_in_cases) + len(mixed), len(entries), no_cases))
print('rows whose ONLY guest spelling is in case bodies (block-entry rule would release): %d'
      % len(only_in_cases))
print('   %s' % [e for e, _n in only_in_cases[:20]])
print('rows with case-body leaks AND leaks elsewhere: %d' % len(mixed))
print('\nwhat survives OUTSIDE case bodies in the mixed rows (tell counts):')
for k, v in shape.most_common(8):
    print('   %3d  %s' % (v, k))
json.dump({'only_in_cases': [e for e, _n in only_in_cases], 'mixed': mixed},
          open(os.path.join(ROOT, 'build', 'blockentry_147.json'), 'w'), indent=1)
print('\nwrote build/blockentry_147.json')
