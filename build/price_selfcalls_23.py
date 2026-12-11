"""Pass 23: price SELF-recursive callees - the 'not native yet' rows ordering can never release.

The generator releases a unit only when its callee is already in the registry. For a unit that calls
ITSELF (recursion, or a loop the lift expressed as a call back to its own entry) that check can never
pass: the callee is the unit, which is not native until this very call is converted. In C the problem does
not exist - the prototype is in the units own header - so the fix is narrow and provable: a call whose
target equals the units own entry is a real recursive call.

Counts how many refusing rows have a self-call, how many of those are blocked ONLY by it (so the rule
releases them outright), and what the self-call helper is, since only helpers whose argument shape the
converter already handles can be converted.
"""
import collections
import csv
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import nativeize as NZ                                          # noqa: E402

LIFTED = os.path.join(NZ.VENDOR, 'src', 'lifted')
REFUSALS = os.path.join(ROOT, 'build', 'native_refusals.csv')
REGISTRY = os.path.join(ROOT, 'notes', 'native_registry.json')
NATIVE_DIR = os.path.join(ROOT, 'src', 'native')
CALL = re.compile(r'\bcow_(thiscall|thiscall_cdecl|cdecl|stdcall|fastcall|call_regs|tailcall)\s*\(')
HEX = re.compile(r'0x([0-9a-fA-F]{4,8})')

registry = json.load(open(REGISTRY, encoding='utf-8')) if os.path.exists(REGISTRY) else {}
native = set()
for base, _d, files in os.walk(NATIVE_DIR):
    for f in files:
        m = re.match(r'.*_([0-9a-f]{8})\.c$', f)
        if m:
            native.add(m.group(1))

ONLY_WAIT = re.compile(r'^(?:callee|bridge target) 0x[0-9a-f]{4,8} not native yet(?: \(\w+\))?$')

rows = []
for r in csv.DictReader(open(REFUSALS, encoding='utf-8', newline='')):
    w = (r.get('why') or '').strip()
    if w and 'not native yet' in w:
        rows.append((r['entry'], w))
print('rows mentioning a not-native callee: %d' % len(rows))

helper_kinds = collections.Counter()
self_only_rows = []
self_rows = []
for e, w in rows:
    uniq = sorted(set(p.strip() for p in w.split(';') if p.strip()))
    tgts = {m.group(1).lower()[-8:] for p in uniq for m in HEX.finditer(p)}
    if e not in tgts:
        continue
    p = os.path.join(LIFTED, 'cow_%s.c' % e)
    if not os.path.exists(p):
        continue
    txt = open(p, encoding='utf-8', errors='replace').read()
    mine = 0
    for m in CALL.finditer(txt):
        a = m.end() - 1
        d = 0
        for j in range(a, len(txt)):
            if txt[j] == '(':
                d += 1
            elif txt[j] == ')':
                d -= 1
                if d == 0:
                    break
        parts = [x.strip() for x in txt[a + 1:j].split(',')]
        if len(parts) < 2:
            continue
        tm = HEX.search(parts[1])
        if tm and tm.group(1).lower()[-8:] == e:
            mine += 1
            helper_kinds[m.group(1)] += 1
    if mine:
        self_rows.append(e)
        if all(ONLY_WAIT.match(x) for x in uniq):
            self_only_rows.append(e)

print('\nrows that call THEMSELVES through a cow_ helper: %d' % len(self_rows))
print('   of which blocked ONLY by not-native callees (the rule releases them): %d' % len(self_only_rows))
print('   helpers used for the self call: %s' % dict(helper_kinds.most_common(8)))
print('\nexamples blocked only by callees: %s' % self_only_rows[:12])

# how many of the awaited callees are ALREADY native (stale census) - cheap re-run candidates
stale = []
for e, w in rows[:1500]:
    uniq = sorted(set(p.strip() for p in w.split(';') if p.strip()))
    if not uniq or not all(ONLY_WAIT.match(x) for x in uniq):
        continue
    tgts = {m.group(1).lower()[-8:] for p in uniq for m in HEX.finditer(p)}
    if tgts and tgts <= native:
        stale.append(e)
print('\nrows whose awaited callees are ALL native already (stale census, re-run to release): %d'
      % len(stale))
print('   e.g. %s' % stale[:10])
