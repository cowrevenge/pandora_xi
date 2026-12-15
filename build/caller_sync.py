r"""Release-ritual step the per-unit gate cannot do: when a unit's SIGNATURE changed, re-render its CALLERS.

WHY THIS EXISTS (pass 199 and pass 201, twice). The release gate (reship_184 / install_127) checks one row in
isolation: classify clean + compile at x64 and x86 + include-ok. A callee's file therefore compiles perfectly on
its own while an INSTALLED CALLER still hands the old argument list, and the whole tree only says so at the next
full build. Pass 199 saw 'x64 errors 79 / too few arguments, expected N, have 3' from exactly this, and the
pass-201 re-render hit it again on three rows (10011a00, 100149b0, 10014a30) whose callees 10014120 and 10014c90
grew in_* machine-register inputs - a route the pass-199 station guard does not cover.

So the durable fix is not another station refusal (a refusal there would DROP a faithful signature to protect an
old render, which is the wrong direction: the callee is the one the vendor lift proves). The fix is that a release
which changes a signature must also re-render the units that call it, and the tree must then be compiled whole.

USAGE
    python build\caller_sync.py 10014120 10014c90          # report
    python build\caller_sync.py --from-git                 # report callees whose .h differs from HEAD
    python build\caller_sync.py --from-git --write         # and re-render the callers
    python build\caller_sync.py <entries> --write

It never re-renders the callee itself, and it only ever matches a call to a name the registry says that entry
owns (or the on-disk stem of it, since a renamed unit can leave the old spelling in a caller).
"""
import json
import os
import re
import subprocess
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
REGPATH = os.path.join(ROOT, 'notes', 'native_registry.json')
NATIVE = os.path.join(ROOT, 'src', 'native')

REG = json.load(open(REGPATH, encoding='utf-8'))
WRITE = '--write' in sys.argv
FROM_GIT = '--from-git' in sys.argv
ARG = [a for a in sys.argv[1:] if not a.startswith('--')]


def changed_from_git():
    """entries whose unit HEADER differs from HEAD (a signature change lives in the header)."""
    out = subprocess.run(['git', 'diff', '--name-only', 'HEAD', '--', 'src/native'],
                         cwd=ROOT, capture_output=True, text=True).stdout
    ents = []
    for line in out.splitlines():
        if not line.endswith('.h'):
            continue
        m = re.search(r'_([0-9a-f]{8})\.h$', line)
        if m:
            ents.append(m.group(1))
    return sorted(set(ents))


# one walk of the tree; remember the caller entry by its file suffix `_<8hex>.c`
FILES = []
for _dp, _d, _fs in os.walk(NATIVE):
    for _f in _fs:
        if _f.endswith('.c'):
            p = os.path.join(_dp, _f)
            m = re.search(r'_([0-9a-f]{8})\.c$', _f)
            FILES.append((m.group(1) if m else None, p,
                          open(p, encoding='utf-8', errors='replace').read()))
print('indexed %d installed unit files' % len(FILES), flush=True)


def names_for(entry):
    """every spelling a caller might use for this entry: the registry name and the on-disk stem(s)."""
    out = set()
    rec = REG.get(entry) or {}
    if rec.get('name'):
        out.add(rec['name'])
    for _e, path, _t in FILES:
        base = os.path.basename(path)[:-2]
        if base.endswith('_' + entry):
            out.add(base[:-(len(entry) + 1)])
    return {n for n in out if re.fullmatch(r'[A-Za-z_]\w*', n or '')}


callee_ents = changed_from_git() if FROM_GIT else ARG
if not callee_ents:
    print('nothing to sync')
    sys.exit(0)
print('callees whose signature may have moved: %d %s'
      % (len(callee_ents), callee_ents if len(callee_ents) <= 12 else '...'), flush=True)

callers = {}
for tgt in callee_ents:
    nset = names_for(tgt)
    if not nset:
        print('  %s: no registry name and no on-disk stem - cannot find its callers' % tgt)
        continue
    hit = re.compile(r'(?<![\w])(%s)\s*\(' % '|'.join(re.escape(n) for n in sorted(nset)))
    for e, path, text in FILES:
        if e == tgt:
            continue                                     # the callee is not its own caller
        if hit.search(text):
            if e:
                callers.setdefault(e, []).append((tgt, os.path.relpath(path, ROOT)))
            else:
                print('  UNATTRIBUTED caller file %s calls %s'
                      % (os.path.relpath(path, ROOT), tgt))

if not callers:
    print('no installed caller names any of them - nothing to re-render')
    sys.exit(0)

print('%d installed caller rows must be re-rendered:' % len(callers), flush=True)
for e in sorted(callers):
    print('  %s  <- %s' % (e, ', '.join(sorted({t for t, _p in callers[e]}))))

if not WRITE:
    print('(dry run - pass --write to re-render them)')
    sys.exit(0)

env = dict(os.environ)
env['TAG'] = env.get('TAG', 'callersync')
cmd = [sys.executable, os.path.join(HERE, 'reship_184.py')] + sorted(callers) + ['--write']
print(' '.join(cmd), flush=True)
subprocess.run(cmd, cwd=ROOT, env=env)
