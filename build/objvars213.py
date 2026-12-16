"""PASS 213 (Phase 4, class VCalibrate2): is there EVIDENCE that a local carries a pointer to the class?

The first attempt at this pass mined parameters and was inert, because the miner reads the VENDOR lift
(tools/mine_fields.py:616 scans LIFTED) while the census that sized the class read the INSTALLED render - the
standing 'measure the text the pass sees' trap in a new costume. In the vendor text the object is not a parameter
at all: rise keeps it in a register local, e.g. cow_1017ac40.c

    const uint32_t self = g->ecx;
    t1 = cow_stdcall(g, COW_IMG(0x101747f0u), 1, arg1);
    edi  = t1;
    if (rd32(edi + 0xd8u) != 0u)            edx = rd32(edi + 0xd8u);
    wr8(edi + 0xf0u, (uint8_t)arg2);

so the offsets 0xd8 / 0xf0 are reached through `edi` and the miner, which follows the literal name `self`
(SELF_ACC), never sees them. That is why they are INVISIBLE rather than refused.

Phase 4 step 1 says to type a class's untyped fields FIRST, WITH EVIDENCE. The evidence this probe collects, per
(variable, class) pair, is deliberately the strongest thing the text states, never a guess:

  A  the variable is bound from `self` (or from a self-relative load), i.e. the same object the unit already has;
  B  the variable is passed as the OBJECT (first argument) of a cow_thiscall/cow_bridge to a callee whose own
     class is the class in question - the callee takes it as its this;
  C  the variable is compared or assigned alongside such a variable.

It reports, per class, how many offsets would be reachable through a variable with A or B evidence and how many
units corroborate each one, so a pass can be written against a number instead of a hope. Read-only.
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
CLASSES = sys.argv[1:] or ['VCalibrate2']

LIFTED = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
typed = collections.defaultdict(set)
with io.open(os.path.join(ROOT, 'types', 'fields.csv'), encoding='utf-8', errors='replace') as fh:
    for r in csv.DictReader(fh):
        if r.get('class') and r.get('offset'):
            typed[r['class']].add(int(r['offset'], 16))

# class of a vendor entry: the miner's own oracle/name logic is the authority, so ask it
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import mine_fields as MF                                      # noqa: E402
oracle = MF.load_oracle()
fnames = MF.load_fn_names()

SELF_BIND = re.compile(r'\bconst\s+uint32_t\s+self\s*=\s*g->\w+\s*;')
ASSIGN = re.compile(r'\b([A-Za-z_]\w*)\s*=\s*([^;]+);')
CALL_OBJ = re.compile(r'\bcow_(?:thiscall|bridge_\w+|call_regs|fastcall)\s*\(\s*g\s*,\s*COW_IMG\(\s*0x([0-9a-fA-F]+)u?\s*\)\s*,\s*([A-Za-z_]\w*)\b')
BASED = re.compile(r'\b(?:rd8|rd16|rd32|rd64|rdf32|rdf64|rdf80|wr8|wr16|wr32|wr64|wrf32|wrf64|wrf80)\s*\(\s*([A-Za-z_]\w*)\s*((?:[-+]\s*(?:0x[0-9a-fA-F]+|\d+)u?)?)\s*[,)]')


def cls_of(addr):
    c = oracle.get(addr)
    if c:
        return c
    nm = fnames.get(addr, ('', ''))[0]
    return nm or None


def offsets_from(txt, name):
    out = set()
    for m in BASED.finditer(txt):
        if m.group(1) != name:
            continue
        d = m.group(2) or ''
        mm = re.search(r'(0x[0-9a-fA-F]+|\d+)', d)
        v = int(mm.group(1), 0) if mm else 0
        if '+' in d:
            out.add(v)
        elif '-' in d:
            continue                      # below the object: not a field of this class
        else:
            out.add(0)
    return out


report = {}
for CLS in CLASSES:
    cands = collections.defaultdict(lambda: {'units': set(), 'evid': set(), 'widths': collections.Counter()})
    units_seen = 0
    for fn in sorted(os.listdir(LIFTED)):
        m = re.fullmatch(r'cow_([0-9a-f]{8})\.c', fn)
        if not m:
            continue
        e = m.group(1)
        if cls_of(int(e, 16)) != CLS:
            continue
        txt = io.open(os.path.join(LIFTED, fn), encoding='utf-8', errors='replace').read()
        body = txt.split('/* COW_ADAPTER BEGIN')[0]
        units_seen += 1
        obj_names = set()
        if SELF_BIND.search(body):
            obj_names.add('self')
        # A: bound from self or from a self-relative load
        for am in ASSIGN.finditer(body):
            lhs, rhs = am.group(1), am.group(2)
            if lhs in ('self',) or not re.match(r'^[A-Za-z_]\w*$', lhs):
                continue
            if re.search(r'\bself\b', rhs):
                obj_names.add(lhs)
        # B: handed to a callee of THIS class as its object
        for cm in CALL_OBJ.finditer(body):
            tgt, arg = cm.group(1), cm.group(2)
            if cls_of(int(tgt, 16)) == CLS and re.match(r'^[A-Za-z_]\w*$', arg):
                obj_names.add(arg)
        obj_names.discard('g')
        for n in obj_names:
            ev = set()
            if n == 'self':
                ev.add('self')
            else:
                if re.search(r'\b%s\s*=\s*[^;]*\bself\b' % re.escape(n), body):
                    ev.add('A')
                if re.search(r'cow_(?:thiscall|bridge_\w+|call_regs|fastcall)\s*\(\s*g\s*,\s*COW_IMG\([^)]*\)\s*,\s*%s\b'
                             % re.escape(n), body):
                    ev.add('B')
            for off in offsets_from(body, n):
                if off > 0x20000:
                    continue
                r = cands[off]
                r['units'].add(e)
                r['evid'] |= ev or {'?'}
    t = typed.get(CLS, set())
    rows = []
    for off, r in sorted(cands.items()):
        rows.append({'offset': '0x%x' % off, 'units': len(r['units']), 'typed': off in t,
                     'evidence': sorted(r['evid'])})
    new = [r for r in rows if not r['typed']]
    corrob = [r for r in new if r['units'] >= 2]
    report[CLS] = {'units_seen': units_seen, 'offsets': len(rows), 'new': len(new),
                   'new_corroborated': len(corrob), 'rows': rows}
    print('== class %s: %d vendor units, %d offsets reachable through an object variable' % (CLS, units_seen, len(rows)))
    print('   already typed %d, NEW %d, NEW with >=2 units corroborating %d'
          % (len(rows) - len(new), len(new), len(corrob)))
    for r in sorted(corrob, key=lambda x: -x['units'])[:14]:
        print('     %-8s %4d units  evidence=%s' % (r['offset'], r['units'], ','.join(r['evidence'])))

json.dump(report, io.open(os.path.join(HERE, 'objvars213.json'), 'w', encoding='utf-8'), indent=1)
print('\nwrote build/objvars213.json')
