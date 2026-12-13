"""Price the bridge register-slot class before writing a rule (pass 75 selection).

The under-supply class at nativeize.py:4041 turned out NOT to be unread parameters (build/price_undersupply_75.py:
0 of 319 releasable, 246 owe a value the callee really reads), so that one-rule claim is dead.

The sibling clause is about the OTHER call path - the generated bridge - and it is the shape pass 72 paid off on:

  108 rows  bridge target 0xX declares N input(s): the bridge pushes 0 and has N register slot(s) left to give

The vendor declares the bridge as
  cow_bridge_<hex>(Guest*, CowAddr retaddr, unsigned npush, const CowU32* args,
                   CowU32 ecx_in, CowU32 edx_in, CowU32 eax_in, unsigned cleanup)
so a callee's declared inputs can arrive three ways: pushed words (`npush` + the args array), or the THREE
register slots. The refusal says the bridge pushes 0 and still has slots left, i.e. the generator counted the
pushes and then noticed it did not know how to use the register slots.

The question that decides whether a rule exists: in those 108 rows, do the bridge statements actually CARRY the
missing values in ecx_in / edx_in / eax_in? Count how many have a real expression there versus all-zero slots -
a class where every slot is `0u` has nothing to read and no rule to write.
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

CLAUSE = re.compile(r"bridge target 0x([0-9a-f]+) declares (\d+) input\(s\): the bridge pushes (\d+) "
                    r"and has (\d+) register slot")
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
for e, c, declared, pushed, slots in rows:
    p = os.path.join(VENDOR, 'cow_%s.c' % e)
    if not os.path.exists(p):
        tally['no vendor lift'] += 1
        continue
    txt = open(p, encoding='utf-8', errors='replace').read()
    # the bridge statement for THIS callee
    m = re.search(r'cow_bridge_(?:tail_)?%s\s*\(([^;]*)\)\s*[;=]' % c, txt)
    if not m:
        tally['no bridge statement for that target'] += 1
        continue
    args = [a.strip() for a in re.split(r',(?![^()]*\))', m.group(1))]
    if len(args) != 8:
        tally['bridge has %d args, not 8' % len(args)] += 1
        continue
    _g, _ret, npush, arr, ecx_in, edx_in, eax_in, cleanup = args
    real = []
    for nm, v in (('ecx', ecx_in), ('edx', edx_in), ('eax', eax_in)):
        if v in ('0u', '0', ''):
            slot_kinds['%s: zero' % nm] += 1
        elif v.startswith('g->'):
            slot_kinds['%s: g->reg' % nm] += 1
            real.append((nm, v))
        else:
            slot_kinds['%s: expression' % nm] += 1
            real.append((nm, v))
    np_cnt = const = re.match(r'^(\d+|0x[0-9a-f]+)u?$', npush)
    has_arr = not re.match(r'^\(\s*const\s+CowU32\s*\[\]\s*\)\s*\{\s*0u?\s*\}$', arr)
    if real and len(real) >= (declared - pushed):
        tally['RELEASABLE: the slots carry the missing values'] += 1
        callee_tally[c] += 1
        cands.append(e)
    elif not real:
        tally['all slots zero: nothing to read'] += 1
    else:
        tally['slots exist but fewer than the missing count'] += 1
    if not has_arr and pushed:
        tally['(note) push array empty but npush nonzero'] += 1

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
print('\nestimated release: %d rows -> build/rel75_estimate.json' % len(cands))
