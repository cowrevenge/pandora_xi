"""PASS 166 probe: the 'writes machine edx' class - what is the ACTUAL cause per row?

Five live rows are refused by a sentence that begins `writes machine edx`, and the queue note says
'price the sub-causes first' - which is the right instinct, because that label is the station naming
the register it cannot handle, not the reason it cannot handle it. Read the code path before writing a
rule: the machine-write pass (nativeize.py:4843) turns `g-><mach> = expr;` into `*out_<mach> = expr;`
for the GPRs and the scalar members, and refuses below it. So the questions per row are:

  * what is the assignment (the whole statement), and is the value an expression the unit can name;
  * does the unit's contract already declare an out_edx (a register the shim marshals), and if not,
    does the REGISTRY say the unit owes edx at all - because writing a register the contract does not
    declare is the disagreement, and a rule that adds the output would be changing the ABI;
  * is there a SECOND clause in the row (then this rule alone ships nothing);
  * does the unit write other machine registers that DO work, which would prove the path is fine and
    only this register is refused.

Nothing is written here.
"""
import collections
import csv
import json
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)
os.chdir(ROOT)

import nativeize as NZ  # noqa: E402
import install_127 as I  # noqa: E402

rows = list(csv.DictReader(open(os.path.join(HERE, 'live_refusals_91.csv'), encoding='utf-8')))
POP = [r['entry'] for r in rows if 'writes machine' in (r.get('live_why') or '')]
print('live rows refused by a machine-write sentence: %d  %s' % (len(POP), ' '.join(POP)))

causes = collections.Counter()
info = {}
for e in POP:
    del NZ.UNIT_HAZARDS[:]
    try:
        r = NZ.transpile(e, I.vendor(e), I.layout, I.names, I.oracle.get(e, ''), I.REG)
        why = ((r[3] if r and len(r) > 3 else '?') or 'CLEAN') if (not r or not r[0]) else 'CLEAN'
    except Exception as ex:                                      # noqa: BLE001
        why = 'raised %r' % (ex,)
    vt = I.vendor(e)
    writes = sorted(set(re.findall(r'\bg->(eax|ecx|edx|ebx|esi|edi|ebp|cf|pf|af|zf|sf|of|df|'
                                   r'c0|c1|c2|c3|fswx|fcw|top|eip|mxcsr|fs_base)\s*=(?!=)', vt)))
    reg = (I.REG or {}).get(e) if isinstance(I.REG, dict) else None
    decl = ''
    if isinstance(reg, dict):
        decl = str(reg.get('contract') or reg.get('outputs') or reg.get('outs') or '')[:120]
    causes[why[:70]] += 1
    info[e] = {'why': why[:300], 'writes': writes, 'registry_decl': decl}
    print('\n=== %s' % e)
    print('   station today: %s' % why[:220])
    print('   registers the lift WRITES: %s' % writes)
    print('   registry says outputs: %s' % (decl or '(none recorded)'))
    for m in list(re.finditer(r'\bg->(?:edx|ecx|eax)\s*=[^;]{0,90};', vt))[:3]:
        print('      stmt: %s' % m.group(0).strip()[:130])
print('\nshared sentences:')
for k, v in causes.most_common(8):
    print('  %2d  %s' % (v, k))
json.dump(info, open(os.path.join(HERE, 'machw_166.json'), 'w', encoding='utf-8'), indent=1)
print('wrote build/machw_166.json')
