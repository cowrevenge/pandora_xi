"""Why is a LITERAL indirect target still refused?

Pass 70 taught find_bridge_sites the vendor's 9-argument indirect form and accepted a literal target in three
spellings (0x.., COW_IMG(0x..), COW_IMG(COW_ADDR_LIFT_<hex>)). Yet 43 rows still say `an indirect bridge to a
target this pass cannot name (COW_IMG(0x10045800u))` - a literal. Either the census is stale (the row was last
asked before pass 70), or the acceptance does not actually match what the lift writes.

Print the vendor's own indirect statement for the affected rows and ask the CURRENT find_bridge_sites whether it
sees a site at all. If the generator sees no site, the clause is stale and a re-ask pays; if it sees a site and
still refuses, the shape is different from what pass 70 coded and that is the bug to fix.
"""
import csv
import io
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
CENSUS = os.path.join(ROOT, 'build', 'native_refusals.csv')
VENDOR = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')

targets = []
for r in csv.DictReader(io.open(CENSUS, encoding='utf-8', newline='')):
    w = r.get('why') or ''
    if 'indirect bridge' in w and 'COW_IMG(' in w:
        e = (r.get('entry') or '').lower().replace('0x', '').lstrip('0').rjust(8, '0')
        targets.append((e, w))
targets = sorted(set(targets))
print('rows with a literal COW_IMG indirect target: %d' % len(targets))
for e, w in targets[:4]:
    p = os.path.join(VENDOR, 'cow_%s.c' % e)
    print('\n=== row %s' % e)
    print('   census: %s' % w[:150])
    if not os.path.exists(p):
        print('   NO VENDOR LIFT')
        continue
    txt = open(p, encoding='utf-8', errors='replace').read()
    for m in re.finditer(r'cow_bridge_indirect\s*\(', txt):
        i = m.end()
        depth = 1
        j = i
        while j < len(txt) and depth:
            if txt[j] == '(':
                depth += 1
            elif txt[j] == ')':
                depth -= 1
            j += 1
        print('   lift  : %s' % ' '.join(txt[m.start():j].split())[:230])
        break
    else:
        print('   no cow_bridge_indirect in the lift at all (stale census?)')
