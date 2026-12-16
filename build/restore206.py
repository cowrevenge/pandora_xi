"""PASS 206: restore the callees that broke a station-REFUSED caller, and name their callers.

A row the station refuses cannot be re-rendered, so the only honest repair is to put the callee back to the
version its callers were compiled against (HEAD) and RECORD it as blocked with the refusal that caused it -
the pass-203 precedent, made reproducible. Nothing here hand-edits a unit: it deletes the files the release
wrote and checks the HEAD files out of git, then fixes the registry record from HEAD.

usage: python build\restore206.py <entry> [<entry> ...]      -> restores, prints the callers that must re-render
"""
import io
import json
import os
import re
import shutil
import subprocess
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
REGPATH = os.path.join(ROOT, 'notes', 'native_registry.json')
ENTRIES = [a for a in sys.argv[1:] if not a.startswith('--')]
assert ENTRIES, 'give me the entries to restore'

REG = json.load(io.open(REGPATH, encoding='utf-8'))
HEAD_REG = json.loads(subprocess.run(['git', 'show', 'HEAD:notes/native_registry.json'], cwd=ROOT,
                                     capture_output=True, text=True, encoding='utf-8').stdout or '{}')
HEAD_FILES = subprocess.run(['git', 'ls-tree', '-r', '--name-only', 'HEAD', '--', 'src/native'],
                            cwd=ROOT, capture_output=True, text=True).stdout.split()

# where every entry's files live now (the release may have renamed them)
on_disk = {}
for dp, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
    for f in fs:
        m = re.search(r'_([0-9a-f]{8})\.(c|h)$', f)
        if m:
            on_disk.setdefault(m.group(1), []).append(os.path.join(dp, f))

for e in ENTRIES:
    head_rec = HEAD_REG.get(e)
    print('\n== restore %s' % e)
    if not head_rec:
        print('   NO HEAD registry record - this entry was added by the release; deleting it')
        for p in on_disk.get(e, []):
            os.remove(p)
            print('   deleted %s' % os.path.relpath(p, ROOT))
        REG.pop(e, None)
        continue
    # 1. delete every current file for the entry (any name the release gave it)
    for p in on_disk.get(e, []):
        rel = os.path.relpath(p, ROOT).replace(os.sep, '/')
        if rel in HEAD_FILES:
            continue                                  # HEAD owns this path; git checkout will reset it
        os.remove(p)
        print('   deleted %s' % rel)
    # 2. bring back the HEAD files
    want = [p for p in HEAD_FILES if re.search(r'_%s\.(c|h)$' % e, p)]
    if not want:
        print('   HEAD has no files for it either (the entry was not installed at HEAD)')
    for rel in want:
        if not os.path.exists(os.path.join(ROOT, rel.replace('/', os.sep))):
            r = subprocess.run(['git', 'checkout', 'HEAD', '--', rel], cwd=ROOT,
                               capture_output=True, text=True)
            print('   checkout %s  rc=%d %s' % (rel, r.returncode, (r.stderr or '').strip()[:80]))
        else:
            print('   already present, will be reset: %s' % rel)
    r = subprocess.run(['git', 'checkout', 'HEAD', '--'] + want, cwd=ROOT, capture_output=True, text=True)
    if r.returncode:
        print('   CHECKOUT FAILED: %s' % (r.stderr or '')[:200])
        sys.exit(1)
    # 3. the registry record goes back to HEAD verbatim
    REG[e] = head_rec
    print('   registry record restored: name=%r header=%r' % (head_rec.get('name'), head_rec.get('header')))

json.dump(REG, io.open(REGPATH, 'w', encoding='utf-8'), indent=1, sort_keys=True)
print('\nregistry written (%d entries)' % len(REG))


def callers_of(entries):
    nset = set()
    for e in entries:
        r = HEAD_REG.get(e) or REG.get(e) or {}
        if r.get('name'):
            nset.add(r['name'])
        h = r.get('header') or ''
        if h.endswith('.h'):
            nset.add(os.path.basename(h)[:-2])
        nset.add('%s_native' % os.path.basename(h)[:-2]) if h.endswith('.h') else None
    nset = {x for x in nset if x}
    calltok = re.compile(r'(?<![\w])([A-Za-z_]\w*)\s*\(')
    incl = re.compile(r'#include\s+"[^"]*_(%s)\.h"' % '|'.join(sorted(entries)))
    out = []
    for dp, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
        for f in fs:
            if not f.endswith('.c'):
                continue
            m = re.search(r'_([0-9a-f]{8})\.c$', f)
            if not m or m.group(1) in entries:
                continue
            try:
                text = io.open(os.path.join(dp, f), encoding='utf-8', errors='replace').read()
            except OSError:
                continue
            if (set(calltok.findall(text)) & nset) or incl.search(text):
                out.append(m.group(1))
    return sorted(set(out))


callers = callers_of(ENTRIES)
print('callers that must re-render against the restored callees: %d' % len(callers))
json.dump(callers, io.open(os.path.join(HERE, 'ent206callers.json'), 'w', encoding='utf-8'), indent=0)
print('   -> build/ent206callers.json')
