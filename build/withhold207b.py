"""PASS 207: the ARITY-driven withheld closure (not "differs from HEAD").

Why. A row the station REFUSES keeps its installed text, so it keeps the argument counts that text was built
with. If the release widened one of its callees' declared inputs, that row no longer compiles - and the honest
repair is to keep that callee at HEAD. But the criterion is NOT "the callee's text changed": a body-only change
is harmless to its callers and must be kept. The test is exactly the one clang applies: does this row supply
FEWER arguments than that callee's CURRENT header declares?

Then it recurses, because a withheld callee's own HEAD text is a row that also cannot be re-rendered - it is
frozen at HEAD and calls its callees at HEAD arities. So every entry the withheld row's HEAD text under-supplies
must be withheld too, transitively.

Everything comes out of git; no unit is hand-edited.

usage: python build\withhold207b.py <refused-entry> [...] [--dry]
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
assert SEEDS, 'name the refused row(s)'

REG = json.load(io.open(REGPATH, encoding='utf-8'))
HEAD_REG = json.loads(subprocess.run(['git', 'show', 'HEAD:notes/native_registry.json'], cwd=ROOT,
                                     capture_output=True, text=True, encoding='utf-8').stdout or '{}')
HEAD_FILES = subprocess.run(['git', 'ls-tree', '-r', '--name-only', 'HEAD', '--', 'src/native'],
                            cwd=ROOT, capture_output=True, text=True).stdout.split()
ON_DISK = {}
for dp, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
    for f in fs:
        m = re.search(r'_([0-9a-f]{8})\.(c|h)$', f)
        if m:
            ON_DISK.setdefault(m.group(1), []).append(os.path.join(dp, f))


def head_text(entry, ext='c'):
    p = next((p for p in HEAD_FILES if p.endswith('_%s.%s' % (entry, ext))), None)
    if not p:
        return None
    r = subprocess.run(['git', 'show', 'HEAD:%s' % p], cwd=ROOT, capture_output=True, text=True,
                       encoding='utf-8', errors='replace')
    return r.stdout if r.returncode == 0 else None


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


def paren_body(text, start):
    """text[start] == '(' -> the contents of that balanced group."""
    depth = 0
    for k in range(start, len(text)):
        if text[k] == '(':
            depth += 1
        elif text[k] == ')':
            depth -= 1
            if depth == 0:
                return text[start + 1:k]
    return None


def declared_of(entry):
    """the parameter count the CURRENT header on disk publishes for this entry."""
    rec = REG.get(entry) or {}
    name = rec.get('name')
    hs = [p for p in ON_DISK.get(entry, []) if p.endswith('.h')]
    if not (name and hs):
        return None
    try:
        t = io.open(hs[0], encoding='utf-8', errors='replace').read()
    except OSError:
        return None
    m = re.search(r'\b%s\s*\(' % re.escape(name), t)
    if not m:
        return None
    return nparams(paren_body(t, m.end() - 1))


def supplied_of(caller_text, name):
    """the smallest argument count this text supplies at calls to `name` (None if it never calls it)."""
    out = []
    for m in re.finditer(r'(?<![\w.])%s\s*\(' % re.escape(name), caller_text):
        b = paren_body(caller_text, m.end() - 1)
        if b is not None:
            out.append(nparams(b))
    return min(out) if out else None


INC = re.compile(r'#include\s+"[^"]*?_([0-9a-f]{8})\.h"')
queue = list(SEEDS)
text_of = {}


def text_for(entry):
    """the text that must keep compiling: for a withheld entry that is its HEAD text (it is frozen);
    for a refused caller it is what is on disk (also frozen)."""
    if entry in text_of:
        return text_of[entry]
    t = head_text(entry) if entry in withheld else None
    if t is None:
        cs = [p for p in ON_DISK.get(entry, []) if p.endswith('.c')]
        t = io.open(cs[0], encoding='utf-8', errors='replace').read() if cs else ''
    text_of[entry] = t
    return t


withheld = set()
seen_rows = set()
report = []
while queue:
    row = queue.pop()
    if row in seen_rows:
        continue
    seen_rows.add(row)
    txt = text_for(row)
    if not txt:
        continue
    for callee in sorted(set(INC.findall(txt))):
        if callee in seen_rows or callee not in REG:
            continue
        rec = REG[callee] or {}
        name = rec.get('name')
        if not name:
            continue
        dec = declared_of(callee)
        sup = supplied_of(txt, name)
        if dec is None or sup is None:
            continue
        if sup < dec:
            report.append((row, callee, name, sup, dec))
            if callee not in withheld:
                withheld.add(callee)
                queue.append(callee)          # its HEAD text is frozen too - walk below it

print('under-supplied callee edges found: %d' % len(report))
for r in report[:40]:
    print('   row %s calls %-42s supplies %d, header declares %d  -> withhold %s' % (r[0], r[2], r[3], r[4], r[1]))
print('withheld set: %d entries' % len(withheld))
for e in sorted(withheld):
    print('   ', e, (REG.get(e) or {}).get('name'))
if DRY:
    print('(dry run, nothing written)')
    sys.exit(0)

for e in sorted(withheld):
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
print('restored %d entries from git; registry written' % len(withheld))

# callers of the withheld set must go back to the restored signatures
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
for e, ps in ON_DISK.items():
    if e in withheld:
        continue
    cs = [p for p in ps if p.endswith('.c')]
    if not cs:
        continue
    try:
        t = io.open(cs[0], encoding='utf-8', errors='replace').read()
    except OSError:
        continue
    if (set(calltok.findall(t)) & nset) or incl.search(t):
        callers.append(e)
callers = sorted(set(callers))
json.dump(callers, io.open(os.path.join(HERE, 'ent207callers.json'), 'w', encoding='utf-8'), indent=0)
json.dump(sorted(withheld), io.open(os.path.join(HERE, 'ent207withheld.json'), 'w', encoding='utf-8'), indent=0)
io.open(os.path.join(HERE, 'ent207callers.txt'), 'w', encoding='utf-8').write(' '.join(callers))
print('callers to re-render: %d -> build/ent207callers.json' % len(callers))
