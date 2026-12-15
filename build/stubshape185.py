"""Pass 185: ground the reference-stub design in real spellings.

A reference stub must reproduce the callee's C signature (so the caller compiles) and re-establish the guest
state that signature carries, so the vendor's own helper can run the original. The parameter NAMES are the
convention that says which is which (self / argN / arg_0xN / in_<reg> / machine_<reg> / out_<reg> / pnx_st...),
and the registry only stores types. So: print real callers, the call sites, and the callee header prototypes, and
tabulate which parameter spellings actually occur. Nothing is guessed here.
"""
import json
import os
import re
import sys
from collections import Counter

try:
    sys.stdout.reconfigure(encoding='utf-8', errors='replace')
except Exception:                                          # noqa: BLE001
    import io
    sys.stdout = io.TextIOWrapper(sys.stdout.buffer, encoding='utf-8', errors='replace')

ROOT = r'D:\Projects\Working\cowrevenge\pandora_xi'
NATIVE = os.path.join(ROOT, 'src', 'native')
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))

by_name = {}
for e, x in REG.items():
    nm = (x or {}).get('name')
    if nm:
        by_name.setdefault(nm, []).append(e)

PROT = re.compile(r'^(?:static\s+)?(?:unsigned\s+)?[A-Za-z_]\w*[\s\*]*?(\w+)\s*\(([^)]*)\)\s*;', re.M)
kinds = Counter()
examples = []
own_seen = 0
for dp, _d, fs in os.walk(NATIVE):
    for f in fs:
        if not f.endswith('.c'):
            continue
        p = os.path.join(dp, f)
        t = open(p, encoding='utf-8', errors='replace').read()
        me = re.search(r'_([0-9a-f]{8})\.c$', f).group(1)
        callees = []
        for nm in re.findall(r'(?<![\w.])([A-Za-z_]\w*)\s*\(', t):
            for ce in by_name.get(nm, ()):
                if ce != me:
                    callees.append((nm, ce))
        if not callees:
            continue
        own_seen += 1
        for (nm, ce) in callees[:1]:
            hp = [q for q in (os.path.join(dp, '%s_%s.h' % (nm, ce)),) if os.path.isfile(q)]
            if not hp:
                from glob import glob
                hp = glob(os.path.join(NATIVE, '**', '%s_%s.h' % (nm, ce)), recursive=True)
            if not hp:
                continue
            ht = open(hp[0], encoding='utf-8', errors='replace').read()
            m = PROT.search(ht)
            if not m:
                continue
            params = [x.strip() for x in m.group(2).split(',') if x.strip() and x.strip() != 'void']
            for prm in params:
                pname = prm.split()[-1].lstrip('*') or prm
                if re.fullmatch(r'self|this', pname):
                    kinds['self/this'] += 1
                elif re.fullmatch(r'arg_\(?0x[0-9a-f]+\)?', pname) or re.fullmatch(r'arg_0x\w+', pname):
                    kinds['arg_0xN'] += 1
                elif re.fullmatch(r'arg\d*', pname):
                    kinds['argN'] += 1
                elif pname.startswith('in_'):
                    kinds['in_<reg>'] += 1
                elif pname.startswith('machine_'):
                    kinds['machine_<reg>'] += 1
                elif pname.startswith('out_'):
                    kinds['out_<reg>'] += 1
                elif pname.startswith('pnx_'):
                    kinds['pnx_* (st/top/fcw/frame)'] += 1
                else:
                    kinds['OTHER: ' + pname[:18]] += 1
            if len(examples) < 6:
                site = [l.strip() for l in t.splitlines() if re.search(r'\b%s\s*\(' % nm, l)][:1]
                examples.append((me, nm, ce, m.group(1), params, site))

print('units that call another native unit: %d' % own_seen)
print('\nparameter spellings that a reference stub must interpret:')
for (k, v) in kinds.most_common(18):
    print('  %6d  %s' % (v, k))
print('\n--- examples ---')
for (me, nm, ce, fname, params, site) in examples:
    print('caller %s calls %s (callee %s)' % (me, nm, ce))
    print('   prototype: %s(%s)' % (fname, ', '.join(params)))
    print('   call site: %s' % (site[0][:170] if site else 'n/a'))
    print('   callee reg: %s' % json.dumps({k: v for (k, v) in (REG.get(ce) or {}).items()
                                            if k in ('ret', 'self', 'n_plain', 'n_stack', 'n_in',
                                                      'n_outs')})[:150])
