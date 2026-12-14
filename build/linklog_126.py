"""PASS 126: read the prover's own newest compile/link log for one row - did the link succeed?

The judge takes minutes per row once the link is fixed (it then runs the harness), so the cheap, decisive question
is answered from the prover's log rather than the verdict: does it still say LNK2019 unresolved, or did it get
past the link (LNK1120 gone, no LNK2019 lines) and proceed to the run?
"""
import glob
import os
import re
import time

LOGS = r'D:\Projects\ffxi_disassembly\Cow_kuluu_xi_anything\build\lift_pnx'
files = sorted(glob.glob(os.path.join(LOGS, 'compile_pnx*.log')), key=os.path.getmtime, reverse=True)[:4]
for f in files:
    t = open(f, encoding='utf-8', errors='replace').read()
    ents = sorted(set(re.findall(r'cow_([0-9a-f]{8})\.c', t)))
    lnk2019 = sorted(set(re.findall(r'unresolved external symbol (\w+)', t)))
    other = sorted(set(re.findall(r'(?:error|fatal error) (C\d{4}|LNK\d{4})', t)))
    print('%s  %s' % (os.path.basename(f), time.strftime('%H:%M:%S', time.localtime(os.path.getmtime(f)))))
    print('   entries(%d): %s' % (len(ents), ' '.join(ents[:8])))
    print('   codes: %s' % (', '.join(other) or 'none'))
    print('   unresolved(%d): %s' % (len(lnk2019), ', '.join(lnk2019[:8])))
    if other:
        for l in [x for x in t.splitlines() if 'error' in x][:5]:
            print('     ! %s' % l.strip()[:170])
