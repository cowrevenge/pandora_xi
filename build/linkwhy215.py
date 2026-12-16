"""Pass 215: name the link dependency that disappears when reference stubs are on.

Every sampled row came back link_error with `unresolved external symbol _fn_10312031` (or the equivalent for its
own callee). Ask what the caller actually calls, what the registry says about that target, and which files the
judge tree gets when the stub path withholds a stubbed callee.
"""
import io
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import judge_stubs as STUBS                                              # noqa: E402

reg = STUBS.registry()
TREE = os.path.join(ROOT, 'build', 'judge_tree')
rows = ['10018ee0', '10028e70', '10016590', '10132180']
for e in rows:
    p = (STUBS.native_index().get(e) or {}).get('c')
    if not p:
        print('%s: no unit on disk' % e)
        continue
    txt = io.open(p, encoding='utf-8', errors='replace').read()
    callees = STUBS.caller_callees(txt, exclude=e)
    print('== %s calls by name: %s' % (e, callees))
    for c in callees:
        text, why = STUBS.stub_for(c)
        print('     callee %s registry=%s stub=%s (%s)'
              % (c, (reg.get(c) or {}).get('name'), 'YES' if text else 'no', why))
    # every fn_<hex> / wrapper spelling the unit calls that is NOT in the registry by name
    names = set(re.findall(r'(?<![\w.])([A-Za-z_]\w*)\s*\(', txt))
    odd = sorted(n for n in names if re.search(r'(?:^|_)fn_[0-9a-f]{8}$|_wrapper$|_step\d*$', n))
    print('     suspicious call names: %s' % odd[:6])
    for n in odd:
        ent = re.search(r'_([0-9a-f]{8})$', n)
        if ent:
            ee = ent.group(1)
            print('        %s -> entry %s registry name %r' % (n, ee, (reg.get(ee) or {}).get('name')))
print('\n== what is in the judge tree now (last run was stubs ON)')
if os.path.isdir(TREE):
    fs = sorted(os.listdir(TREE))
    print('   %d files; unit-like: %d' % (len(fs), sum(1 for f in fs if re.match(r'cow_[0-9a-f]{8}\.c$', f))))
    for f in fs:
        if re.match(r'(cow_10018ee0|registry_create_ffxi_key_10018ee0|.*10312031)', f):
            print('    ', f)
print('\n== the shim for 10018ee0 (does it carry a pasted stub?)')
sh = os.path.join(ROOT, 'build', 'judge_src', 'cow_10018ee0.c')
if os.path.isfile(sh):
    t = io.open(sh, encoding='utf-8', errors='replace').read()
    print('   has stub block:', 'REFERENCE STUBS' in t)
    for l in t.splitlines():
        if '10312031' in l or 'cow_fn_' in l or 'pnx_ref_guest' in l:
            print('    ', l.strip()[:160])
tr = os.path.join(TREE, 'cow_10018ee0.c')
if os.path.isfile(tr):
    t2 = io.open(tr, encoding='utf-8', errors='replace').read()
    print('   tree copy has stub block:', 'REFERENCE STUBS' in t2)
