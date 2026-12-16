"""Dump every installed caller of any unit whose HEADER differs from HEAD (report mode of caller_sync, as JSON).

The whole-tree build caps its printed failure list at 20 per arch and 38 files failed, so guessing the set from
the log under-counts. This uses the same lookup the release uses: one walk, registry names plus on-disk stems.
"""
import json
import os
import re
import subprocess
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
try:
    REG_HEAD = json.loads(subprocess.run(['git', 'show', 'HEAD:notes/native_registry.json'], cwd=ROOT,
                                         capture_output=True, text=True,
                                         encoding='utf-8').stdout or '{}')
except Exception:                                              # noqa: BLE001
    REG_HEAD = {}
NATIVE = os.path.join(ROOT, 'src', 'native')

out = subprocess.run(['git', 'diff', '--name-only', 'HEAD', '--', 'src/native'],
                     cwd=ROOT, capture_output=True, text=True).stdout
callees = sorted({m.group(1) for line in out.splitlines()
                  if line.endswith('.h') for m in [re.search(r'_([0-9a-f]{8})\.h$', line)] if m})
print('headers changed vs HEAD: %d' % len(callees), flush=True)

FILES = []
for dp, _d, fs in os.walk(NATIVE):
    for f in fs:
        if f.endswith('.c'):
            p = os.path.join(dp, f)
            m = re.search(r'_([0-9a-f]{8})\.c$', f)
            FILES.append((m.group(1) if m else None, p,
                          open(p, encoding='utf-8', errors='replace').read()))
print('indexed %d unit files' % len(FILES), flush=True)

nset = set()
for t in callees:
    rec = REG.get(t) or {}
    if rec.get('name'):
        nset.add(rec['name'])
    # A caller that has NOT been re-rendered still calls and #includes the OLD spelling. After a rename the
    # current name no longer matches it, so the stale caller - exactly the row that needs fixing - is missed.
    # Add the HEAD registry name and HEAD's on-disk stem as aliases.
    hrec = (REG_HEAD.get(t) or {})
    if hrec.get('name'):
        nset.add(hrec['name'])
    if hrec.get('header'):
        nset.add(re.sub(r'\.h$', '', hrec['header']))
    for _e, p, _t in FILES:
        base = os.path.basename(p)[:-2]
        if base.endswith('_' + t):
            nset.add(base[:-(len(t) + 1)])
            nset.add(re.sub(r'_native$', '', base[:-(len(t) + 1)]))
nset = {n for n in nset if re.fullmatch(r'[A-Za-z_]\w*', n or '')}
print('names to look for: %d' % len(nset), flush=True)

# NOT one alternation of ~5,000 names over 21,280 files - that shape cost 40 minutes of CPU with no output in
# pass 199. Extract the call tokens of each file with one cheap pattern and intersect with a SET.
calltok = re.compile(r'(?<![\w])([A-Za-z_]\w*)\s*\(')
# do NOT exclude rows that are themselves changed callees: a unit can be a callee AND a caller, and skipping
# it left 12 files with `too few arguments` after the first repair round (the render is idempotent, and the
# release's render cap bounds the loop).
callers = sorted({e for e, _p, text in FILES
                  if e and (set(calltok.findall(text)) & nset)})
print('callers to re-render: %d' % len(callers), flush=True)
json.dump(callers, open(os.path.join(HERE, 'ent202callers.json'), 'w'))
print('wrote build/ent202callers.json')
