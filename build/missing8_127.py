"""PASS 127: the eight rows still fail to link - is the missing symbol an installed unit at all?"""
import glob
import json
import os
import re

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
by_name = {}
for e, x in REG.items():
    nm = (x or {}).get('name')
    if nm:
        by_name.setdefault(nm, []).append(e)

out = open(os.path.join(ROOT, 'build', 'judge_native_j3.log'), encoding='utf-8',
           errors='replace').read()
syms = sorted(set(re.findall(r'unresolved external symbol (\w+)', out)))
print('missing symbols from this batch: %s' % syms)
for s in syms:
    ents = by_name.get(s, [])
    print('   %-40s installed=%s %s' % (s, bool(ents), ents[:3]))
    if ents:
        for e in ents[:2]:
            files = [p for p in glob.glob(os.path.join(ROOT, 'src', 'native', '*', '*.c'))
                     if p.endswith('_%s.c' % e)]
            print('        files: %s' % [os.path.relpath(f, ROOT) for f in files])
            if files:
                t = open(files[0], encoding='utf-8', errors='replace').read()
                m = re.search(r'(?:uint32_t|void)\s+(\w+)\s*\(', t)
                print('        defines: %s ; registry name: %s' % (m.group(1) if m else '?',
                                                                  (REG.get(e) or {}).get('name')))
    else:
        # who calls it, and is there a vendor lift for that address?
        for p in glob.glob(os.path.join(ROOT, 'src', 'native', '*', '*.c')):
            t = open(p, encoding='utf-8', errors='replace').read()
            if re.search(r'(?<![\w.])%s\s*\(' % re.escape(s), t):
                print('        called by %s' % os.path.relpath(p, ROOT))
                break
        m = re.search(r'_%s$' % re.escape(s[-8:]), s)
        print('        (no registry entry -> the call targets a unit nobody has made native)')
