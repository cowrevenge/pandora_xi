"""PASS 206: for a row that fails with `too few arguments`, name the callee whose HEADER moved in this release.

Match by ENTRY, not by name: the failing row's own `#include "<name>_<entry>.h"` lines say exactly which units
it links against, and a stale include or a widened prototype is always one of those entries. Asks the files:
is that entry's .c/.h changed or new vs HEAD, what does its header declare now, what did it declare at HEAD,
and how many arguments does this row supply at its call sites.
"""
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
TRACKED = subprocess.run(['git', 'ls-files', '--', 'src/native'], cwd=ROOT,
                         capture_output=True, text=True).stdout.split()


def head_text(rel):
    r = subprocess.run(['git', 'show', 'HEAD:%s' % rel], cwd=ROOT, capture_output=True, text=True,
                       encoding='utf-8', errors='replace')
    return r.stdout if r.returncode == 0 else None


def files_for(entry, tracked_only=False):
    pat = re.compile(r'_%s\.[ch]$' % entry)
    if tracked_only:
        return [p for p in TRACKED if pat.search(p)]
    out = []
    for dp, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
        for f in fs:
            if pat.search(f):
                out.append(os.path.relpath(os.path.join(dp, f), ROOT).replace(os.sep, '/'))
    return out


def nparams(decl):
    depth, n = 0, 0
    for ch in decl:
        if ch in '([':
            depth += 1
        elif ch in ')]':
            depth -= 1
        elif ch == ',' and depth == 0:
            n += 1
    s = decl.strip()
    return n + (1 if s and s != 'void' else 0)


def prototype(path, name):
    if not os.path.exists(os.path.join(ROOT, path)):
        return None
    t = io.open(os.path.join(ROOT, path), encoding='utf-8', errors='replace').read()
    m = re.search(r'\b%s\s*\(' % re.escape(name), t)
    if not m:
        return None
    j = m.end() - 1
    depth = 0
    for k in range(j, len(t)):
        if t[k] == '(':
            depth += 1
        elif t[k] == ')':
            depth -= 1
            if depth == 0:
                return t[j + 1:k]
    return None


hits = [p for p in files_for(ROW) if p.endswith('.c')]
assert hits, 'no unit for %s' % ROW
text = io.open(os.path.join(ROOT, hits[0]), encoding='utf-8', errors='replace').read()
print('row %s -> %s' % (ROW, hits[0]))
HAVE = set(os.path.basename(p) for p in files_for('*') if p.endswith('.h')) if False else None
allh = set()
for dp, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
    allh |= {f for f in fs if f.endswith('.h')}
for dp, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native', 'include')):
    allh |= {f for f in fs if f.endswith('.h')}
for f in os.listdir(os.path.join(ROOT, 'types')):
    if f.endswith('.h'):
        allh.add(f)

INC = re.compile(r'#include\s+"([^"]*?_([0-9a-f]{8})\.h)"')
print('includes: %d' % len(INC.findall(text)))
for m in INC.finditer(text):
    hh, e = m.group(1), m.group(2)
    if os.path.basename(hh) not in allh:
        rh = REG_HEAD.get(e) or {}
        rn = REG.get(e) or {}
        print('\n  DANGLING include %s  (entry %s)' % (hh, e))
        print('     HEAD record: name=%r header=%r' % (rh.get('name'), rh.get('header')))
        print('     now        : name=%r header=%r' % (rn.get('name'), rn.get('header')))
        print('     -> RESTORE entry %s to HEAD' % e)
        continue
    if e not in REG:
        continue
    name = REG[e]['name']
    cur = [p for p in files_for(e) if p.endswith('.h')]
    decl_now = prototype(cur[0], name) if cur else None
    head_h = [p for p in files_for(e, tracked_only=True) if p.endswith('.h')]
    hd = REG_HEAD.get(e) or {}
    head_name = hd.get('name') or name
    head_files = subprocess.run(['git', 'ls-tree', '-r', '--name-only', 'HEAD', '--', 'src/native'],
                                cwd=ROOT, capture_output=True, text=True).stdout.split()
    hp = [p for p in head_files if p.endswith('_%s.h' % e)]
    decl_old = None
    if hp:
        t = head_text(hp[0])
        if t:
            mm = re.search(r'\b%s\s*\(' % re.escape(head_name), t)
            if mm:
                j = mm.end() - 1
                depth = 0
                for k in range(j, len(t)):
                    if t[k] == '(':
                        depth += 1
                    elif t[k] == ')':
                        depth -= 1
                        if depth == 0:
                            decl_old = t[j + 1:k]
                            break
    calls = re.findall(r'(?<![\w.])%s\s*\(' % re.escape(name), text)
    supplied = []
    for mm in re.finditer(r'(?<![\w.])%s\s*\(' % re.escape(name), text):
        j = mm.end() - 1
        depth = 0
        for k in range(j, len(text)):
            if text[k] == '(':
                depth += 1
            elif text[k] == ')':
                depth -= 1
                if depth == 0:
                    supplied.append(nparams(text[j + 1:k]))
                    break
    n_now = nparams(decl_now) if decl_now is not None else None
    n_old = nparams(decl_old) if decl_old is not None else None
    if (n_now != n_old) or (n_now is not None and supplied and min(supplied) != n_now):
        print('\n  callee %s name=%s' % (e, name))
        print('     declared params: HEAD=%s  now=%s   this row supplies: %s' % (n_old, n_now, sorted(set(supplied))))
        cur_c = [p for p in files_for(e) if p.endswith('.c')]
        for p in (cur_c + cur):
            old = head_text(p)
            now = io.open(os.path.join(ROOT, p), encoding='utf-8', errors='replace').read()
            print('     %-60s %s' % (p, 'NEW' if old is None else ('CHANGED' if old != now else 'same')))
        if n_now is not None and supplied and min(supplied) != n_now:
            print('     -> candidate to RESTORE to HEAD (this row cannot be re-rendered)')
