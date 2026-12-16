"""PASS 216 (Phase 4): how many listed object-variable offsets could become FIELDS without guessing?

Phase 4 step 1: replace fixed-offset accesses with a typed field, and TYPE ITS UNTYPED FIELDS FIRST, WITH EVIDENCE.
Pass 214 made the invisible offsets visible (278 rows). This asks what may honestly be promoted.

THE METHOD THAT MAKES IT EVIDENCE AND NOT A GUESS: for each variable the shipped `object_variables()` PROVES is an
object of the unit's class, rename that variable to `self` in a COPY of the body and run the file's own
`mine_unit()` over it. Everything about kind, width, arithmetic and the address/value distinction then comes from
the authority that decides every other field in this tree - no fabricated record, no second heuristic. (The first
draft built a dict of flags and fed it to kind_of(); that is exactly the "probe re-implemented the solver and
drifted" mistake this project has been bitten by five times.)

Guards kept on top of that: >= OBJVAR_MIN_UNITS distinct units corroborate the offset, the offset is not already
decided for the class, and the offset is inside the file's own far-field policy (a far offset still needs FAR_MIN_UNITS).

Then the blast radius, asked BEFORE anything is written: which classes gain fields, how many installed units belong
to them, and how many of those are gold on either judge - the number that decides whether this can run while the
drain is alive.
"""
import collections
import io
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import mfhoist216                                                        # noqa: E402
MF = mfhoist216.load()          # the real module with its nested oracle published; raises if the known answer fails

CLS_OF_CACHE = {}


def cls_of(addr):
    if addr not in CLS_OF_CACHE:
        CLS_OF_CACHE[addr] = MF.class_of(addr)[0] or ''
    return CLS_OF_CACHE[addr]


decided = collections.defaultdict(set)          # class -> {offset} already mined from `self`
cand = {}                                       # (class, offset) -> {'kinds':..,'widths':..,'fns':..,'ops':..}
files = sorted(f for f in os.listdir(MF.LIFTED) if f.startswith('cow_') and f.endswith('.c'))
for fn in files:
    m = re.fullmatch(r'cow_([0-9a-f]{8})\.c', fn)
    if not m:
        continue
    e = m.group(1)
    cls = cls_of(int(e, 16))
    if not cls:
        continue
    txt = io.open(os.path.join(MF.LIFTED, fn), encoding='utf-8', errors='replace').read()
    body = txt.split('/* COW_ADAPTER BEGIN')[0]
    acc, _nb = MF.mine_unit(txt)
    for off in (acc or {}):
        decided[cls].add(off)
    for var, (_hits, _ev) in MF.object_variables(body, cls_of, cls).items():
        if var == 'self':
            continue
        # rename the proven object to `self` and let the file's own miner describe it
        sub = re.sub(r'\b%s\b' % re.escape(var), 'self', body)
        acc2, _nb2 = MF.mine_unit(sub + '\n/* COW_ADAPTER BEGIN */\n')
        for off, rec in (acc2 or {}).items():
            if off in decided[cls]:
                continue
            k = cand.setdefault((cls, off), {'kinds': set(), 'widths': set(), 'fns': set(), 'ops': set(),
                                             'arith': False, 'float': False, 'addr': False})
            try:
                k['kinds'].add(MF.kind_of(rec))
            except Exception:
                k['kinds'].add('unknown')
            k['widths'] |= set(rec.get('widths') or ())
            k['fns'].add(e)
            k['ops'] |= set(rec.get('ops') or ())
            k['arith'] = k['arith'] or bool(rec.get('arith')) or bool(rec.get('arith_cmp'))
            k['float'] = k['float'] or bool(rec.get('float'))
            k['addr'] = k['addr'] or bool(rec.get('addr'))

x64 = json.load(io.open(os.path.join(ROOT, 'build', 'judge', 'verdicts.json'), encoding='utf-8'))
x86 = json.load(io.open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
index = {}
for dp, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
    for f in fs:
        mm = re.search(r'_([0-9a-f]{8})\.c$', f)
        if mm:
            index.setdefault(mm.group(1), os.path.basename(dp))
by_class = collections.defaultdict(list)
for e, c in index.items():
    by_class[c].append(e)

promote = collections.defaultdict(list)
refusals = collections.Counter()
for (cls, off), k in sorted(cand.items()):
    if len(k['fns']) < MF.OBJVAR_MIN_UNITS:
        refusals['uncorroborated'] += 1
        continue
    if off > MF.FAR_FLOOR and len(k['fns']) < MF.FAR_MIN_UNITS:
        refusals['far without corroboration'] += 1
        continue
    ks = k['kinds'] - {'unknown'}
    if not ks:
        refusals['kind_of says unknown'] += 1
        continue
    if len(ks) != 1:
        refusals['kind conflict'] += 1
        continue
    if len(k['widths']) != 1:
        refusals['width conflict'] += 1
        continue
    kind = ks.pop()
    w = k['widths'].pop()
    if kind == 'pointer' and not k['addr']:
        refusals['pointer without address use'] += 1
        continue
    promote[cls].append((off, kind, w, len(k['fns']), sorted(k['ops'])[:4]))

print('candidate (class, offset) pairs examined: %d' % len(cand))
print('classes that could gain a field on the file s OWN kind authority: %d   rows %d'
      % (len(promote), sum(len(v) for v in promote.values())))
print('refusals: %s' % dict(refusals))
for cls, rows in sorted(promote.items(), key=lambda kv: -len(kv[1]))[:15]:
    units = by_class.get(cls, [])
    g = [u for u in units if (x64.get(u) or {}).get('tier') == 'gold' or (x86.get(u) or {}).get('tier') == 'gold']
    print('   %-26s +%d fields, %3d installed units, %3d gold, sample %s'
          % (cls, len(rows), len(units), len(g), [(hex(o), k, w, n) for (o, k, w, n, _ops) in rows[:3]]))
tot_units = sum(len(by_class.get(c, [])) for c in promote)
gold_rows = [(c, u) for c in promote for u in by_class.get(c, [])
             if (x64.get(u) or {}).get('tier') == 'gold' or (x86.get(u) or {}).get('tier') == 'gold']
print('\nTOTAL blast radius: %d installed units, %d of them gold on either judge' % (tot_units, len(gold_rows)))
print('VCalibrate2 candidate offsets: %s'
      % sorted([(hex(o), k, w, n) for (o, k, w, n, _ops) in promote.get('VCalibrate2', [])]))
json.dump({'promote': {c: [list(x) for x in v] for c, v in promote.items()},
           'refusals': dict(refusals), 'units': tot_units,
           'gold_rows': [[c, u] for c, u in gold_rows]},
          io.open(os.path.join(ROOT, 'build', 'promote216.json'), 'w', encoding='utf-8'), indent=1)
