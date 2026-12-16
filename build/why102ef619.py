"""Which of 102ef619's callees grew, and are their files modified vs HEAD?"""
import json
import os
import re
import subprocess

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
E = '102ef619'
up = None
for dp, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
    for f in fs:
        if f.endswith('_%s.c' % E):
            up = os.path.join(dp, f)
text = open(up, encoding='utf-8', errors='replace').read()
callees = re.findall(r'#include ".*?_([0-9a-f]{8})\.h"', text)
print('file', os.path.relpath(up, ROOT))
print('callees', callees)
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))


def git_head(path):
    rel = os.path.relpath(path, ROOT).replace('\\', '/')
    r = subprocess.run(['git', 'show', 'HEAD:%s' % rel], cwd=ROOT, capture_output=True,
                       text=True, encoding='utf-8', errors='replace')
    return r.stdout if r.returncode == 0 else None


for c in callees:
    hp = None
    for dp, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
        for f in fs:
            if f.endswith('_%s.h' % c):
                hp = os.path.join(dp, f)
    if not hp:
        print('  %s: no header on disk' % c)
        continue
    now = open(hp, encoding='utf-8', errors='replace').read()
    head = git_head(hp)
    def n(t):
        m = re.search(r'\w+\s*\(([^;]*)\)\s*;', t or '')
        return len([x for x in (m.group(1).split(',') if m else []) if x.strip()]) if m else -1
    print('  %s  HEAD params %s  now %s  %s%s' % (c, n(head), n(now),
                                                  'CHANGED' if n(head) != n(now) else 'same',
                                                  '  [refused/not in reg]' if c not in REG else ''))

# what does the row call with 23 args?
for m in re.finditer(r'(?<![\w])(\w+)\s*\(([^;]{0,4000}?)\)\s*[,;]', text):
    name, argtxt = m.group(1), m.group(2)
    for c in callees:
        rec = REG.get(c) or {}
        if rec.get('name') == name:
            depth = 0
            cnt = 1
            for ch in argtxt:
                if ch in '([':
                    depth += 1
                elif ch in ')]':
                    depth -= 1
                elif ch == ',' and depth == 0:
                    cnt += 1
            print('  call %s -> %s : %d args supplied, header declares %s'
                  % (name, c, cnt, len((rec.get('arg_types') or []))))
