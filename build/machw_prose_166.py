"""PASS 166 probe: is `writes machine <reg>` really a comment talking about the machine?

The refusal comes from nativeize.py:4911-4917: after the machine-write pass turns `g-><reg> = expr;`
into a through-parameter, ANY surviving `g->\w+ =` condemns the unit - and the search is run on the
text WITH comments. This file already has the scanner for exactly that mistake
(`_strip_c_and_strings`, :3359ff: "A vendor lift is covered in comments that quote the guest
disassembly... Those may contain any parenthesis at all"), and it applies it deliberately elsewhere
("X87_COW_NAMES is asked on comment-blanked text ON PURPOSE: a lift that only MENTIONS cow_fsw in a
comment must not gain three parameters", :4863). The build/166 question: is this class that bug?

Per row: the surviving `g->X =` occurrences in the raw body, and the same count after blanking
comments and strings. A row where the count drops to zero is a unit being refused for PROSE.
"""
import csv
import json
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)
os.chdir(ROOT)

import nativeize as NZ  # noqa: E402
import install_127 as I  # noqa: E402

rows = list(csv.DictReader(open(os.path.join(HERE, 'live_refusals_91.csv'), encoding='utf-8')))
POP = [r['entry'] for r in rows
       if 'writes machine' in (r.get('live_why') or '')
       and 'reads/writes' not in (r.get('live_why') or '')]
print('live rows refused by the machine-write guard: %d  %s' % (len(POP), ' '.join(POP)))

PAT = re.compile(r'g->(\w+)\s*=(?!=)')
out = {}
for e in POP:
    t = I.vendor(e)
    raw = [m.group(0) for m in PAT.finditer(t)]
    blank = NZ._strip_c_and_strings(t)
    incomment = [m.group(0) for m in PAT.finditer(blank)]
    # which ones live only in the prose
    only_prose = len(raw) - len(incomment)
    regs_raw = sorted({m.group(1) for m in PAT.finditer(t)})
    regs_blank = sorted({m.group(1) for m in PAT.finditer(blank)})
    out[e] = {'raw': raw[:8], 'blanked': incomment[:8], 'regs_raw': regs_raw,
              'regs_after_blanking': regs_blank, 'only_prose': only_prose}
    verdict = 'PROSE ONLY' if (raw and not incomment) else (
        'real writes remain: %s' % ','.join(regs_blank) if incomment else 'no writes at all')
    print('\n=== %s  raw=%d after-blanking=%d  -> %s' % (e, len(raw), len(incomment), verdict))
    for s in raw[:3]:
        # show the line so the prose is readable, not just the match
        i = t.find(s)
        ls = t.rfind('\n', 0, i) + 1
        le = t.find('\n', i)
        print('     %-28s | line: %s' % (s, t[ls:min(le, ls + 120)].strip()))
json.dump(out, open(os.path.join(HERE, 'machw_prose_166.json'), 'w', encoding='utf-8'), indent=1)
n_prose = sum(1 for v in out.values() if v['raw'] and not v['blanked'])
print('\nrows whose surviving machine write is ONLY in a comment: %d of %d' % (n_prose, len(POP)))
print('wrote build/machw_prose_166.json')
