"""PASS 206: for a row that fails with `too few arguments`, name the CALLEE whose prototype changed.

The row itself is station-refused, so it keeps the call it was built with; the callee's header moved under it
in this release. This asks only questions the files answer: the row's own calls, the registry entries those
names belong to, and whether that entry's unit/header differ from HEAD.
"""
import difflib
import io
import json
import os
import re
import subprocess
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
ROW = sys.argv[1] if len(sys.argv) > 1 else '100fa180'

REG = json.load(io.open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
REG_HEAD = json.loads(subprocess.run(['git', 'show', 'HEAD:notes/native_registry.json'], cwd=ROOT,
                                     capture_output=True, text=True, encoding='utf-8').stdout or '{}')

hits = [os.path.join(dp, f) for dp, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native'))
        for f in fs if f.endswith('_%s.c' % ROW)]
assert hits, ROW
path = hits[0]
text = io.open(path, encoding='utf-8', errors='replace').read()
print('row %s -> %s' % (ROW, os.path.relpath(path, ROOT)))


def head_text(rel):
    r = subprocess.run(['git', 'show', 'HEAD:%s' % rel], cwd=ROOT, capture_output=True, text=True,
                       encoding='utf-8', errors='replace')
    return r.stdout if r.returncode == 0 else None


def nparams(decl):
    """count the top-level commas of a parameter list (balanced, ignores nested parens)."""
    depth, n = 0, 0
    for ch in decl:
        if ch in '([':
            depth += 1
        elif ch in ')]':
            depth -= 1
        elif ch == ',' and depth == 0:
            n += 1
    return n + (1 if decl.strip() and decl.strip() != 'void' else 0)


names = sorted(set(re.findall(r'(?<![\w.])([A-Za-z_]\w*)\s*\(', text)))
by_name = {}
for e, r in REG.items():
    if r and r.get('name'):
        by_name.setdefault(r['name'], []).append(e)

for nm in names:
    for e in by_name.get(nm, []):
        r = REG[e]
        hdr = r.get('header') or ''
        rels = [p for p in subprocess.run(['git', 'ls-files', '--', 'src/native'], cwd=ROOT,
                                          capture_output=True, text=True).stdout.split()
                if p.endswith('_%s.h' % e) or p.endswith('_%s.c' % e)]
        changed = []
        for rel in rels:
            now = io.open(os.path.join(ROOT, rel.replace('/', os.sep)), encoding='utf-8',
                          errors='replace').read()
            old = head_text(rel)
            if old is None:
                changed.append((rel, 'NEW (not in HEAD)'))
            elif old != now:
                changed.append((rel, 'CHANGED'))
        if not changed:
            continue
        cur_h = [p for p in rels if p.endswith('.h')]
        decl = ''
        if cur_h:
            t = io.open(os.path.join(ROOT, cur_h[0].replace('/', os.sep)), encoding='utf-8',
                        errors='replace').read()
            m = re.search(r'\b%s\s*\(' % re.escape(r['name']), t)
            if m:
                j = m.end() - 1
                depth = 0
                for k in range(j, len(t)):
                    if t[k] == '(':
                        depth += 1
                    elif t[k] == ')':
                        depth -= 1
                        if depth == 0:
                            decl = t[j + 1:k]
                            break
        calls = re.findall(r'(?<![\w.])%s\s*\(([^;]*?)\)\s*[;,)]' % re.escape(r['name']), text, re.S)
        supplied = [nparams(c) for c in calls]
        print('\n  callee %s  name=%s  declared params=%s  call sites supply=%s'
              % (e, r['name'], nparams(decl), supplied))
        for rel, why in changed:
            print('     %-62s %s' % (rel, why))
            if why == 'CHANGED':
                d = list(difflib.unified_diff((head_text(rel) or '').splitlines(),
                                              io.open(os.path.join(ROOT, rel.replace('/', os.sep)),
                                                      encoding='utf-8', errors='replace').read().splitlines(),
                                              lineterm='', n=0))
                for ln in d[2:14]:
                    print('       ', ln[:150])
