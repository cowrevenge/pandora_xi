"""PASS 217 (Phase 4): can YkWndItem be typed COMPLETELY today?

Pass 216 set the bar: the station refuses a unit as soon as it treats a variable as `struct C *` and one constant
displacement is not a declared field, so the question for a class is not "how many fields can I add" but "can I name
the LAST offset". build/sweep_promote216.json says YkWndItem is the closest (1 promoted field, 0x50 / 0x52 / 0x88
still owed).

For every offset the class's units take off an object - from `self` or from a variable the shipped
object_variables() PROVES is an object of this class - this prints the citing units, the widths, the ops, what the
file's OWN kind authority answers (kind_of on the body with that variable renamed to self: no second heuristic),
whether the class already declares it, and what the goal-allowed external authorities say (PS2 DWARF pc_offset
members, Ashita struct members). Read-only; nothing is written.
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

CLS = sys.argv[1] if len(sys.argv) > 1 else 'YkWndItem'
sweep = json.load(io.open(os.path.join(HERE, 'sweep_promote216.json'), encoding='utf-8'))
print('sweep verdict for %s: %s  (owed %s)' % (CLS, sweep.get(CLS, {}).get('verdict'),
                                               sweep.get(CLS, {}).get('missing_typed')))

hits = collections.defaultdict(lambda: {'fns': set(), 'ops': set(), 'widths': set(), 'ev': set(),
                                        'arith': set(), 'lines': [], 'pairs': []})
bodies = {}
for fn in sorted(os.listdir(M.LIFTED)):
    m = re.fullmatch(r'cow_([0-9a-f]{8})\.c', fn)
    if not m:
        continue
    e = m.group(1)
    if (M.class_of(int(e, 16))[0] or '') != CLS:
        continue
    txt = io.open(os.path.join(M.LIFTED, fn), encoding='utf-8', errors='replace').read()
    body = txt.split('/* COW_ADAPTER BEGIN')[0]
    bodies[e] = body
    prov = set()
    for var, (_h, ev) in M.object_variables(body, lambda a: (M.class_of(a)[0] or ''), CLS).items():
        if var != 'self':
            prov.add(var)
            for _off in _h:
                hits[_off]['ev'].update(ev)
                hits[_off]['pairs'].append((e, var))
    for b in sorted({'self'} | prov):
        for mm in re.finditer(r'\b(rd\d+|rdf\d+|wr\d+|wrf\d+)\s*\(\s*%s\s*(?:([+-])\s*(0x[0-9a-fA-F]+|\d+)u?)?\s*[,)]'
                              % re.escape(b), body):
            off = int(mm.group(3), 16) if mm.group(3) else 0
            if mm.group(2) == '-':
                off = -off
            h = hits[off]
            h['fns'].add(e)
            h['ops'].add(mm.group(1))
            h['widths'].add(M.OPS.get(mm.group(1), 4))
            if off != 0 or b != 'self':
                pass
            if (e, b) not in h['pairs']:
                h['pairs'].append((e, b))
            if len(h['lines']) < 2 and mm.group(0) in body:
                h['lines'].append(next((l.strip() for l in body.splitlines() if mm.group(0) in l), '')[:110])
        for mm in re.finditer(r'\b%s\s*([+\-])\s*(0x[0-9a-fA-F]+|\d+)u?' % re.escape(b), body):
            off = int(mm.group(2), 16)
            if mm.group(1) == '-':
                off = -off
            hits[off]['arith'].add(mm.group(0).strip()[:60])


def kinds_for(off, pairs):
    """Ask kind_of() what this offset is, per citing unit, with the object variable renamed to `self`."""
    kinds, widths, addr = set(), set(), False
    seen = set()
    for (e, var) in pairs:
        if (e, var) in seen or e not in bodies:
            continue
        seen.add((e, var))
        body = bodies[e]
        if var != 'self':
            sub = re.sub(r'\bself\b', '_self_held_217', body)
            sub = re.sub(r'\b%s\b' % re.escape(var), 'self', sub)
        else:
            sub = body
        acc, _nb = M.mine_unit(sub + '\n/* COW_ADAPTER BEGIN */\n')
        rec = (acc or {}).get(off)
        if not rec:
            continue
        try:
            kinds.add(M.kind_of(rec))
        except Exception:
            pass
        widths |= set(rec.get('widths') or ())
        addr = addr or bool(rec.get('addr'))
    return kinds, widths, addr


declared = {}
with io.open(os.path.join(ROOT, 'types', 'fields.csv'), encoding='utf-8', errors='replace') as fh:
    for r in csv.DictReader(fh):
        if r['class'] == CLS:
            declared[r['offset'].lower()] = r
listed = set()
with io.open(os.path.join(ROOT, 'types', 'UNKNOWN.csv'), encoding='utf-8', errors='replace') as fh:
    for r in csv.DictReader(fh):
        if r['class'] == CLS:
            listed.add(r['offset'].lower())

ps2 = {}
try:
    for c, v in json.load(io.open(M.PS2_TYPES, encoding='utf-8')).items():
        if M.norm_class(c) == M.norm_class(CLS):
            for mem in v.get('members', []):
                if mem.get('pc_offset') is not None:
                    ps2['0x%x' % int(mem['pc_offset'])] = (mem.get('name'), mem.get('type'))
except OSError:
    pass
ash = {}
try:
    structs, _notes = M.ashita_structs()
    for nm, members in structs.items():
        if M.norm_class(nm) in (M.norm_class(CLS), M.norm_class(CLS) + '_t'):
            for (off, fld, ty) in members:
                ash['0x%x' % off] = (fld, ty)
except Exception as exc:
    print('ashita unavailable: %s' % exc)

rows = []
print('\n%-9s %5s %9s %-20s %-8s %s' % ('offset', 'units', 'widths', 'kind_of', 'status', 'external / evidence'))
for off in sorted(hits):
    h = hits[off]
    kinds, widths, addr = kinds_for(off, h['pairs'])
    key = '0x%x' % off
    st = 'TYPED' if key in declared else ('listed' if key in listed else 'MISSING')
    ext = []
    if key in ps2:
        ext.append('ps2:%s/%s' % ps2[key])
    if key in ash:
        ext.append('ashita:%s/%s' % ash[key])
    rows.append((off, len(h['fns']), sorted(widths or h['widths']), sorted(kinds), st, '; '.join(ext), addr))
    print('%-9s %5d %9s %-20s %-8s %s'
          % ('0x%-7x' % off, len(h['fns']), ','.join(map(str, sorted(widths or h['widths']))),
             ','.join(sorted(kinds)) or '(none)', st, '; '.join(ext) or ('ev=' + '|'.join(sorted(h['ev'])) or '-')))
    if h['lines']:
        print('          | %s' % h['lines'][0])
    if h['arith']:
        print('          arith: %s' % sorted(h['arith'])[:2])

untyped = [r for r in rows if r[4] != 'TYPED']
promotable = [r for r in untyped if len(r[3]) == 1 and r[3][0] in ('int', 'pointer', 'float', 'subobject')
              and len(r[2]) == 1 and r[1] >= M.OBJVAR_MIN_UNITS
              and (r[3][0] != 'pointer' or r[6])]
print('\noffsets taken off a %s object: %d ; declared %d ; not declared %d %s'
      % (CLS, len(rows), len(rows) - len(untyped), len(untyped), [hex(r[0]) for r in untyped]))
print('promotable on the file own kind authority: %s' % [(hex(r[0]), r[3][0], r[2], r[1]) for r in promotable])
print('BLOCKERS (would have to be guessed or named externally): %s'
      % [(hex(r[0]), r[3], r[2], r[1], r[5]) for r in untyped if r not in promotable])
print('\nVERDICT: %s' % ('TYPABLE NOW - every undeclared offset has evidence'
                         if len(promotable) == len(untyped) else
                         'STILL SHORT by %d offset(s)' % (len(untyped) - len(promotable))))
