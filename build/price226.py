r"""Pass 226: price the two candidate reference-stub rules at ROW level, not callee level.

build/whyfault226.py counted WHY the shipping stub decision refuses callees, but a rule only helps a row when
EVERY refused callee in that row is refused for a reason the rule answers. This counts rows by their whole refusal
set, which is the number a pass must be sold on.

Candidate A (vocabulary): the stub refuses a parameter the station itself emits - in_fswx, in_df, in_af, in_cf,
in_zf, in_pf, in_sf, in_of, machine_<reg> spellings it does not know, or a plain positional name it cannot place
(src, dst, dest, param). The fix is 'the shim only marshals': if the Guest struct (read-only vendor header) HAS the
field, writing g->field = (uint32_t)param is exactly what pass 221 already does for registers.

Candidate B (cleanup): 'no rt_return cleanup in the shim'. The stub needs the callee's `ret N`; when our generated
shim has no rt_return line, the callee's OWN vendor adapter states the cleanup, which the read-only vendor text can
answer.

Anything else in a row's refusal set (x87 state, float returns, 'original reads g->reg which the signature does not
supply') is a DIFFERENT lane and is reported separately, so the next pass does not aim a rule at the wrong cells -
the mistake notes/WALL.md names for this family.
"""
import collections
import json
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
NATIVE = os.path.join(ROOT, 'src', 'native')
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)
import judge_stubs as STUBS                                       # noqa: E402

GUEST_H = os.path.join(os.environ.get('COW_VENDOR_WORKING')
                       or r'D:\Projects\ffxi_disassembly\Cow_kuluu_xi_anything', 'runtime', 'guest.h')
FIELDS = set()
if os.path.exists(GUEST_H):
    raw = open(GUEST_H, encoding='utf-8', errors='replace').read()
    # strip comments first: guest.h has '{' inside comment prose, which unbalanced a naive brace walk.
    txt = re.sub(r'/\*.*?\*/', '', raw, flags=re.S)
    txt = re.sub(r'//[^\n]*', '', txt)
    # '} Guest' ALSO matches '} GuestXmm;' - my first attempt stopped at that union and priced Candidate A at zero
    # rows on an empty struct. Take the LAST '} Guest;' whose body actually carries the stack pointer.
    block = ''
    for m in re.finditer(r'\}\s*Guest\s*;', txt):
        _i = txt.rfind('typedef struct', 0, m.start())
        if _i < 0:
            continue
        cand = txt[txt.find('{', _i):m.start()]
        if 'esp' in cand and len(cand) > len(block):
            block = cand
    FIELDS = {g for g in re.findall(
        r'\b(?:CowU?32|CowU?64|uint\d+_t|int\d*_t|float|double|unsigned|signed|bool|GuestXmm|GuestMm)\s+'
        r'([\w,\s]+?)\s*(?:\[\s*\d+\s*\])?\s*;', block)
        for g in [x.strip() for x in g.split(',')]}          # `uint32_t eax, ecx, edx, ...;` is ONE statement -
    # my first regex caught only the last name and the known answer (the eight registers) failed. Parse the list.
    FIELDS = {f for f in FIELDS if re.fullmatch(r'\w+', f or '')}
    FIELDS |= {g for g in re.findall(r'\b(\w+)\s*:\s*\d+\s*;', block)}   # bitfields: cf : 1; etc.
print('Guest fields read from the read-only vendor header: %d %s' % (len(FIELDS), sorted(FIELDS)[:26]), flush=True)
# KNOWN ANSWER: Guest certainly carries the registers, the stack pointer and the flags this judge compares.
_need = {'eax', 'ecx', 'edx', 'ebx', 'esi', 'edi', 'ebp', 'esp'}
_missing = sorted(_need - FIELDS)
if _missing:
    print('  KNOWN ANSWER FAILED: the parse lost %s - do not trust this price' % _missing, flush=True)
