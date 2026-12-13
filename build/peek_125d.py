"""Pass 125: read the poisoned prover log and the two competing definitions.

Prints: each compile log with its mtime and the error lines (so we see which chunks were compiled AFTER
pass 120 added the class, and which codes actually killed them); the two definitions of CowFrameNetClock
(ours in types/classes.h, the vendor's in vendor/cow_ffxi_disassembly/layout/structs.h); and every #include
line of the six installed units that name the tag (so we can see which TU pulls both headers in).
"""
import glob
import os
import re
import time

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
LOGS = r'D:\Projects\ffxi_disassembly\Cow_kuluu_xi_anything\build\lift_pnx'

print('=== prover compile logs (name | mtime | entries compiled | error lines) ===')
for f in sorted(glob.glob(os.path.join(LOGS, 'compile_pnx*.log')),
                key=os.path.getmtime, reverse=True)[:12]:
    t = open(f, encoding='utf-8', errors='replace').read()
    ents = sorted(set(re.findall(r'cow_([0-9a-f]{8})\.c', t)))
    errs = [l.strip()[:180] for l in t.splitlines() if ' error ' in l or 'fatal error' in l]
    print('\n%s  %s' % (os.path.basename(f), time.strftime('%m-%d %H:%M', time.localtime(os.path.getmtime(f)))))
    print('   entries(%d): %s' % (len(ents), ' '.join(ents[:12])))
    for e in errs[:8]:
        print('   ! %s' % e)
    if len(errs) > 8:
        print('   ... %d more error lines' % (len(errs) - 8))

print('\n=== our definition (types/classes.h) ===')
ch = open(os.path.join(ROOT, 'types', 'classes.h'), encoding='utf-8', errors='replace').read()
i = ch.find('struct CowFrameNetClock {')
print(ch[max(0, i - 260):i + 700] if i >= 0 else '(not found)')

print('\n=== the vendor definition (vendor/cow_ffxi_disassembly/layout/structs.h) ===')
vs = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'layout', 'structs.h')
t = open(vs, encoding='utf-8', errors='replace').read()
j = t.find('CowFrameNetClock')
# back up to the start of the declaration
k = t.rfind('typedef struct', 0, j)
if k < 0:
    k = t.rfind('struct CowFrameNetClock', 0, j + 30)
print(t[k:k + 900] if k >= 0 else '(not found)')

print('\n=== installed units naming the tag: their includes ===')
for p in glob.glob(os.path.join(ROOT, 'src', 'native', '*', '*.c')):
    s = open(p, encoding='utf-8', errors='replace').read()
    if not re.search(r'(?<![\w.])CowFrameNetClock\b', s):
        continue
    print('\n%s' % os.path.relpath(p, ROOT))
    for m in re.finditer(r'(?m)^#include.*$', s):
        print('   %s' % m.group(0))
    for m in re.finditer(r'(?m)^.*CowFrameNetClock.*$', s):
        print('     > %s' % m.group(0).strip()[:150])
