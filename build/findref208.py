"""PASS 208: which commit last published the callee's 23-parameter header?

The last x64/x86 error is a station-REFUSED row that still supplies 23 arguments to a callee whose header now
declares 24. No row in the triangle has any verdict, so gold is not at stake. The repair that keeps every unit
is the withheld machinery already built: restore the callee to the commit where its text was self-consistent at
23 parameters, and re-render its callers against it.

This finds that commit: walk the history of the callee's files, and for each commit ask what the header declared
there. Prints the newest commit whose header declares the arity we need. No guessing, no hand-editing.
"""
import io
import json
import os
import re
import subprocess
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
E = sys.argv[1] if len(sys.argv) > 1 else '102f7e44'
NAME = (sys.argv[2] if len(sys.argv) > 2 else None) or 'D3DX_png_read_start_row'
WANT = int(sys.argv[3]) if len(sys.argv) > 3 else 23


def nparams(decl):
    if decl is None:
        return None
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


def header_decl(commit, path, name):
    r = subprocess.run(['git', 'show', '%s:%s' % (commit, path)], cwd=ROOT, capture_output=True,
                       text=True, encoding='utf-8', errors='replace')
    if r.returncode or not r.stdout:
        return None
    m = re.search(r'\b%s\s*\(' % re.escape(name), r.stdout)
    if not m:
        return None
    j = m.end() - 1
    depth = 0
    for k in range(j, len(r.stdout)):
        if r.stdout[k] == '(':
            depth += 1
        elif r.stdout[k] == ')':
            depth -= 1
            if depth == 0:
                return nparams(r.stdout[j + 1:k])
    return None


log = subprocess.run(['git', 'log', '--format=%h %ad %s', '--date=short', '--',
                      'src/native'], cwd=ROOT, capture_output=True, text=True).stdout.splitlines()
print('scanning %d commits that touched src/native for %s' % (len(log), E))
found = None
for line in log:
    sha = line.split(' ')[0]
    files = subprocess.run(['git', 'ls-tree', '-r', '--name-only', sha, '--', 'src/native'],
                           cwd=ROOT, capture_output=True, text=True).stdout.split()
    hs = [p for p in files if p.endswith('_%s.h' % E)]
    if not hs:
        continue
    n = header_decl(sha, hs[0], NAME)
    print('  %s  %s  declares=%s   %s' % (sha, os.path.basename(hs[0]), n, line[len(sha) + 1:][:70]))
    if n == WANT and found is None:
        found = (sha, hs[0])
    if found:
        break
print('\nnewest commit whose header declares %d params: %s' % (WANT, found))
if found:
    json.dump({'entry': E, 'ref': found[0], 'path': found[1]},
              io.open(os.path.join(HERE, 'freeze208.json'), 'w', encoding='utf-8'), indent=1)
    print('wrote build/freeze208.json')
