"""PASS 168 candidate: six rows die on 'the adapter names N of the M definitions: which is the entry'.

adopt_hand_model (:3812-3831) picks the entry as the definition the adapter calls, and when the adapter calls
several it falls back to 'the one whose result is rt_return'ed - and refuses if that does not single one out.
These models cite the instruction address on their own statements (`/* 0x102d815e: ret 0x10 */`). The ENTRY's
body is the only one that can cite the entry address itself. That would be an authority in the file rather
than a guess. This checks, per row: the definitions, whether any of them cites the row's own entry address,
and whether the adapter's call of it is distinguishable at all.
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
import install_127 as I  # noqa: E402

ROWS = list(csv.DictReader(open(os.path.join(HERE, 'live_refusals_91.csv'), encoding='utf-8')))
WHY = {r['entry']: (r.get('live_why') or '') for r in ROWS}
POP = [e for e in WHY if 'which one is the entry' in WHY[e]]
print('rows refused on entry selection: %d' % len(POP))

for e in POP:
    txt = I.vendor(e)
    i = txt.find('/* COW_ADAPTER BEGIN')
    region, tail = txt[:i], txt[i:]
    code = NZ._strip_comments107(region)
    defs = list(NZ.DEF_HEAD107.finditer(code))
    names = [d.group(2) for d in defs]
    called = [n for n in names if '%s(' % n in tail]
    # for each definition, the addresses its own body cites
    body = []
    for k, d in enumerate(defs):
        start = d.start()
        end = defs[k + 1].start() if k + 1 < len(defs) else len(code)
        cites = re.findall(r'0x(10[0-9a-f]{6})', region[start:end])
        body.append((d.group(2), len(cites), e in cites, sorted(set(cites))[:3]))
    print('\n=== 0x%s   defs=%d adapter calls=%d' % (e, len(names), len(called)))
    for n, nc, has_entry, sample in body:
        mark = ' <== CITES THE ENTRY ADDRESS' if has_entry else ''
        print('    %-38s cites=%-3d %s%s' % (n, nc, sample, mark))
    _names = sorted({x for x in re.findall(r'\bcow_\w+\s*\(', tail)} - {'cow_adapter_%s' % e})
    print('    adapter also names: %s' % _names[:6])
    m = re.search(r'COW_CONTRACT[^\n]*', txt)
    print('    contract: %s' % (m.group(0)[:110] if m else 'none'))
