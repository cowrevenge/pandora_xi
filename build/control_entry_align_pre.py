"""Two controls before the pnx_entry alignment rule.

A: does any SHIPPED native unit call a callee whose own header starts with `uint32_t pnx_entry`? If a
   unit was shipped and judged gold while a caller value sat in that selector position, my reading of
   the mis-alignment is wrong (or the position was already correct there).
B: the bridge path already passes 0u for a block-entry target (40 hazard rows). Are any of those units
   judged gold? That is the precedent that 0u is the judge-acceptable answer for this parameter.
"""
import glob
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import nativeize as NZ                                          # noqa: E402

VERDICTS = os.path.join(ROOT, 'build', 'judge', 'verdicts.json')
NATIVE = os.path.join(ROOT, 'src', 'native')
verdicts = json.load(open(VERDICTS, encoding='utf-8')) if os.path.exists(VERDICTS) else {}


def tier_of(e):
    v = verdicts.get(e) or {}
    return v.get('tier') or 'unjudged'


# headers of every shipped native unit -> which start with a pnx_entry selector
entry_headers = {}
for p in glob.glob(os.path.join(NATIVE, '**', '*.h'), recursive=True):
    t = open(p, encoding='utf-8', errors='replace').read()
    for m in re.finditer(r'(?m)^[A-Za-z_][\w\s\*]*?\b(\w+)\s*\(([^)]*)\)\s*;', t):
        nm, args = m.group(1), m.group(2).strip()
        first = args.split(',')[0].strip() if args else ''
        entry_headers.setdefault(nm, []).append(first.endswith('pnx_entry'))

# A: shipped units that call such a callee
a_rows = []
for p in glob.glob(os.path.join(NATIVE, '**', '*.c'), recursive=True):
    base = os.path.basename(p)
    m = re.match(r'.*_([0-9a-f]{8})\.c$', base)
    if not m:
        continue
    e = m.group(1)
    t = open(p, encoding='utf-8', errors='replace').read()
    code = re.sub(r'/\*.*?\*/', ' ', t, flags=re.S)
    code = re.sub(r'//[^\n]*', ' ', code)
    for nm, flags in entry_headers.items():
        if not any(flags) or nm == ('cow_%s' % e) or nm == base.rsplit('_', 1)[0]:
            continue
        if re.search(r'(?<![\w.])%s\s*\(' % re.escape(nm), code):
            a_rows.append((e, nm, tier_of(e)))
            break

gold_a = [r for r in a_rows if r[2] == 'gold']
print('A: shipped units calling a callee whose first declared parameter is pnx_entry: %d' % len(a_rows))
print('   of which judged GOLD today: %d' % len(gold_a))
for r in gold_a[:8]:
    print('   gold caller %s -> callee %s' % (r[0], r[1]))

# B: the bridge rows that already pass 0u for pnx_entry
b_entries = []
for line in open(os.path.join(ROOT, 'types', 'HAZARDS.csv'), encoding='utf-8'):
    if 'passed 0u for its pnx_entry' in line:
        b_entries.append(line.split(',')[0])
b_entries = sorted(set(b_entries))
tiers = {}
for e in b_entries:
    tiers[tier_of(e)] = tiers.get(tier_of(e), 0) + 1
print('\nB: units whose BRIDGE target was a block-entry unit (0u passed): %d' % len(b_entries))
print('   verdict tiers: %s' % tiers)
