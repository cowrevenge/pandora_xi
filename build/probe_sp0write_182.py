"""Pass 182: what do the 13 `writes [sp0], the return address` rows actually write there?

Pass 103 admitted a READ of [sp0] as a frame input (`frame_args[0]`, seeded by the shim with
rd32(g->esp + 0x0u)) and deliberately left the WRITES refused - "18 WRITE and stay refused by design". Before
either accepting that or overriding it, look at the text. There are two very different shapes that both spell as
a write to [sp0]:

  * a push the lift spelled as a write (the guest pushed a word before a call, so the word at sp0 is scratch the
    caller owns for that call) - then a frame write is faithful, and the callee may even read it back; and
  * a real overwrite of the return address (the guest storing through esp), which a native unit must not model by
    writing the host's return path.

Print, per row: every line that writes at sp0 offset 0 from the VENDOR text, with the surrounding statements, so
the shape is visible; and the station's own sentence for the row. Then the decision is made on evidence and
written down.
"""
import csv
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)
os.chdir(ROOT)

import nativeize as NZ  # noqa: E402

LIFTED = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
rows = [r for r in csv.reader(open(os.path.join(HERE, 'live_refusals_91.csv'), encoding='utf-8')) if len(r) > 1]
FAM = [r for r in rows if 'writes [sp0]' in r[1]]
print('=== family: %d rows' % len(FAM))

for e, why in FAM:
    p = os.path.join(LIFTED, 'cow_%s.c' % e)
    if not os.path.exists(p):
        print('\n-- %s: no vendor lift' % e)
        continue
    t = open(p, encoding='utf-8', errors='replace').read()
    lines = t.splitlines()
    hits = [i for i, l in enumerate(lines)
            if re.search(r'wr32\s*\(\s*sp0\s*(?:\+\s*0u?\s*)?\s*,' , l) or re.search(r'wr32\s*\(\s*COW_ENTRY_SP0\(g\)\s*,', l)]
    contract = re.search(r'COW_CONTRACT[^\n]*', t)
    calls = len(re.findall(r'\b(?:cow_thiscall|cow_cdecl|cow_stdcall|cow_fastcall|cow_call_regs|cow_tailcall)\s*\(', t))
    print('\n-- %s  contract=%s  guest calls=%d  writes-at-sp0=%d'
          % (e, (contract.group(0).strip() if contract else '-'), calls, len(hits)))
    for i in hits[:3]:
        lo, hi = max(0, i - 2), min(len(lines), i + 3)
        for j in range(lo, hi):
            mark = '>>' if j == i else '  '
            print('   %s %s' % (mark, lines[j].strip()[:130]))
        print('   ..')
