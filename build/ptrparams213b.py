"""PASS 213 (Phase 4): which parameters carry a pointer to their unit's class? (anchor version)

The first version of this probe required EVERY offset reached through a parameter to already be a declared field
of the class before it would count the parameter as a pointer. That is circular - the untyped offsets are exactly
what we are trying to type, so the rule could never bootstrap them and the probe reported 0 units on a class
where build/phase4why213.py had just shown 19 units addressing 0x0 through a parameter. An instrument that
contradicts a case you can see is wrong, not the case.

THE EVIDENCE, restated the way a human would defend it:
  ANCHOR  at least one offset reached through this parameter is ALREADY a declared field of the class the unit is
          filed under - that is what licenses the claim "this parameter addresses an object of this class"; and
  then    the OTHER offsets reached through the same parameter are accesses to that same object, so they are
          candidate fields of that class (mined, then judged by the miner's existing kind/width policy); and
  CORROBORATION  at least PNX_PARAM_MIN_UNITS (2) distinct units reach that offset through such a parameter, the
          same bar the miner applies to far offsets. One row's habit is not a field.
  E2      independent source: the parameter is handed to a call whose callee is filed under the same class, i.e.
          the callee takes it as its own object.

Read-only over the tree, the registry and types/fields.csv, so the standing 32-bit drain keeps the CPU.
"""
import collections
import csv
import io
import json
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import build as B                                              # noqa: E402

