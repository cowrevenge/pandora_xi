"""PASS 207: close the withheld chain TRANSITIVELY, then re-render everything that must follow it.

What I learned the slow way: withholding one callee is not a point decision. A row kept at HEAD compiles
against its callees' HEAD signatures, so every entry its HEAD text calls must ALSO stay at HEAD - and so on
down. Doing that one level per 12-minute build is how pass 207 spent three rounds to find `10125360` and
`1015ef60` failing after their parents were restored.

So: start from the refused row(s) whose arity the tree must honour, walk the HEAD text of every withheld entry
to the entries it calls (`#include "<name>_<entry>.h"`, which is the station's own one-name-per-entry rule),
and restore the whole closure at once. Then re-render the callers of the restored set (they ARE renderable -
that is what distinguishes them from the refused row that started it) so they go back to the restored
signatures. Nothing is hand-edited: files come out of git, registry records come from HEAD's JSON.

usage: python build\withhold207.py <refused-entry> [<refused-entry> ...] [--dry]
"""
import io
import json
import os
import re
import subprocess
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
REGPATH = os.path.join(ROOT, 'notes', 'native_registry.json')
DRY = '--dry' in sys.argv
SEEDS = [a for a in sys.argv[1:] if not a.startswith('--')]
assert SEEDS, 'name the refused row(s) whose arity the tree must honour'

REG = json.load(io.open(REGPATH, encoding='utf-8'))
HEAD_REG = json.loads(subprocess.run(['git', 'show', 'HEAD:notes/native_registry.json'], cwd=ROOT,
                                     capture_output=True, text=True, encoding='utf-8').stdout or '{}')
HEAD_FILES = subprocess.run(['git', 'ls-tree', '-r', '--name-only', 'HEAD', '--', 'src/native'],
                            cwd=ROOT, capture_output=True, text=True).stdout.split()
ON_DISK = {}
for dp, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
    for f in fs:
        m = re.search(r'_([0-9a-f]{8})\.c$', f)
        if m:
            ON_DISK[m.group(1)] = os.path.join(dp, f)


def head_text(entry, ext='c'):
    p = next((p for p in HEAD_FILES if p.endswith('_%s.%s' % (entry, ext))), None)
    if not p:
        return None
    r = subprocess.run(['git', 'show', 'HEAD:%s' % p], cwd=ROOT, capture_output=True, text=True,
                       encoding='utf-8', errors='replace')
    return r.stdout if r.returncode == 0 else None


INC = re.compile(r'#include\s+"[^"]*?_([0-9a-f]{8})\.h"')

# 1. the refused rows' own callees are the ones that must keep the arity they were compiled against
todo = []
for e in SEEDS:
    t = io.open(ON_DISK[e], encoding='utf-8', errors='replace').read() if e in ON_DISK else (head_text(e) or '')
    todo += INC.findall(t)

withheld = set()
seen = set()
while todo:
    e = todo.pop()
    if e in seen:
        continue
    seen.add(e)
    if e not in REG:
        continue
    cur = ON_DISK.get(e)
    if not cur:
        continue
    now = io.open(cur, encoding='utf-8', errors='replace').read()
    old = head_text(e)
    if old is None or old == now:
        continue                            # already at HEAD - nothing to withhold
    withheld.add(e)
    # and its HEAD text's own callees must be at HEAD too
    todo += INC.findall(old or '')
withheld = sorted(withheld)
print('withheld chain: %d entries' % len(withheld))
for e in withheld:
    print('   ', e, (REG.get(e) or {}).get('name'))
if DRY or not withheld:
    print('(dry or nothing to do)')
    sys.exit(0)

# 2. restore every one of them from git, and put its registry record back verbatim
for e in withheld:
    for dp, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
        for f in fs:
            if re.search(r'_%s\.(c|h)$' % e, f):
                rel = os.path.relpath(os.path.join(dp, f), ROOT).replace(os.sep, '/')
                if rel not in HEAD_FILES:
                    os.remove(os.path.join(dp, f))
    want = [p for p in HEAD_FILES if re.search(r'_%s\.(c|h)$' % e, p)]
    if want:
        r = subprocess.run(['git', 'checkout', 'HEAD', '--'] + want, cwd=ROOT,
                           capture_output=True, text=True)
        if r.returncode:
            print('CHECKOUT FAILED %s: %s' % (e, (r.stderr or '')[:160]))
            sys.exit(1)
    if e in HEAD_REG:
        REG[e] = HEAD_REG[e]
    else:
        REG.pop(e, None)
json.dump(REG, io.open(REGPATH, 'w', encoding='utf-8'), indent=1, sort_keys=True)
print('restored %d entries; registry written' % len(withheld))

# 3. the callers of the restored set must go back to the restored signatures
nset = set()
for e in withheld:
    for src in (HEAD_REG.get(e) or {}, REG.get(e) or {}):
        if src.get('name'):
            nset.add(src['name'])
        h = src.get('header') or ''
        if h.endswith('.h'):
            nset.add(os.path.basename(h)[:-2])
nset = {x for x in nset if x}
calltok = re.compile(r'(?<![\w])([A-Za-z_]\w*)\s*\(')
incl = re.compile(r'#include\s+"[^"]*_(%s)\.h"' % '|'.join(sorted(withheld)))
callers = []
for e, p in ON_DISK.items():
    if e in set(withheld):
        continue
    try:
        text = io.open(p, encoding='utf-8', errors='replace').read()
    except OSError:
        continue
    if (set(calltok.findall(text)) & nset) or incl.search(text):
        callers.append(e)
callers = sorted(set(callers))
json.dump(callers, io.open(os.path.join(HERE, 'ent207callers.json'), 'w', encoding='utf-8'), indent=0)
print('callers to re-render: %d -> build/ent207callers.json' % len(callers))
io.open(os.path.join(HERE, 'ent207callers.txt'), 'w', encoding='utf-8').write(' '.join(callers))
json.dump(withheld, io.open(os.path.join(HERE, 'ent207withheld.json'), 'w', encoding='utf-8'), indent=0)
