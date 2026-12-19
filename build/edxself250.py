"""Pass 250: price the `g->R = g->R` no-op -> `*out_R = in_R` restoration hypothesis (read-only).

OBSERVATION that started this (two rows, one signature). The counted 32-bit judge says for 102e1021:
    reg=edx 00000000/ffffffff  ...  in=...,edx:ffffffff,...  esp equal, blocks 2/2
i.e. side A ended with a DIFFERENT edx than it was given, side B ended with the value it was given. The
vendor lift for that entry is a tail thunk:
    result = cow_thiscall_cdecl(g, COW_IMG(0x102e0f9cu), self, 0u);
    g->edx = g->edx;                       <-- a guest NO-OP
and our generated unit is
    result = pnx_gcall(0x102e0f9cu, 0x0u, 0u, 0u, 0u, 0u);
    *out_edx = in_edx;                     <-- turns the no-op into a CLAIM on edx
On side A that line changes nothing and the callee's write to g->edx survives. On side B the statement
asserts the entry value into the register, and the shim's copy-back (`g->edx = out_edx_v;` after the unit
returns) then overwrites whatever the door's callee legitimately left there. The row is not comparing the
same world any more - and the row is 674 bytes, so it is cheap to be wrong about.

BEFORE writing any rule, this measures three things with the SHIPPING patterns:
 1. POPULATION: how many rows in the cell actually carry that self-restore for the register the judge names.
    A rule for 1 row is not a rule, and a rule whose rows do not contain the pattern is a guess.
 2. VENDOR AGREEMENT: does the lifted text for exactly those rows contain the matching `g->R = g->R;` no-op.
    If the pattern in our file did not come from a no-op in theirs, my story is wrong.
 3. THE GOLD CONTROL (the rule this grind has been taught four times): how many INSTALLED GOLD units carry
    the same `*out_R = in_R;` shape. It is certainly common; the question is whether dropping the copy-back
    for an out_ the unit never claims can move a gold row, so the number is printed before, not after.
"""
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import status as ST                                                 # noqa: E402

STORE = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
CELL = json.load(open(os.path.join(ROOT, 'build', 'cellrank248.json'), encoding='utf-8'))['cells']
VENDOR = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')

BY_ENTRY = {}
for base, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
    for f in fs:
        m = re.fullmatch(r'.*_([0-9a-f]{8})\.c', f)
        if m:
            BY_ENTRY.setdefault(m.group(1), os.path.join(base, f))
print('units indexed: %d' % len(BY_ENTRY), flush=True)
# KNOWN ANSWERS for the index itself, because a census that reads no files prints a clean zero.
for probe in ('102e1021', '10011950'):
    print('  known answer: %s -> %s' % (probe, os.path.basename(BY_ENTRY.get(probe) or 'MISSING')),
          flush=True)
    assert BY_ENTRY.get(probe), 'the index cannot see a row I just read'

REGS = ('eax', 'ecx', 'edx', 'ebx', 'esi', 'edi', 'ebp')


def unit_text(e):
    fp = BY_ENTRY.get(e)
    if not fp:
        return ''
    return open(fp, encoding='utf-8', errors='replace').read()


def vendor_text(e):
    fp = os.path.join(VENDOR, 'cow_%s.c' % e)
    return open(fp, encoding='utf-8', errors='replace').read() if os.path.isfile(fp) else ''


def self_restores(text):
    """The claim shape: a statement that writes an out_ parameter from the matching in_ parameter."""
    return set(m.group(1) for m in re.finditer(r'\*\s*out_(eax|ecx|edx|ebx|esi|edi|ebp)\s*=\s*in_\1\s*;',
                                               text))


def noop_restores(text):
    """The vendor's no-op: g->R = g->R;"""
    return set(m.group(1) for m in re.finditer(r'g->(eax|ecx|edx|ebx|esi|edi|ebp)\s*=\s*g->\1\s*;', text))


def door_call(text):
    return bool(re.search(r'\b(pnx_gcall|cow_thiscall|cow_cdecl|cow_stdcall|cow_call_regs|cow_tailcall)\b', text))


rows = CELL.get('raw|edx') or []
print('\n=== cell raw|edx: %d rows asked ===' % len(rows), flush=True)
take, no_pattern, no_vendor, no_door = [], [], [], []
for e in rows:
    ut = unit_text(e)
    if not ut:
        no_pattern.append((e, 'no unit'))
        continue
    mine = self_restores(ut)
    if not mine:
        no_pattern.append((e, 'no self-restore'))
        continue
    vt = vendor_text(e)
    theirs = noop_restores(vt)
    if not theirs:
        no_vendor.append((e, sorted(mine)))
        continue
    if not door_call(ut):
        no_door.append((e, sorted(mine)))
        continue
    take.append((e, sorted(mine & theirs) or sorted(mine), len(ut)))
print('rows where OUR file claims an out_ from the matching in_ AND the vendor has the no-op AND a door call: %d'
      % len(take), flush=True)
for e, regs, size in sorted(take, key=lambda x: x[2])[:12]:
    print('   %s  %-14s %6d B' % (e, ','.join(regs), size), flush=True)
print('rows without the pattern (or no unit): %d   e.g. %s' % (len(no_pattern), no_pattern[:4]), flush=True)
print('rows with the pattern but NO matching vendor no-op: %d   e.g. %s' % (len(no_vendor), no_vendor[:4]),
      flush=True)
print('rows with pattern+no-op but no door call: %d   e.g. %s' % (len(no_door), no_door[:4]), flush=True)

# ---------- the gold control ----------
gold = [k for k, v in STORE.items() if (v or {}).get('tier') == 'gold']
print('\n=== GOLD CONTROL: %d gold rows in the counted store ===' % len(gold), flush=True)
g_pattern = g_pattern_door = 0
sample = gold[:4000]
for e in sample:
    ut = unit_text(e)
    if not ut:
        continue
    if self_restores(ut):
        g_pattern += 1
        if door_call(ut):
            g_pattern_door += 1
print('sampled %d gold rows: %d carry the self-restore shape, %d of those ALSO make a door call'
      % (len(sample), g_pattern, g_pattern_door), flush=True)
print('=> the shape is COMMON among gold, so the rule cannot be "never restore"; it must be gated on the '
      'register being an effect of a call the door answers (that is the difference between these rows and '
      'the gold ones).', flush=True)
json.dump({'take': [t[0] for t in take], 'no_pattern': [x[0] for x in no_pattern],
           'no_vendor': [x[0] for x in no_vendor], 'no_door': [x[0] for x in no_door]},
          open(os.path.join(ROOT, 'build', 'edx250.json'), 'w', encoding='utf-8'), indent=1)
print('\nwrote build/edx250.json', flush=True)
