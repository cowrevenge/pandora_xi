"""PASS 208: freeze the callee at the commit its station-REFUSED caller was compiled against.

The last x64/x86 error is `free/D3DX_png_read_row_102ef619.c`: it supplies 23 arguments to
`D3DX_png_read_start_row` (0x102f7e44), whose header declares 24 - the 24th, in_fswx, arrived with the pass-202
release. The station REFUSES to re-render the caller (a different callee, 0x102f7710, needs the machine-register /
frame-word lane), so the release cannot refresh it, and the goal forbids pushing a tree with compile errors.

CHOICE, and why: freeze the callee to the newest commit where its own text was self-consistent at 23 parameters
(build/freeze208.json's `ref`), rather than drop the caller. Reasons: (1) neither row has any verdict in either
store, so no gold is at stake in either direction; (2) dropping the unit would lose a conversion AND force its
caller back to a raw call; (3) this is what the frozen-row machinery is for - a row that cannot move pins what it
depends on. What we give up is stated plainly: that callee loses the pass-202/203/206/207 improvements on its own
text, and it stays unjudged, so the loss is fidelity on a row the judge has never scored. Reopen: when the
frame-word lane renders 102ef619, unfreeze and re-render both.

Restores BOTH the files and the registry record from that ref, adds the entry to the frozen set the release
guards on, and writes the caller list to re-render against the restored signature.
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

plan = json.load(io.open(os.path.join(HERE, 'freeze208.json'), encoding='utf-8'))
E, REF = plan['entry'], plan['ref']
print('freezing %s at %s' % (E, REF))

REG = json.load(io.open(REGPATH, encoding='utf-8'))
REF_REG = json.loads(subprocess.run(['git', 'show', '%s:notes/native_registry.json' % REF], cwd=ROOT,
                                    capture_output=True, text=True, encoding='utf-8').stdout or '{}')
REF_FILES = subprocess.run(['git', 'ls-tree', '-r', '--name-only', REF, '--', 'src/native'],
                           cwd=ROOT, capture_output=True, text=True).stdout.split()

# delete anything the reference commit does not own for this entry, then bring its files back
for dp, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
    for f in fs:
        if re.search(r'_%s\.(c|h)$' % E, f):
            rel = os.path.relpath(os.path.join(dp, f), ROOT).replace(os.sep, '/')
            if rel not in REF_FILES:
                os.remove(os.path.join(dp, f))
                print('   deleted %s' % rel)
want = [p for p in REF_FILES if re.search(r'_%s\.(c|h)$' % E, p)]
r = subprocess.run(['git', 'checkout', REF, '--'] + want, cwd=ROOT, capture_output=True, text=True)
if r.returncode:
    print('CHECKOUT FAILED: %s' % (r.stderr or '')[:200])
    sys.exit(1)
print('   restored %d file(s) from %s' % (len(want), REF))
if E in REF_REG:
    REG[E] = REF_REG[E]
    print('   registry record restored: name=%r params=%d' % (REF_REG[E].get('name'),
                                                               len(REF_REG[E].get('arg_types') or [])))
json.dump(REG, io.open(REGPATH, 'w', encoding='utf-8'), indent=1, sort_keys=True)

frozen = set(json.load(io.open(WH, encoding='utf-8'))) if os.path.isfile(WH) else set()
frozen.add(E)
json.dump(sorted(frozen), io.open(WH, 'w', encoding='utf-8'), indent=0)
print('   frozen set now %d entries' % len(frozen))

# who calls it, so they can be re-rendered against the restored signature
name = (REG.get(E) or {}).get('name') or ''
calltok = re.compile(r'(?<![\w])([A-Za-z_]\w*)\s*\(')
incl = re.compile(r'#include\s+"[^"]*_%s\.h"' % E)
callers = []
for dp, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
    for f in fs:
        if not f.endswith('.c'):
            continue
        m = re.search(r'_([0-9a-f]{8})\.c$', f)
        if not m or m.group(1) == E:
            continue
        t = io.open(os.path.join(dp, f), encoding='utf-8', errors='replace').read()
        if (name and name in set(calltok.findall(t))) or incl.search(t):
            callers.append(m.group(1))
callers = sorted(set(callers) - frozen)
json.dump(callers, io.open(os.path.join(HERE, 'ent208callers.json'), 'w', encoding='utf-8'), indent=0)
io.open(os.path.join(HERE, 'ent208callers.txt'), 'w', encoding='utf-8').write(' '.join(callers))
print('callers to re-render: %d %s' % (len(callers), callers[:10]))
