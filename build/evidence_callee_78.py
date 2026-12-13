"""Look at the single callee that gates 100 rows: bridge target 0x10316337.

Pass 77 released the tail-bridge rows it could; of the 115 that still do not ship, 100 say
`bridge target 0x10316337 reads/writes machine registers (n_in ...)`. That is the register-input/output family:
the callee declares machine registers it reads and writes, and the bridge path has no way to hand it values for
them or take results back.

Read the callee, do not guess: what does it declare (n_in / n_outs / arg_types), what does the generated
prototype ask for, and does the CALLER have anything to give it? If the callee's register inputs are already
satisfiable from the unit's own in_/machine_ parameters and only the OUTPUTS are unanswerable, the rule is small;
if neither is nameable, this waits and the row count should be read as the real blocker elsewhere.
"""
import collections
import csv
import io
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
CENSUS = os.path.join(ROOT, 'build', 'native_refusals.csv')
VENDOR = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
NATIVE = os.path.join(ROOT, 'src', 'native')
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
reg_by = {str(k).lower().replace('0x', '').lstrip('0').rjust(8, '0'): v for k, v in REG.items()}
TGT = '10316337'

rows = []
for r in csv.DictReader(io.open(CENSUS, encoding='utf-8', newline='')):
    why = r.get('why') or ''
    if ('0x%s' % TGT) in why:
        e = (r.get('entry') or '').lower().replace('0x', '').lstrip('0').rjust(8, '0')
        rows.append((e, why))
print('census rows naming 0x%s: %d' % (TGT, len(rows)))
c = collections.Counter(w.split(':')[0][:74] for _e, w in rows)
for k, v in c.most_common(6):
    print('  %4d  %s' % (v, k))

ent = reg_by.get(TGT)
print('\n=== what the callee declares')
if ent:
    print('  name=%s header=%s' % (ent.get('name'), ent.get('header')))
    print('  n_plain=%s n_stack=%s n_in=%s n_outs=%s self=%s ret=%s'
          % (ent.get('n_plain'), ent.get('n_stack'), ent.get('n_in'), ent.get('n_outs'),
             bool(ent.get('self')), ent.get('ret')))
    print('  arg_types=%s' % (ent.get('arg_types'),))
    hp = None
    for base, _d, files in os.walk(NATIVE):
        if ent.get('header') and ent['header'] in files:
            hp = os.path.join(base, ent['header'])
            break
    if hp:
        ht = open(hp, encoding='utf-8', errors='replace').read()
        m = re.search(r'\b%s\s*\(([^)]*)\)\s*;' % re.escape(ent['name']), ht)
        if m:
            params = [x.strip() for x in m.group(1).split(',') if x.strip()]
            print('  GENERATED PROTOTYPE (%d params):' % len(params))
            for x in params:
                print('      %s' % x)
else:
    print('  NO registry entry - the callee is not native, so the rows are gated on lifting IT first')

p = os.path.join(VENDOR, 'cow_%s.c' % TGT)
if os.path.exists(p):
    t = open(p, encoding='utf-8', errors='replace').read()
    m = re.search(r'COW_CONTRACT[^*]*', t)
    print('\n=== the vendor lift of the callee')
    print('  contract: %s' % (m.group(0)[:110] if m else 'NONE'))
    print('  registers it names: %s' % sorted(set(re.findall(r'\bg->(eax|ecx|edx|ebx|esi|edi|ebp)\b', t))))
    print('  x87/vector it names: %s' % sorted(set(re.findall(r'\bg->(st|top|fcw|mm|xmm)\b', t))))
    print('  size on disk: %d bytes' % len(t))

print('\n=== a caller, to see what it could hand over')
if rows:
    e = rows[0][0]
    cp = os.path.join(VENDOR, 'cow_%s.c' % e)
    if os.path.exists(cp):
        ct = open(cp, encoding='utf-8', errors='replace').read()
        for ln in ct.splitlines():
            if TGT in ln:
                print('  %s: %s' % (e, ln.strip()[:150]))
        print('  caller names registers: %s' % sorted(set(re.findall(r'\bg->(eax|ecx|edx|ebx|esi|edi|ebp)\b', ct))))