if len(FIELDS) < 12:
    print('  THE AUTHORITY LOOKS WRONG (a Guest struct has registers and flags) - do not trust this price',
          flush=True)

VOCAB = re.compile(r'parameter (\w+) is outside the vocabulary')
CLEANUP = 'no rt_return cleanup in the shim'


def load(p):
    import time
    for _i in range(6):
        try:
            return json.load(open(p, encoding='utf-8'))
        except Exception:                                          # noqa: BLE001
            time.sleep(3)
    return {}


split = json.load(open(os.path.join(HERE, 'faultsplit226.json'), encoding='utf-8'))
rows = [r[0] for r in split['rows'].get('(2) clean=0 (side B faults on every state)', [])]
LIMIT = int(os.environ.get('LIMIT', '800'))
rows = rows[:LIMIT]
print('rows in the cell: %d; asking about %d' % (len(split['rows'].get('(2) clean=0 (side B faults on every state)', [])),
                                                 len(rows)), flush=True)

unit = {}
for dp, _d, fs in os.walk(NATIVE):
    for f in fs:
        if f.endswith('.c'):
            m = re.search(r'_([0-9a-f]{8})\.c$', f)
            if m:
                unit[m.group(1)] = open(os.path.join(dp, f), encoding='utf-8', errors='replace').read()

buckets = collections.Counter()
onlyA, onlyB, bothAB, other = [], [], [], []
namesA = collections.Counter()
for i, e in enumerate(rows, 1):
    t = unit.get(e) or ''
    callees = list(STUBS.caller_callees(t, exclude=e))
    if not callees:
        buckets['no callee named'] += 1
        continue
    refusals = []
    for c in callees:
        (txt, why) = STUBS.stub_for(c)
        if not txt:
            refusals.append(str(why))
    if not refusals:
        buckets['all stubbable (fault is inside our unit)'] += 1
        onlyA.append(e) if False else None
        continue
    isA, isB = [], []
    rest = []
    for w in refusals:
        mv = VOCAB.search(w)
        if mv:
            nm = mv.group(1)
            if nm.startswith('in_') and nm[3:] in FIELDS:
                isA.append(nm)
                continue
            if nm.startswith('machine_') and nm[8:] in ('eax', 'ecx', 'edx', 'ebx', 'esi', 'edi', 'ebp'):
                isA.append(nm)
                continue
            namesA[nm] += 1
            rest.append(w)
            continue
        if w.startswith(CLEANUP):
            isB.append(w)
            continue
        rest.append(w)
    key = ('A' if isA else '') + ('B' if isB else '') + ('X' if rest else '')
    buckets['refusals: ' + (key or '?')] += 1
    if rest:
        other.append(e)
    elif isA and isB:
        bothAB.append(e)
    elif isA:
        onlyA.append(e)
    elif isB:
        onlyB.append(e)
    if i % 100 == 0:
        print('  %d/%d' % (i, len(rows)), flush=True)

print('\nrow-level buckets (%d rows):' % len(rows))
for (k, n) in buckets.most_common():
    print('  %4d  %s' % (n, k))
print('\nCANDIDATE A answers %d rows on its own, and %d together with B' % (len(onlyA), len(bothAB)))
print('CANDIDATE B answers %d rows on its own' % len(onlyB))
print('rows still blocked by something else (x87, float return, unsupplied register): %d' % len(other))
print('\nparameter names the stub cannot place, that are NOT Guest fields (a rule must not guess these):')
for (k, n) in namesA.most_common(12):
    print('  %4d  %s' % (n, k))
json.dump({'onlyA': onlyA, 'onlyB': onlyB, 'bothAB': bothAB, 'other': other,
           'buckets': dict(buckets), 'unplaceable': dict(namesA), 'guest_fields': sorted(FIELDS)},
          open(os.path.join(HERE, 'price226.json'), 'w'), indent=1)
print('\nwrote build/price226.json')
