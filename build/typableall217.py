"""PASS 217 (Phase 4): which class can be typed COMPLETELY today - one pass over the vendor lifts.

Pass 216 found the bar and pass 217 found why a class misses it: the station refuses a unit as soon as it treats a
variable as `struct C *` and ONE constant displacement off that object is not a declared field, so a class is only
typable when the UNION of offsets its units take (from `self` or from a proven object variable) is a subset of what
the class declares. For YkWndItem that is 28 declared of 35 used, and the six blockers are offsets only ONE unit
cites - the file's >=2 corroboration bar is what stands between the class and being typed, not a missing idea.

This sweeps every class the promotion candidate set touches and reports, per class: units, offsets used, declared,
promotable on the file's own kind authority (one kind, one width, >=2 citing units, address signal for a pointer),
and the blockers. A class with zero blockers is TYPABLE NOW and is the one to land this pass; classes are ordered by
the board's own fixed-offset site count so the loop still prefers the biggest.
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
sys.path.insert(0, HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import mfhoist216                                                        # noqa: E402
M = mfhoist216.load()

promote = json.load(io.open(os.path.join(HERE, 'promote216.json'), encoding='utf-8'))['promote']
rank = json.load(io.open(os.path.join(HERE, 'rank216.json'), encoding='utf-8'))['table']
sites = {c: s for (s, c, _n, _u, _g) in rank}
x86 = json.load(io.open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
x64 = json.load(io.open(os.path.join(ROOT, 'build', 'judge', 'verdicts.json'), encoding='utf-8'))
CLASSES = {c.strip() for c in (os.environ.get('CLASSES') or '').replace(',', ' ').split() if c.strip()} \
    or set(promote)

declared = collections.defaultdict(set)
with io.open(os.path.join(ROOT, 'types', 'fields.csv'), encoding='utf-8', errors='replace') as fh:
    for r in csv.DictReader(fh):
        if r['class'] in CLASSES and r['kind'] in ('pointer', 'float', 'int', 'subobject'):
            declared[r['class']].add(int(r['offset'], 16))

used = collections.defaultdict(set)         # class -> offsets taken off an object
cites = collections.defaultdict(lambda: collections.defaultdict(set))    # class -> off -> units
pairs = collections.defaultdict(lambda: collections.defaultdict(set))    # class -> off -> (unit, var)
bodies = {}
for fn in sorted(os.listdir(M.LIFTED)):
    m = re.fullmatch(r'cow_([0-9a-f]{8})\.c', fn)
    if not m:
        continue
    e = m.group(1)
    cls = M.class_of(int(e, 16))[0] or ''
    if cls not in CLASSES:
        continue
    txt = io.open(os.path.join(M.LIFTED, fn), encoding='utf-8', errors='replace').read()
    body = txt.split('/* COW_ADAPTER BEGIN')[0]
    bodies[e] = body
    prov = set()
    for var, (_h, _ev) in M.object_variables(body, lambda a: (M.class_of(a)[0] or ''), cls).items():
        if var != 'self':
            prov.add(var)
    for b in sorted({'self'} | prov):
        for mm in re.finditer(r'\b(rd\d+|rdf\d+|wr\d+|wrf\d+)\s*\(\s*%s\s*(?:([+-])\s*(0x[0-9a-fA-F]+|\d+)u?)?\s*[,)]'
                              % re.escape(b), body):
            off = int(mm.group(3), 16) if mm.group(3) else 0
            if mm.group(2) == '-':
                off = -off
            used[cls].add(off)
            cites[cls][off].add(e)
            pairs[cls][off].add((e, b))

print('classes examined: %d' % len(CLASSES))
rows = []
for cls in sorted(CLASSES, key=lambda c: -sites.get(c, 0)):
    offs = {o for o in used.get(cls, ()) if o >= 0}
    dec = declared.get(cls, set())
    undecl = sorted(offs - dec)
    prom, block = [], []
    for off in undecl:
        kinds, widths = set(), set()
        for (e, var) in pairs[cls][off]:
            if e not in bodies:
                continue
            sub = bodies[e]
            if var != 'self':
                sub = re.sub(r'\bself\b', '_sh217', sub)
                sub = re.sub(r'\b%s\b' % re.escape(var), 'self', sub)
            acc, _nb = M.mine_unit(sub + '\n/* COW_ADAPTER BEGIN */\n')
            rec = (acc or {}).get(off)
            if not rec:
                continue
            try:
                kinds.add(M.kind_of(rec))
            except Exception:
                pass
            widths |= set(rec.get('widths') or ())
            if rec.get('addr'):
                kinds.add('#addr')
        n = len(cites[cls][off])
        ks = kinds - {'unknown'}
        addr = '#addr' in kinds
        one = len(ks) == 1 and list(ks)[0] in ('int', 'pointer', 'float', 'subobject')
        if one and len(widths) == 1 and n >= M.OBJVAR_MIN_UNITS and (list(ks)[0] != 'pointer' or addr):
            prom.append((off, list(ks)[0], sorted(widths)[0], n))
        else:
            block.append((off, sorted(ks) or ['(none)'], sorted(widths), n))
    units = sorted({e for o in offs for e in cites[cls].get(o, ())})
    gold = [e for e in units if (x86.get(e) or {}).get('tier') == 'gold' or (x64.get(e) or {}).get('tier') == 'gold']
    rows.append({'class': cls, 'sites': sites.get(cls, 0), 'units': len(units), 'gold': len(gold),
                 'offsets_used': len(offs), 'declared': len(dec & offs), 'undeclared': len(undecl),
                 'promotable': len(prom), 'blockers': len(block),
                 'promote_list': [[hex(o), k, w, n] for (o, k, w, n) in prom],
                 'blocker_list': [[hex(o), k, w, n] for (o, k, w, n) in block[:12]]})

rows.sort(key=lambda r: (r['blockers'] + r['undeclared'] - r['promotable'], -r['sites']))
print('\n%-26s %6s %6s %5s %6s %6s %6s %6s' %
      ('class', 'sites', 'units', 'gold', 'used', 'typed', 'promot', 'BLOCK'))
for r in rows[:20]:
    print('%-26s %6d %6d %5d %6d %6d %6d %6d'
          % (r['class'], r['sites'], r['units'], r['gold'], r['offsets_used'], r['declared'],
             r['promotable'], r['blockers']))
win = [r for r in rows if r['undeclared'] == r['promotable'] and r['blockers'] == 0 and r['promotable'] > 0]
print('\nTYPABLE NOW (every undeclared offset has evidence): %s'
      % [(r['class'], r['sites'], r['promotable'], r['units'], r['gold']) for r in
         sorted(win, key=lambda r: -r['sites'])][:10])
json.dump({'rows': rows, 'typable': [r['class'] for r in win]},
          io.open(os.path.join(HERE, 'typable217.json'), 'w', encoding='utf-8'), indent=1)
