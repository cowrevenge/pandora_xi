"""PASS 125: the C2011 is gone; three rows now die at LINK. Why is the callee .c not in the tree?

Checks, read only:
  1. the new prover log: is C2011 absent, and did the compile step succeed (the failure is LNK2019, after
     compile), for each of the three rows;
  2. are the missing symbols INSTALLED native units (so the tree should have carried them), and are their .h
     files in the tree while their .c are not - which would say the copy rule follows includes, not calls;
  3. what tools/judge_native.py's closure functions actually key on.
"""
import glob
import json
import os
import re

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TREE = os.path.join(ROOT, 'build', 'judge_tree')

log = open(os.path.join(ROOT, 'build', 'prove_a.log'), encoding='utf-8', errors='replace').read()
print('== the log ==')
print('C2011 occurrences now      : %d' % len(re.findall(r'C2011', log)))
print('C2084 (redefinition)       : %d' % len(re.findall(r'C2084', log)))
print('LNK2019 unresolved         : %d' % len(re.findall(r'LNK2019', log)))
print('compile-stage "error C"    : %d' % len(re.findall(r'error C\d{4}', log)))
missing = sorted(set(re.findall(r'unresolved external symbol (\w+) referenced', log)))
print('missing symbols (%d): %s' % (len(missing), missing))

print('\n== are those symbols installed native units? ==')
inst = {}
for p in glob.glob(os.path.join(ROOT, 'src', 'native', '*', '*.c')):
    s = open(p, encoding='utf-8', errors='replace').read()
    for m in re.finditer(r'(?:uint32_t|void)\s+(\w+)\s*\([^;]*\)\s*\{', s):
        inst.setdefault(m.group(1), os.path.relpath(p, ROOT))
tree_files = {os.path.basename(x) for x in glob.glob(os.path.join(TREE, '**', '*'), recursive=True)} \
    if os.path.isdir(TREE) else set()
for sym in missing:
    p = inst.get(sym)
    if not p:
        print('   %-46s NOT an installed native unit' % sym)
        continue
    base = os.path.basename(p)
    print('   %-46s installed=%-52s .c-in-tree=%s .h-in-tree=%s'
          % (sym, base, base in tree_files, base[:-2] + '.h' in tree_files))

print('\n== how judge_native decides what to copy ==')
jn = open(os.path.join(ROOT, 'tools', 'judge_native.py'), encoding='utf-8', errors='replace').read()
for fn in ('def callee_closure', 'def native_files_for'):
    i = jn.find(fn)
    if i < 0:
        print('   (%s not found)' % fn)
        continue
    print('   --- %s' % fn)
    print('   %s' % jn[i:i + 1250].replace('\n', '\n   ')[:1400])
