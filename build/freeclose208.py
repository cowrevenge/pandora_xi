"""PASS 208: close the frozen set until the tree reaches a fixed point (the goal's own requirement).

The goal says a release must reach a fixed point - callers match callee headers - and keep frozen rows frozen
before it is pushed. Pass 207 built the arity-driven walk for ONE seed; this is the general version, and the
reason it must be general: freezing a row makes ITS HEAD text load-bearing, so any callee it under-supplies has
to be frozen too, and so on. Measured tonight: freezing 102f7e44 fixed 102ef619 and then 102f7e44 itself began
failing against a callee of its own (`too few arguments, expected 23, have 22`).

Rules of the walk:
  - the text that must keep compiling is the text ON DISK (that is what the build compiles), for frozen rows too;
  - a callee must be frozen only when the caller supplies FEWER arguments than that callee's CURRENT header
    declares - the question clang asks; a body-only difference is not a reason;
  - to freeze an entry means: restore its files AND its registry record from the newest commit whose header
    declared the arity the caller needs (so the restored text is self-consistent, never hand-edited);
  - every frozen entry is then itself a caller, so the walk continues until no new edge appears;
  - a cap, because a closure that keeps growing is a signal to stop and look rather than to freeze the tree.

usage: python build\freeclose208.py <seed-entry> [...] [--dry] [--cap=N]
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
WH = os.path.join(HERE, 'ent207withheld.json')
DRY = '--dry' in sys.argv
CAP = 60
for a in sys.argv:
    if a.startswith('--cap='):
        CAP = int(a.split('=', 1)[1])
SEEDS = [a for a in sys.argv[1:] if not a.startswith('--')]

REG = json.load(io.open(REGPATH, encoding='utf-8'))


def disk_text(entry, ext='c'):
    for dp, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
        for f in fs:
            if f.endswith('_%s.%s' % (entry, ext)):
                return io.open(os.path.join(dp, f), encoding='utf-8', errors='replace').read()
    return None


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


def paren(text, start):
    depth = 0
    for k in range(start, len(text)):
        if text[k] == '(':
            depth += 1
        elif text[k] == ')':
            depth -= 1
            if depth == 0:
                return text[start + 1:k]
    return None


def declared(entry):
    rec = REG.get(entry) or {}
    name = rec.get('name')
    if not name:
        return None, None
    t = disk_text(entry, 'h')
    if not t:
        return name, None
    m = re.search(r'\b%s\s*\(' % re.escape(name), t)
    if not m:
        return name, None
    return name, nparams(paren(t, m.end() - 1))


def supplied(caller_text, name):
    out = []
    for m in re.finditer(r'(?<![\w.])%s\s*\(' % re.escape(name), caller_text):
        b = paren(caller_text, m.end() - 1)
        if b is not None:
            out.append(nparams(b))
    return min(out) if out else None


INC = re.compile(r'#include\s+"[^"]*?_([0-9a-f]{8})\.h"')


def commits_touching(entry):
    return subprocess.run(['git', 'log', '--format=%h', '--', 'src/native'], cwd=ROOT,
                          capture_output=True, text=True).stdout.split()


_ref_cache = {}


def best_ref(entry, name, want):
    """newest commit whose published header declared exactly `want` params (fall back to <= want)."""
    key = (entry, name, want)
    if key in _ref_cache:
        return _ref_cache[key]
    exact = newer = None
    for sha in commits_touching(entry):
        files = subprocess.run(['git', 'ls-tree', '-r', '--name-only', sha, '--', 'src/native'],
                               cwd=ROOT, capture_output=True, text=True).stdout.split()
        hs = [p for p in files if p.endswith('_%s.h' % entry)]
        if not hs:
            continue
        r = subprocess.run(['git', 'show', '%s:%s' % (sha, hs[0])], cwd=ROOT, capture_output=True,
                           text=True, encoding='utf-8', errors='replace')
        if r.returncode or not r.stdout:
            continue
        m = re.search(r'\b%s\s*\(' % re.escape(name), r.stdout)
        if not m:
            continue
        d = nparams(paren(r.stdout, m.end() - 1))
        if d == want and exact is None:
            exact = (sha, hs[0])
            break
        if newer is None and d is not None and d <= want:
            newer = (sha, hs[0])
    got = exact or newer
    _ref_cache[key] = got
    return got


def freeze(entry, name, want):
    got = best_ref(entry, name, want)
    if not got:
        print('   !! %s: no commit found whose header declared <=%d' % (entry, want))
        return False
    ref, _path = got
    ref_files = subprocess.run(['git', 'ls-tree', '-r', '--name-only', ref, '--', 'src/native'],
                               cwd=ROOT, capture_output=True, text=True).stdout.split()
    for dp, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
        for f in fs:
            if re.search(r'_%s\.(c|h)$' % entry, f):
                rel = os.path.relpath(os.path.join(dp, f), ROOT).replace(os.sep, '/')
                if rel not in ref_files:
                    os.remove(os.path.join(dp, f))
    want_files = [p for p in ref_files if re.search(r'_%s\.(c|h)$' % entry, p)]
    if not want_files:
        print('   !! %s: %s owns no files' % (entry, ref))
        return False
    r = subprocess.run(['git', 'checkout', ref, '--'] + want_files, cwd=ROOT, capture_output=True, text=True)
    if r.returncode:
        print('   !! %s checkout failed: %s' % (entry, (r.stderr or '')[:150]))
        return False
    ref_reg = json.loads(subprocess.run(['git', 'show', '%s:notes/native_registry.json' % ref], cwd=ROOT,
                                        capture_output=True, text=True, encoding='utf-8').stdout or '{}')
    if entry in ref_reg:
        REG[entry] = ref_reg[entry]
    print('   froze %s (%s) to %s for %d params' % (entry, name, ref, want))
    return True


frozen = set(json.load(io.open(WH, encoding='utf-8'))) if os.path.isfile(WH) else set()
queue = list(SEEDS)
seen = set()
edges = 0
while queue:
    row = queue.pop(0)
    if row in seen:
        continue
    seen.add(row)
    txt = disk_text(row, 'c')
    if not txt:
        continue
    for callee in sorted(set(INC.findall(txt))):
        if callee == row or callee not in REG:
            continue
        name, dec = declared(callee)
        if not name or dec is None:
            continue
        sup = supplied(txt, name)
        if sup is None:
            continue
        if sup < dec:
            edges += 1
            print('  row %s calls %-40s supplies %d, header declares %d' % (row, name, sup, dec))
            if callee in frozen:
                print('     already frozen but still wider than the caller - it needs an older ref')
            if not DRY:
                if not freeze(callee, name, sup):
                    continue
            frozen.add(callee)
            if len(frozen) > CAP:
                print('CAP %d reached - stopping; look at the closure before freezing more' % CAP)
                queue = []
                break
            queue.append(callee)

print('\nedges followed: %d ; frozen set now %d entries' % (edges, len(frozen)))
if not DRY:
    json.dump(REG, io.open(REGPATH, 'w', encoding='utf-8'), indent=1, sort_keys=True)
    json.dump(sorted(frozen), io.open(WH, 'w', encoding='utf-8'), indent=0)
    print('registry + frozen set written')
    callers = []
    nset = set()
    for e in frozen:
        r = REG.get(e) or {}
        if r.get('name'):
            nset.add(r['name'])
        h = r.get('header') or ''
        if h.endswith('.h'):
            nset.add(os.path.basename(h)[:-2])
    calltok = re.compile(r'(?<![\w])([A-Za-z_]\w*)\s*\(')
    for dp, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
        for f in fs:
            if not f.endswith('.c'):
                continue
            m = re.search(r'_([0-9a-f]{8})\.c$', f)
            if not m or m.group(1) in frozen:
                continue
            t = io.open(os.path.join(dp, f), encoding='utf-8', errors='replace').read()
            if (set(calltok.findall(t)) & nset) or re.search(r'#include\s+"[^"]*_(%s)\.h"' % '|'.join(sorted(frozen)), t):
                callers.append(m.group(1))
    callers = sorted(set(callers))
    json.dump(callers, io.open(os.path.join(HERE, 'ent208callers.json'), 'w', encoding='utf-8'), indent=0)
    io.open(os.path.join(HERE, 'ent208callers.txt'), 'w', encoding='utf-8').write(' '.join(callers))
    print('callers to re-render: %d (frozen rows excluded by construction)' % len(callers))