MIN_UNITS = int(os.environ.get('PNX_PARAM_MIN_UNITS', '2'))
X86 = json.load(io.open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
X64 = json.load(io.open(os.path.join(ROOT, 'build', 'judge', 'verdicts.json'), encoding='utf-8'))

typed = collections.defaultdict(set)
with io.open(os.path.join(ROOT, 'types', 'fields.csv'), encoding='utf-8', errors='replace') as fh:
    for row in csv.DictReader(fh):
        c, o = (row.get('class') or '').strip(), (row.get('offset') or '').strip()
        if c and o:
            typed[c].add(o.lower().replace('0x', ''))

units, cls_of = {}, {}
for _p, rel, text in B.units():
    m = re.search(r'_([0-9a-f]{8})\.c$', rel)
    if not m:
        continue
    e = m.group(1)
    units[e] = text
    parts = rel.split('/')
    cls_of[e] = parts[0] if len(parts) >= 2 else 'free'

PROTO = re.compile(r'^[A-Za-z_][\w \t\*]*\b(\w+)\s*\(([^)]*)\)', re.M)
PARAM_INT = re.compile(r'\b(?:uint32_t|unsigned\s+int|u32|CowU32)\s+(\w+)\s*$')
# the two spellings the station actually emits for an access through a pointer held in an integer:
#   xi_ld32(XI_PTR(unsigned char *, src) + (0))            (loads and xi_st stores)  - 12,172 units use XI_PTR
#   *(uint32_t *)((char *)(dest) + 0u) = ...               (the assignment store form)
# The first version of this pattern used a lazy `[^;]*?(\w+)[^;]*?`, which matched the TYPE inside the macro
# ('unsigned') instead of the base variable, so the probe found nothing on a unit I could read by eye.
BASE_OFF = re.compile(r'\bxi_(?:ld|st)(?:8|16|32|64|f32|f64|80)\s*\(\s*XI_(?:PTR|PTRP|CAST)\s*\([^,()]*,'
                      r'\s*([A-Za-z_]\w*)\s*\)\s*\+\s*\(\s*(0x[0-9a-fA-F]+|\d+)u?\s*\)')
BASE_PLAIN = re.compile(r'\bxi_(?:ld|st)(?:8|16|32|64|f32|f64|80)\s*\(\s*([A-Za-z_]\w*)\s*\+\s*\(\s*'
                        r'(0x[0-9a-fA-F]+|\d+)u?\s*\)')
BASE_CAST = re.compile(r'\*\(\s*(?:uint8_t|uint16_t|uint32_t|uint64_t|float|double)\s*\*\s*\)\s*\(\s*'
                       r'\(char\s*\*\s*\)\s*\(?\s*([A-Za-z_]\w*)\s*\)?\s*\+\s*(0x[0-9a-fA-F]+|\d+)u?\s*\)')
INCLUDE = re.compile(r'#include\s+"[\w.]*_([0-9a-f]{8})\.h"')

cand = collections.defaultdict(lambda: {'units': set(), 'widths': collections.Counter()})
anchor_params = collections.defaultdict(set)      # class -> params that qualified
callee_cache = {}

for e, text in units.items():
    cls = cls_of.get(e)
    if not cls or cls == 'free':
        continue
    m = PROTO.search(text)
    if not m:
        continue
    params = set()
    for part in m.group(2).split(','):
        part = part.strip()
        if not part or part in ('void',):
            continue
        pm = PARAM_INT.search(part)
        if pm and pm.group(1) not in ('g', 'self', 'this'):
            params.add(pm.group(1))
    if not params:
        continue
    offs = collections.defaultdict(set)
    for mm in (list(BASE_OFF.finditer(text)) + list(BASE_PLAIN.finditer(text))
               + list(BASE_CAST.finditer(text))):
        n, off = mm.group(1), mm.group(2).lower().replace('0x', '')
        if n in params:
            offs[n].add(off)
    if not offs:
        continue
    if e not in callee_cache:
        cs = set()
        for cm in INCLUDE.finditer(text):
            ce = cm.group(1)
            if ce != e and cls_of.get(ce):
                cs.add(cls_of[ce])
        callee_cache[e] = cs
    t = typed.get(cls, set())
    for p, mine in offs.items():
        anchored = bool(mine & t)
        e2 = (cls in callee_cache[e]) and bool(re.search(r'\w+\s*\(\s*%s\b' % re.escape(p), text))
        if not (anchored or e2):
            continue
        for off in mine:
            r = cand[(cls, off)]
            r['units'].add(e)
            r['widths'][p] += 1
        if anchored or e2:
            anchor_params[cls].add('%s:%s' % (e, p))

rows = []
for (cls, off), r in cand.items():
    if len(r['units']) < MIN_UNITS:
        continue
    rows.append({'class': cls, 'offset': '0x' + off, 'units': len(r['units']),
                 'already_typed': off in typed.get(cls, set()),
                 'params': sorted(r['widths'])[:4]})
per_class = collections.defaultdict(list)
for r in rows:
    per_class[r['class']].append(r)

print('candidate NEW fields reachable only through a parameter (corroborated by >=%d units):' % MIN_UNITS)
print('  %-28s %8s %8s %8s' % ('class', 'candidates', 'new', 'units'))
ranked = sorted(per_class.items(), key=lambda kv: -len(kv[1]))
for cls, rs in ranked[:15]:
    new = [r for r in rs if not r['already_typed']]
    us = {u for r in rs for u in ()}
    print('  %-28s %8d %8d %8d' % (cls[:28], len(rs), len(new),
                                   len({e for (c, o) in cand if c == cls for e in cand[(c, o)]['units']})))
tot_new = sum(1 for r in rows if not r['already_typed'])
print('\ntotal candidate offsets: %d, of which NEW (not typed today): %d across %d classes'
      % (len(rows), tot_new, len(per_class)))
top = ranked[0][0] if ranked else None
if top:
    print('\ntop class %s candidates:' % top)
    for r in sorted(per_class[top], key=lambda x: -x['units'])[:12]:
        print('   %-8s %4d units  typed=%s  params=%s' % (r['offset'], r['units'], r['already_typed'],
                                                          ','.join(r['params'])[:28]))
    g = [e for e in units if cls_of.get(e) == top and (X86.get(e) or {}).get('tier') == 'gold']
    print('   judged gold on the counted judge: %d %s' % (len(g), g[:6]))
json.dump(rows, io.open(os.path.join(HERE, 'ptrparams213.json'), 'w', encoding='utf-8'), indent=1)
print('\nwrote build/ptrparams213.json')
