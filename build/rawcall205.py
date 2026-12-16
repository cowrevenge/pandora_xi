r"""How much of the fault cells is an UNCONVERTED raw-address call?

Evidence (1002da70, head of pnx_frame x fault): the unit ends
    ((uint32_t (*)(uint32_t))(uintptr_t)0x10028700u)(eax);
a host C call to a constant guest address. Side A's `call 0x10028700` is a GUEST call the harness may answer;
side B's host call lands on an untranslated address and the harness raises
`[recomp] FATAL at 00000000: indirect call/jump to an address with no translation`, which the store books as
`fault 0/-1073741819 @00000000`. Per the goal, such a unit is not even native.

Counts, over every failed row in the fault cells: how many still contain such a call, which TARGET addresses
they wait on, and how many of those targets already have a native unit (so the call could be by name today) or a
vendor lift (so it could be declared once).
"""
import collections
import json
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
LIFTED = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')

ST = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
cells = json.load(open(os.path.join(HERE, 'kind200.json'), encoding='utf-8'))

INDEX = {}
for dp, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
    for f in fs:
        if f.endswith('.c'):
            m = re.search(r'_([0-9a-f]{8})\.c$', f)
            if m:
                INDEX[m.group(1)] = os.path.join(dp, f)

# NOT a single fussy regex: the shape is `(uintptr_t)0xADDRESSu)` used as the callee of a call. Requiring the
# `(*` nearby is what distinguishes a raw CALL from a plain cast. (My first pattern here was too strict and
# reported 0% while 1002da70 visibly contains one - the known-answer control below is what catches that.)
RAW = re.compile(r'\(\s*(?:[^;{}()]{0,80})?\(\s*\*\s*\)\s*[^;{}()]{0,80}?\)\s*\(uintptr_t\)\s*'
                 r'(0x[0-9a-fA-F]{6,8})u?\s*\)')


def raw_targets(text):
    """every constant guest address this unit calls through a host function pointer."""
    out = set()
    for m in re.finditer(r'\(uintptr_t\)\s*(0x[0-9a-fA-F]{6,8})u?\s*\)\s*\(', text):
        out.add(m.group(1).lower()[-8:])
    for m in RAW.finditer(text):
        out.add(m.group(1).lower()[-8:])
    return sorted(out)


# known-answer control: the row this pass was diagnosed on MUST be found by the instrument itself
_ctl_targets = raw_targets(open(INDEX['1002da70'], encoding='utf-8', errors='replace').read()) \
    if '1002da70' in INDEX else []
print('CONTROL 1002da70 raw targets found: %s (must include 10028700)' % _ctl_targets, flush=True)
assert '10028700' in _ctl_targets, 'the instrument cannot see the very row it was written for'

target_rows = collections.Counter()
rows_with_raw = []
asked = 0
for cell, ents in cells.items():
    if 'fault' not in cell:
        continue
    for e in ents:
        if e not in INDEX:
            continue
        asked += 1
        t = open(INDEX[e], encoding='utf-8', errors='replace').read()
        tg = raw_targets(t)
        if tg:
            rows_with_raw.append((e, cell, tg))
            for x in tg:
                target_rows[x] += 1

print('failed rows examined in the fault cells: %d' % asked)
print('rows that still contain a raw-address call: %d (%.0f%%)'
      % (len(rows_with_raw), 100.0 * len(rows_with_raw) / max(1, asked)))
print('\ntop targets they wait on (rows -> target: installed? lifted?):')
for tgt, n in target_rows.most_common(15):
    inst = tgt in REG
    lifted = os.path.exists(os.path.join(LIFTED, 'cow_%s.c' % tgt))
    print('  %4d  0x%s   native=%-5s vendor-lift=%s' % (n, tgt, inst, lifted))
json.dump([{'entry': e, 'cell': c, 'targets': tg} for e, c, tg in rows_with_raw],
          open(os.path.join(HERE, 'rawcall205.json'), 'w'), indent=1)
print('\nwrote build/rawcall205.json')
print('rows whose ONLY blocker target already has a native unit: %d'
      % sum(1 for e, c, tg in rows_with_raw if all(x in REG for x in tg)))
