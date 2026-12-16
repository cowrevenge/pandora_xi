"""PASS 207: restore the frozen rows from the commit BEFORE the release, not from HEAD.

The trap, and it is a bookkeeping one: pass 207 committed the release (`ce5fee67`) before the repair was
finished, so HEAD now contains the WIDENED headers. `git checkout HEAD -- <callee>` therefore "restores" the
very state that broke the frozen caller, and the build keeps reporting `too few arguments` for rows I have
restored twice. The pre-release tree is the state the frozen callers were compiled against, so that is the ref
to restore from.

Everything else is the same discipline: files out of git, registry record from that same commit, no hand edits.
"""
import io
import json
import os
import re
import subprocess
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
REF = os.environ.get('REF', 'f249f801')          # pass 207 rule commit = the tree before the release
REGPATH = os.path.join(ROOT, 'notes', 'native_registry.json')
WH = os.path.join(HERE, 'ent207withheld.json')

entries = sys.argv[1:] or sorted(json.load(io.open(WH, encoding='utf-8')))
print('restoring %d frozen entries from %s: %s' % (len(entries), REF, entries))

HEAD_FILES = subprocess.run(['git', 'ls-tree', '-r', '--name-only', REF, '--', 'src/native'],
                            cwd=ROOT, capture_output=True, text=True).stdout.split()
REF_REG = json.loads(subprocess.run(['git', 'show', '%s:notes/native_registry.json' % REF], cwd=ROOT,
                                    capture_output=True, text=True, encoding='utf-8').stdout or '{}')
REG = json.load(io.open(REGPATH, encoding='utf-8'))

for e in entries:
    # delete every current file for the entry that the reference commit does not own
    for dp, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
        for f in fs:
            if re.search(r'_%s\.(c|h)$' % e, f):
                rel = os.path.relpath(os.path.join(dp, f), ROOT).replace(os.sep, '/')
                if rel not in HEAD_FILES:
                    os.remove(os.path.join(dp, f))
                    print('   deleted %s' % rel)
    want = [p for p in HEAD_FILES if re.search(r'_%s\.(c|h)$' % e, p)]
    if not want:
        print('   %s: %s owns no files (entry did not exist then)' % (e, REF))
        continue
    r = subprocess.run(['git', 'checkout', REF, '--'] + want, cwd=ROOT, capture_output=True, text=True)
    if r.returncode:
        print('   CHECKOUT FAILED %s: %s' % (e, (r.stderr or '')[:200]))
        sys.exit(1)
    print('   restored %s from %s (%d file(s))' % (e, REF[:8], len(want)))
    if e in REF_REG:
        REG[e] = REF_REG[e]
    else:
        REG.pop(e, None)

json.dump(REG, io.open(REGPATH, 'w', encoding='utf-8'), indent=1, sort_keys=True)
print('registry written')

# report the arity that the frozen callers now see
for e in entries:
    hs = [p for p in [os.path.join(dp, f) for dp, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native'))
                      for f in fs if f.endswith('_%s.h' % e)]]
    if not hs:
        continue
    t = io.open(hs[0], encoding='utf-8', errors='replace').read()
    nm = (REG.get(e) or {}).get('name') or ''
    m = re.search(r'\b%s\s*\(([^;]*)\)\s*;' % re.escape(nm), t, re.S) if nm else None
    if m:
        d = m.group(1)
        n = d.count(',') + 1 if d.strip() and d.strip() != 'void' else 0
        print('   %s now declares %d params' % (e, n))
