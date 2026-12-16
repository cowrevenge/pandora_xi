r"""Withhold a pass-203 RENAME when any installed file still references the old name.

The rule this enforces: a rename is admissible only when every installed caller of that row can still render.
If some file still `#include`s the old header (or calls the old function name), that file is the one that must
be re-rendered - and if the release already ran and it still says the old name, it is a row the station REFUSES,
so the rename has broken it. Restoring HEAD's pair + registry record puts that row back to its pre-203 state
(the judge-side C2084 it already had): no regression, and the rename lands when the refusing lane is fixed.

Reports every row it withholds so the decision is on the record, not implied.
"""
import json
import os
import re
import subprocess

ROOT = os.path.abspath(os.path.dirname(os.path.dirname(__file__)))
os.chdir(ROOT)
REG = json.load(open('notes/native_registry.json', encoding='utf-8'))
HEAD = json.loads(subprocess.run(['git', 'show', 'HEAD:notes/native_registry.json'],
                                 capture_output=True, text=True, encoding='utf-8').stdout)
FILES = []
for dp, _d, fs in os.walk('src/native'):
    for f in fs:
        if f.endswith('.c'):
            p = os.path.join(dp, f)
            m = re.search(r'_([0-9a-f]{8})\.c$', f)
            FILES.append((m.group(1) if m else None, p,
                          open(p, encoding='utf-8', errors='replace').read()))
print('installed unit files: %d' % len(FILES), flush=True)

# renames this session performed: registry name now ends _native and HEAD's did not
renamed = [e for e in REG
           if str(REG[e].get('name') or '').endswith('_native')
           and not str((HEAD.get(e) or {}).get('name') or '').endswith('_native')]
print('rows renamed by pass 203: %d' % len(renamed), flush=True)

withhold = []
for e in renamed:
    h = HEAD.get(e) or {}
    old_hdr = h.get('header')
    old_name = h.get('name')
    if not old_hdr:
        continue
    pat = re.compile(r'#include\s+"%s"' % re.escape(old_hdr))
    call = re.compile(r'(?<![\w])%s\s*\(' % re.escape(old_name), re.S) if old_name else None
    hit = [os.path.relpath(p, ROOT) for ee, p, t in FILES if ee != e and (pat.search(t) or (call and call.search(t)))]
    if hit:
        withhold.append((e, hit[:3]))

print('renames to withhold: %d' % len(withhold), flush=True)
for e, hit in withhold:
    print('  %s  still referenced by %s' % (e, hit), flush=True)

TREE = subprocess.run(['git', 'ls-tree', '-r', '--name-only', 'HEAD', '--', 'src/native'],
                      capture_output=True, text=True, encoding='utf-8').stdout.splitlines()

DRY = os.environ.get('DRY', '0') == '1'
for e, _hit in withhold:
    if DRY:
        print('  (dry) would withhold %s -> %s' % (e, (HEAD.get(e) or {}).get('name')), flush=True)
        continue
    h = HEAD.get(e) or {}
    old_hdr = h.get('header')
    # drop whatever the release wrote for this entry, then restore HEAD's pair by exact path
    for dp, _d, fs in os.walk('src/native'):
        for f in fs:
            if f.endswith('_%s.c' % e) or f.endswith('_%s.h' % e):
                os.remove(os.path.join(dp, f))
    for line in TREE:
        if line.endswith('_%s.c' % e) or line.endswith('_%s.h' % e):
            subprocess.run(['git', 'checkout', 'HEAD', '--', line], capture_output=True)
            print('    restored %s' % line, flush=True)
    if not any(line.endswith('_%s.c' % e) for line in TREE):
        print('    !! %s has no unit at HEAD either - left with no files' % e, flush=True)
    REG[e] = h
    print('  withheld rename for %s (back to %s)' % (e, h.get('name')), flush=True)

json.dump(REG, open('notes/native_registry.json', 'w', encoding='utf-8'), indent=1, sort_keys=True)

# prove it: nothing may still include a header that does not exist
missing = {}
have = {os.path.basename(p) for p in sum([[os.path.join(dp, f) for f in fs if f.endswith('.h')]
                                          for dp, _d, fs in os.walk('src/native')], [])}
have |= {os.path.basename(os.path.join(dp, f)) for dp, _d, fs in os.walk('types') for f in fs}
have |= {os.path.basename(os.path.join(dp, f)) for dp, _d, fs in os.walk(os.path.join('src', 'native', 'include')) for f in fs}
for e, p, t in FILES:
    for m in re.finditer(r'#include\s+"([^"]+\.h)"', t):
        if os.path.basename(m.group(1)) not in have:
            missing.setdefault(m.group(1), []).append(os.path.relpath(p, ROOT))
print('\nunresolvable includes left: %d' % len(missing))
for k, v in list(missing.items())[:10]:
    print('  %-58s <- %s' % (k, v[:2]))
