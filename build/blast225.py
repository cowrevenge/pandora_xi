"""Pass 225 blast radius for the CRT-name release, measured off the tree (before touching anything).

A rename moves the unit's function name AND its header file name, so the rows at risk are every installed unit
that #includes that header or calls that name. This counts them and prices the gold exposure - a release that
takes proven gold down is not pushed, so I want the number before the build, not after.
"""
import json
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
NATIVE = os.path.join(ROOT, 'src', 'native')


def load(p):
    import time
    for i in range(6):
        try:
            return json.load(open(p, encoding='utf-8'))
        except Exception:
            time.sleep(3)
    return {}


ent = json.load(open(os.path.join(HERE, 'ent225crt.json'), encoding='utf-8'))
reg = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
v86 = load(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'))
vx64 = load(os.path.join(ROOT, 'build', 'judge', 'verdicts.json'))

names = {}
for e in ent:
    r = reg.get(e) or {}
    if r.get('name'):
        names[e] = r['name']
print('%d of %d entries have a registry name' % (len(names), len(ent)))

calltok = re.compile(r'(?<![\w])([A-Za-z_]\w*)\s*\(')
hits = {}
gold = []
for dp, _d, fs in os.walk(NATIVE):
    for f in fs:
        if not f.endswith('.c'):
            continue
        p = os.path.join(dp, f)
        text = open(p, encoding='utf-8', errors='replace').read()
        toks = set(calltok.findall(text))
        incl = set(re.findall(r'#include\s+"[^"]*_(%s)\.h"' % '|'.join(sorted(ent)), text))
        owners = {e for e in ent if names.get(e) in toks or e in incl}
        if owners:
            m = re.search(r'_([0-9a-f]{8})\.c$', f)
            caller = m.group(1) if m else None
            for e in owners:
                hits.setdefault(e, []).append(caller)
            if caller and (v86.get(caller) or {}).get('tier') == 'gold':
                gold.append((caller, sorted(owners)))

tot = 0
for e in sorted(ent):
    n = len(hits.get(e, []))
    tot += n
    print('  %-10s %-12s callers %3d %s' % (e, names.get(e), n, sorted(x for x in hits.get(e, []) if x)[:5]))
print('total caller edges: %d' % tot)
print('GOLD rows among the callers: %d %s' % (len(gold), gold[:12]))
print('  (x64-store gold among them: %d)'
      % len([g for g in gold if (vx64.get(g[0]) or {}).get('tier') == 'gold']))
