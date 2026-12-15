"""Pass 196: group the pnx_frame x fault rows by NAME FAMILY, because the store says they are not 331
different problems.

The listing (build/frame196.py) is dominated by recognisable clusters: MSVC exception-handling fragments
(`*_eh_handler`, `*_eh_unwind`), the file-manager forwarders (`TextInputFiles_*`, `XiFileManager_*`), and the
allocator/CRT wrappers (`cpu_do_malloc_wrapper_inner_step_*`, `call_CoTaskMemAlloc`). A cluster that fails the
same way is one generator rule, which is what Phase 3 wants - and several of these are FULLY COVERED
(blocks=3/3) yet still fault, which means side B leaves side A inside the body, not at the entrance.
"""
import collections
import json
import os
import re

ROOT = os.getcwd()
os.chdir(ROOT)
rows = json.load(open('build/frame196.json', encoding='utf-8'))
st = json.load(open('build/judge/verdicts_x86.json', encoding='utf-8'))


def family(name, entry):
    n = name or ''
    if re.search(r'_eh_(handler|unwind)', n):
        return 'MSVC EH fragment'
    if n.startswith(('TextInputFiles_', 'XiFileManager_', 'XiFileImpl_', 'FsFile')):
        return 'file manager forwarder'
    if 'malloc' in n or 'CoTaskMem' in n or 'Alloc' in n:
        return 'allocator/CRT wrapper'
    if 'forward' in n or 'thunk' in n or 'stub' in n or 'shared_step' in n:
        return 'forwarder / thunk / shared step'
    return 'other'


tab = collections.defaultdict(lambda: {'n': 0, 'full': 0, 'zero': 0, 'loc': [], 'ex': []})
for r in rows:
    f = family(r.get('name'), r['entry'])
    t = tab[f]
    t['n'] += 1
    b = str(r.get('blocks') or '')
    if re.match(r'^0/\d+$', b):
        t['zero'] += 1
    elif '/' in b:
        a, bb = b.split('/')
        if a == bb:
            t['full'] += 1
    t['loc'].append(r['loc'])
    if len(t['ex']) < 5:
        t['ex'].append('%s %s %s' % (r['entry'], b, (r.get('name') or '')[:34]))

print('%-28s %4s %6s %6s %7s  %s' % ('family', 'rows', 'full', 'zero', 'medLoc', 'examples'))
for f, t in sorted(tab.items(), key=lambda kv: -kv[1]['n']):
    locs = sorted(t['loc'])
    med = locs[len(locs) // 2] if locs else 0
    print('%-28s %4d %6d %6d %7d  %s' % (f, t['n'], t['full'], t['zero'], med, '; '.join(t['ex'][:2])))
print()
for f, t in sorted(tab.items(), key=lambda kv: -kv[1]['full']):
    print('%-28s fully covered yet faulting: %d' % (f, t['full']))
