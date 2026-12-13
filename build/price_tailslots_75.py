"""Price the TAIL bridge register-slot class (pass 75), with the shape the text actually has.

build/price_bridgeslots_75.py assumed every bridge is the vendor's 8-argument named form and so reported
"bridge has 4 args, not 8" for all 132 rows. They are all TAIL bridges, which the vendor declares as
`cow_bridge_tail_<hex>(Guest*, CowU32 ecx, CowU32 edx, CowU32 eax)` - three register slots and no push array at
all. That is the same mistake pass 70 caught in find_bridge_sites (it did not know the indirect form), and the
same fix applies: read the form that is there.

The refusal says: `bridge target 0xX declares N input(s): the bridge pushes 0 and has N register slot(s) left to
give`. For a tail bridge, "pushes 0" is trivially true (there is nothing to push) and the three slots ARE the
values the callee can receive. So the question is whether the slots carry real expressions.
"""
import collections
import csv
import io
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
CENSUS = os.path.join(ROOT, 'build', 'native_refusals.csv')
VENDOR = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
reg_by = {str(k).lower().replace('0x', '').lstrip('0').rjust(8, '0'): v for k, v in REG.items()}

CLAUSE = re.compile(r"bridge target 0x([0-9a-f]+) declares (\d+) input\(s\): the bridge pushes (\d+) "
                    r"and has (\d+) register slot")


def paren_args(txt, open_i):
    """Arguments of the call whose '(' is at open_i, paren-matched (the lesson of pass 67/70)."""
    depth = 0
    i = open_i
    start = i + 1
    parts = []
    while i < len(txt):
        ch = txt[i]
        if ch in '([':
            depth += 1
        elif ch in ')]':
            depth -= 1
            if depth == 0:
                parts.append(txt[start:i])
                return [p.strip() for p in parts]
        elif ch == ',' and depth == 1:
            parts.append(txt[start:i])
            start = i + 1
        i += 1
    return None


rows = set()
for r in csv.DictReader(io.open(CENSUS, encoding='utf-8', newline='')):
    m = CLAUSE.search(r.get('why') or '')
    if m:
        e = (r.get('entry') or '').lower().replace('0x', '').lstrip('0').rjust(8, '0')
        rows.add((e, m.group(1), int(m.group(2)), int(m.group(3)), int(m.group(4))))
print('rows with the bridge register-slot clause: %d' % len(rows))

tally = collections.Counter()
slot_kinds = collections.Counter()
callee_tally = collections.Counter()
cands = []
shown = 0
for e, c, declared, pushed, slots in sorted(rows):
    p = os.path.join(VENDOR, 'cow_%s.c' % e)
    if not os.path.exists(p):
        tally['no vendor lift'] += 1
        continue
    txt = open(p, encoding='utf-8', errors='replace').read()
    m = re.search(r'\bcow_bridge_tail_%s\s*\(' % c, txt)
    if not m:
        m = re.search(r'\bcow_bridge_%s\s*\(' % c, txt)
        form = 'named'
    else:
        form = 'tail'
    if not m:
        tally['no bridge statement for that target'] += 1
        continue
    args = paren_args(txt, m.end() - 1)
    if args is None:
        tally['unbalanced bridge statement'] += 1
        continue
    if form == 'tail':
        if len(args) != 4:
            tally['tail bridge has %d args' % len(args)] += 1
            continue
        _g, ecx_in, edx_in, eax_in = args
    else:
        if len(args) != 8:
            tally['named bridge has %d args' % len(args)] += 1
            continue
        _g, _ret, np, arr, ecx_in, edx_in, eax_in, _cl = args
    real = []
    for nm, v in (('ecx', ecx_in), ('edx', edx_in), ('eax', eax_in)):
        if v in ('0u', '0', ''):
            slot_kinds['%s %s: zero' % (form, nm)] += 1
        elif v.startswith('g->'):
            slot_kinds['%s %s: g->reg' % (form, nm)] += 1
            real.append((nm, v))
        else:
            slot_kinds['%s %s: expression' % (form, nm)] += 1
            real.append((nm, v))
    miss = declared - pushed
    if shown < 4:
        print('  sample %s target 0x%s (%s): declared=%d pushed=%d slots=%d  real=%s'
              % (e, c, form, declared, pushed, slots, [v[:26] for _n, v in real]))
        shown += 1
    if real and len(real) >= max(1, miss):
        tally['RELEASABLE: slots carry the missing values'] += 1
        callee_tally[c] += 1
        cands.append(e)
    elif not real:
        tally['all slots zero: nothing to read'] += 1
    else:
        tally['fewer real slots than the missing count'] += 1

print('\n=== outcome per row')
for k, v in tally.most_common():
    print('  %4d  %s' % (v, k))
print('\n=== what sits in each register slot')
for k, v in sorted(slot_kinds.items()):
    print('  %4d  %s' % (v, k))
print('\ntop gating bridge targets among releasable rows:')
for k, v in callee_tally.most_common(8):
    print('  %4d rows  target 0x%s' % (v, k))
json.dump(sorted(set(cands)), open(os.path.join(ROOT, 'build', 'rel75_estimate.json'), 'w'), indent=0)
print('\nestimated release: %d rows -> build/rel75_estimate.json' % len(set(cands)))
