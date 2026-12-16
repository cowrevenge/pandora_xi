"""PASS 206: which CALLEE must go back to HEAD so a station-REFUSED caller stops breaking the build?

The release fixed point re-renders callers whose callee's header changed. A caller that the station REFUSES
cannot be re-rendered, so when its callee's header changes underneath it the tree breaks and nothing can fix
it by rendering. Pass 203 handled exactly this by WITHHOLDING the change for the two rows whose callers were
refused. This instrument names the callee to withhold, per failing row, from the row's own #include lines and
the registry - it never guesses.

Output: for each failing row, the header it asks for, whether that header still exists, and the entry whose
registry record now names something else (that entry is the callee to restore to HEAD).
"""
import io
import json
import os
import re
import subprocess
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
FAILS = sys.argv[1:] or ['1000d600', '10001240', '10011a00', '100fa180', '102ef619']

REG = json.load(io.open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
REG_HEAD = json.loads(subprocess.run(['git', 'show', 'HEAD:notes/native_registry.json'], cwd=ROOT,
                                     capture_output=True, text=True, encoding='utf-8').stdout or '{}')


def all_headers():
    have = set()
    for root in ('src/native', 'src/native/include', 'types'):
        for dp, _d, fs in os.walk(os.path.join(ROOT, root)):
            for f in fs:
                if f.endswith('.h'):
                    have.add(f)
    return have


HAVE = all_headers()
# every header that HEAD published and the tree no longer has
HEAD_HEADERS = set()
for p in subprocess.run(['git', 'ls-tree', '-r', '--name-only', 'HEAD', '--', 'src/native'],
                        cwd=ROOT, capture_output=True, text=True).stdout.split():
    if p.endswith('.h'):
        HEAD_HEADERS.add(os.path.basename(p))
GONE = sorted(HEAD_HEADERS - HAVE)
print('headers HEAD published that the tree no longer has: %d' % len(GONE))
for h in GONE:
    print('   GONE', h)

# which entry owned each vanished header?
owner = {}
for e, r in REG_HEAD.items():
    h = (r or {}).get('header')
    if h in GONE:
        owner.setdefault(h, []).append(e)
print()

for e in FAILS:
    hits = [p for dp, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')) for f in fs
            if f.endswith('_%s.c' % e) for p in [os.path.join(dp, f)]]
    if not hits:
        print('%s: no unit on disk' % e)
        continue
    text = io.open(hits[0], encoding='utf-8', errors='replace').read()
    inc = re.findall(r'#include\s+"([^"]+\.h)"', text)
    print('\n== %s (%s)' % (e, os.path.relpath(hits[0], ROOT)))
    for h in inc:
        b = os.path.basename(h)
        if b in HAVE:
            continue
        print('   MISSING include %s' % b)
        for o in owner.get(b, []):
            r_now, r_head = REG.get(o) or {}, REG_HEAD.get(o) or {}
            print('      owned by callee %s: HEAD name=%r header=%r -> now name=%r header=%r'
                  % (o, r_head.get('name'), r_head.get('header'), r_now.get('name'), r_now.get('header')))
            print('      RESTORE to HEAD: entry %s' % o)
        if not owner.get(b):
            print('      no HEAD registry record owns it - the row is asking for a header that was never published')
