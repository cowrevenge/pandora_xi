"""PASS 126: is the missing callee installed, and could link_closure even have seen it?

link_closure() builds its candidate map from the files assemble() COPIED. If a unit calls an installed native
function but never #includes its header and the registry call graph did not reach it, the file is not copied -
so the candidate map never contains it and the rule cannot add it. That would make the fix "look at every
installed unit, not only the copied ones", which is the same mistake this session keeps finding: a station
pre-narrowing a decision an authority further down (the registry, in this case) makes better.

Checks each missing symbol against: the registry (installed? under which entry/file), and whether the file is in
the tree the last assemble produced.
"""
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import judge_native as JN                                        # noqa: E402
import nativeize as NZ                                           # noqa: E402

REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
by_name = {}
for e, x in REG.items():
    nm = (x or {}).get('name')
    if nm:
        by_name.setdefault(nm, []).append(e)

SYMS = ['MathVector_ReturnThis', 'YmCameraManager_fn_1001e2f0', 'YmDB_SetCamera_P15YmCameraManager',
        'CTkMenuCtrlData_ReqWindowClose', 'CTkMenuMng_fn_10123ea0', 'MemBlock_CallEnabledEntries']
tree = JN.TREE
tree_files = {os.path.basename(x) for x in os.listdir(tree)} if os.path.isdir(tree) else set()
print('tree currently holds %d files' % len(tree_files))

for s in SYMS:
    ents = by_name.get(s, [])
    where = []
    for e in ents:
        p = JN.native_files_for(e)
        where.append('%s:%s' % (e, [os.path.basename(x) for x in p]))
    print('   %-42s registry=%-3s %s  in-tree=%s'
          % (s, bool(ents), '; '.join(where)[:110],
             any(os.path.basename(x) in tree_files for e in ents for x in JN.native_files_for(e))
             if ents else '-'))

print('\n-- what does the caller look like? (MemBlock_CallEnabledEntries)')
for p in [os.path.join(dp, f) for dp, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native'))
          for f in fs if f.endswith('.c')]:
    t = open(p, encoding='utf-8', errors='replace').read()
    if 'MemBlock_CallEnabledEntries' in t:
        print('   %s' % os.path.relpath(p, ROOT))
        for m in re.finditer(r'(?m)^.*MemBlock_CallEnabledEntries.*$', t):
            print('       %s' % m.group(0).strip()[:150])
        inc = re.findall(r'#include\s+"([^"]+)"', t)
        print('       includes: %s' % ', '.join(inc)[:150])
        break
