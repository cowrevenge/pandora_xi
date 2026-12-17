r"""Pass 226: the gold blast radius of the two candidate reference-stub rules, measured before writing either.

A row is GOLD today partly because of what it links: when the stub decision refuses a callee, side B runs that
callee's REAL body next to it, and that can be the reason it agrees. Turn a refusal into a stub and a proven gold
row can come down - which is the rule 'a change that turns any gold unit non-gold is not pushed', and the mistake
pass 222 nearly made with the seam (58 of 72 rows had their callee replaced, and 3 gold rows were only gold because
of it).

So: for every currently-gold row, ask the shipping stub decision what it refuses, and count the rows where the ONLY
refusal is the reason one of my candidate rules answers.

  A  'parameter in_<field> is outside the vocabulary' where <field> is a real Guest field
     -> the same write-back pass 221 already does for registers, generalised over the Guest struct.
  B  'no rt_return cleanup in the shim'
     -> read the cleanup from the callee's own vendor text instead of refusing.

Rows with ANY other refusal also count, but separately: they would only change if every blocker is removed, so they
are listed as 'would also move if all blockers go'.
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
    txt = re.sub(r'/\*.*?\*/', '', raw, flags=re.S)
    txt = re.sub(r'//[^\n]*', '', txt)
    block = ''
    for m in re.finditer(r'\}\s*Guest\s*;', txt):
        _i = txt.rfind('typedef struct', 0, m.start())
        if _i < 0:
            continue
        cand = txt[txt.find('{', _i):m.start()]
        if 'esp' in cand and len(cand) > len(block):
            block = cand
    FIELDS = {g.strip() for g in re.findall(
        r'\b(?:CowU?32|CowU?64|uint\d+_t|int\d*_t|float|double|unsigned|signed|bool|GuestXmm|GuestMm)\s+'
        r'([\w,\s]+?)\s*(?:\[\s*\d+\s*\])?\s*;', block) for g in g.split(',')}
    FIELDS = {f for f in FIELDS if re.fullmatch(r'\w+', f or '')}
    FIELDS |= {g for g in re.findall(r'\b(\w+)\s*:\s*\d+\s*;', block)}
    # the vendor lift spells the x87/Guest state it reads as g-><name>; keep the ones the struct really has
    FIELDS |= {'fswx', 'fcw', 'top', 'st'} & FIELDS
print('Guest fields: %d (registers present: %s)'
      % (len(FIELDS), all(r in FIELDS for r in ('eax', 'ecx', 'edx', 'esp'))), flush=True)

VOCAB = re.compile(r'parameter in_(\w+) is outside the vocabulary')
CLEANUP = 'no rt_return cleanup in the shim'


def load(p):
    import time
    for _i in range(6):
        try:
            return json.load(open(p, encoding='utf-8'))
        except Exception:                                          # noqa: BLE001
            time.sleep(3)
    return {}


store = load(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'))
gold = sorted([e for e, v in store.items() if (v or {}).get('tier') == 'gold'])
LIMIT = int(os.environ.get('LIMIT', '700'))
gold = gold[:LIMIT]
print('%d gold rows to check' % len(gold), flush=True)

unit = {}
for dp, _d, fs in os.walk(NATIVE):
    for f in fs:
        if f.endswith('.c'):
            m = re.search(r'_([0-9a-f]{8})\.c$', f)
            if m:
                unit[m.group(1)] = open(os.path.join(dp, f), encoding='utf-8', errors='replace').read()

onlyA, onlyB, AB, other = [], [], [], []
cache = {}
for i, e in enumerate(gold, 1):
    t = unit.get(e) or ''
    callees = list(STUBS.caller_callees(t, exclude=e))
    if not callees:
        continue
    reasons = []
    for c in callees:
        if c not in cache:
            (txt, why) = STUBS.stub_for(c)
            cache[c] = (True, None) if txt else (False, str(why))
        ok, why = cache[c]
        if not ok:
            reasons.append(why)
    if not reasons:
        continue
    cls = set()
    for w in reasons:
        mv = VOCAB.search(w)
        if mv and mv.group(1) in FIELDS:
            cls.add('A')
        elif w.startswith(CLEANUP):
            cls.add('B')
        else:
            cls.add('X')
    if cls == {'A'}:
        onlyA.append(e)
    elif cls == {'B'}:
        onlyB.append(e)
    elif cls == {'A', 'B'}:
        AB.append(e)
    else:
        other.append(e)
    if i % 150 == 0:
        print('  %d/%d' % (i, len(gold)), flush=True)

print('\nGOLD rows whose ONLY stub refusal is answered by:')
print('  candidate A (in_<Guest field>)            : %d %s' % (len(onlyA), onlyA[:8]))
print('  candidate B (vendor cleanup)              : %d %s' % (len(onlyB), onlyB[:8]))
print('  both together                             : %d %s' % (len(AB), AB[:6]))
print('  something else (would not move under A or B): %d' % len(other))
print('\nVERDICT: shipping A risks %d gold rows, B risks %d, and both %d (each must be re-judged before the push)'
      % (len(onlyA) + len(AB), len(onlyB) + len(AB), len(AB)))
json.dump({'onlyA': onlyA, 'onlyB': onlyB, 'both': AB, 'other': other,
           'guest_fields': sorted(FIELDS)},
          open(os.path.join(HERE, 'blast226.json'), 'w'), indent=1)
print('wrote build/blast226.json')
