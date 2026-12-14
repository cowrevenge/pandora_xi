"""PASS 147: what survives as 'rd/wr field access' in those 8 rows?

The classifier's tell means rd32/wr32 (or a field access through one) is still in a unit the station rendered
otherwise-clean. Pass 134's note found one subgroup like this that was really `rd32(0x104d60fcu)` - an absolute
guest global that XI_GLOBAL was built to answer, and the crossing simply did not know the spelling. Print, per
row, the surviving access lines, and classify each as:
  absolute constant address            -> XI_GLOBAL territory (a rule)
  through a local/base we already name -> a real miss (the station should have rewritten it)
  through g->                            -> the Guest leak, contract
  inside a cow_call_*/bridge argument    -> the contract
so the number I book is the number of rows the rule would actually release.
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
J = json.load(open(os.path.join(ROOT, 'build', 'plumb_147.json'), encoding='utf-8'))
sel = J['rows_by_family'].get('rd/wr field access', [])
print('rows: %d  %s' % (len(sel), sel))

ACCESS = re.compile(r'\b(?:rd8|rd16|rd32|rd64|rdf32|rdf64|rdf80|wr8|wr16|wr32|wr64|wrf32|wrf64|wrf80)\s*\('
                    r'([^,)]+)')
ABS = re.compile(r'^\s*(?:COW_IMG\(\s*)?0[xX][0-9a-fA-F]+\s*\)?\s*$')
GHOST = re.compile(r'\bg\b|COW_ADDR_LIFT_')
HELPER = re.compile(r'\bcow_(?:call|thiscall|cdecl|stdcall|fastcall|tailcall|bridge)\w*\s*\(')

kinds = collections.Counter()
per_row = {}
for e in sel:
    p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
    if not os.path.exists(p):
        kinds['no lift'] += 1
        continue
    body = open(p, encoding='utf-8', errors='replace').read()
    plain = re.sub(r'/\*.*?\*/', ' ', body, flags=re.S)
    plain = re.sub(r'//[^\n]*', ' ', plain)
    lines = [l.strip() for l in plain.splitlines() if ACCESS.search(l)]
    cat = []
    for l in lines[:40]:
        for m in ACCESS.finditer(l):
            base = m.group(1)
            if ABS.match(base):
                cat.append('absolute')
            elif HELPER.search(l):
                cat.append('in a call/bridge argument')
            elif GHOST.search(base):
                cat.append('through g / a lift name')
            else:
                cat.append('through a local base')
    per_row[e] = collections.Counter(cat)
    if not cat:
        kinds['no surviving access line (tell comes from elsewhere)'] += 1
    elif all(c == 'absolute' for c in cat):
        kinds['ALL absolute -> XI_GLOBAL territory'] += 1
    elif 'through a local base' in cat and all(c in ('absolute', 'through a local base') for c in cat):
        kinds['absolute + local bases (partly a rule)'] += 1
    else:
        kinds['needs the contract (g->/call arguments)'] += 1

print('\nclassification:')
for k, v in kinds.most_common():
    print('   %3d  %s' % (v, k))
print('\nper row (first few):')
for e, c in list(per_row.items())[:8]:
    print('   %-9s %s' % (e, dict(c)))
    p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
    body = open(p, encoding='utf-8', errors='replace').read()
    plain = re.sub(r'/\*.*?\*/', ' ', body, flags=re.S)
    for l in [x.strip() for x in plain.splitlines() if ACCESS.search(x)][:2]:
        print('        %s' % l[:130])
json.dump({'kinds': dict(kinds)}, open(os.path.join(ROOT, 'build', 'rdwr_147.json'), 'w'), indent=1)
print('\nwrote build/rdwr_147.json')
