"""Composition audit for the 32-bit lane (the goal's every-10-passes check, done honestly or not at all).

Phase 3 asks: take gold CALLERS whose callees are all gold and rejudge them with the REAL callees linked in
place of the stubs. In this repo the reference-stub mechanism (tools/judge_stubs.py, PNX_REF_STUBS) is OFF by
default - it was taken out in pass 187 because it made a gold row non-gold - so the lane already links real
callee bodies through link_closure(). That makes the check a property to VERIFY, not a mode to flip: for every
gold row, name its callees, confirm each is an installed native unit, and confirm the prover was handed that
unit's .c (or its shim, for a seamed unit). Anything that does not hold is written to notes/COMPOSITION.csv
with the reason, and those rows are worked as a group.
"""
import csv
import importlib.util
import json
import os
import re
import sys

ROOT = os.getcwd()
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
JN = os.path.join(ROOT, 'tools', 'judge_native.py')
spec = importlib.util.spec_from_file_location('jn_comp194', JN)
J = importlib.util.module_from_spec(spec)
sys.modules['jn_comp194'] = J
spec.loader.exec_module(J)

STORE = os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json')
OUT = os.path.join(ROOT, 'notes', 'COMPOSITION.csv')
reg = json.load(open('notes/native_registry.json', encoding='utf-8'))
st = json.load(open(STORE, encoding='utf-8'))
verdicts = json.load(open(os.path.join(ROOT, 'notes', 'judged_x86.json'), encoding='utf-8'))
gold_x86 = set(e for e, v in verdicts.items() if v.get('tier') == 'gold')

by_name = {}
for e, x in reg.items():
    nm = (x or {}).get('name')
    if nm:
        by_name.setdefault(nm, []).append(e)


def unit_path(e):
    f = [p for p in J.native_files_for(e) if p.endswith('.c')]
    return f[0] if f else None


call = re.compile(r'(?<![\w.])([A-Za-z_]\w*)\s*\(')
C_STD = {'if', 'for', 'while', 'switch', 'return', 'sizeof', 'memset', 'memcpy', 'printf',
         'uint32_t', 'int32_t', 'unsigned', 'void', 'XI_CAST', 'XI_PTR', 'XI_PTRP', 'XI_GLOBAL',
         'xi_ld32', 'xi_ld16', 'xi_ld8', 'xi_st32', 'xi_st16', 'xi_st8', 'xi_fr', 'xi_fst32',
         'xi_fadd', 'xi_fmul', 'xi_fsub', 'xi_fdiv', 'cow_f2bits', 'xi_as_f32', 'xi_as_u32',
         'xi_x87_quiet', 'xi_fsw', 'xi_fist32', 'xi_trunc', 'xi_bits32'}

rows = []
for e in sorted(gold_x86):
    p = unit_path(e)
    if not p:
        rows.append((e, '', '', 'no unit on disk', ''))
        continue
    t = open(p, encoding='utf-8', errors='replace').read()
    # strip the station's own scaffolding so only real callee names remain
    body = re.sub(r'(?m)^\s*#.*$', '', t)
    names = [n for n in call.findall(body)
             if n not in C_STD and n in by_name and not n.endswith('_' + e)]
    callees = sorted({ce for n in names for ce in by_name[n] if ce != e})
    if not callees:
        continue                                    # a leaf: nothing to compose
    compiled = {os.path.basename(q) for q in (J.link_closure([e], []) or [])}
    missing, allgold = [], True
    for ce in callees:
        files = {os.path.basename(q) for q in J.native_files_for(ce)}
        shimmed = 'cow_%s.c' % ce
        if not (files & compiled or shimmed in compiled):
            missing.append(ce)
        v = verdicts.get(ce) or st.get(ce) or {}
        if v.get('tier') != 'gold':
            allgold = False
    rec = verdicts.get(e) or st.get(e) or {}
    rows.append((e, ','.join(callees), 'yes' if allgold else 'no',
                 'callee not compiled: %s' % ','.join(missing) if missing else '',
                 '%s blocks=%s clean=%s trusted=%s' % (rec.get('tier'), rec.get('blocks'),
                                                       rec.get('clean'), rec.get('verified'))))

with open(OUT, 'w', encoding='utf-8', newline='') as f:
    w = csv.writer(f)
    w.writerow(['entry', 'callees', 'all_callees_gold_on_this_judge', 'problem', 'verdict'])
    w.writerows(rows)

bad = [r for r in rows if r[3]]
print('gold callers with callees: %d' % len(rows))
print('  of which every callee is also gold here: %d' % sum(1 for r in rows if r[2] == 'yes'))
print('  with a callee the prover was NOT handed: %d' % len(bad))
for r in bad[:12]:
    print('   %s  %s' % (r[0], r[3][:90]))
print('wrote %s' % OUT)
