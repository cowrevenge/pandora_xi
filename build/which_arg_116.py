"""Which ARGUMENT, and which tell, makes the station decline?

Measured fact (build/dbg_declines_116.py): 46 of the 51 rows in the `call target ... not resolvable` class
decline at nativeize.py:934 - the loop that rejects a value still carrying guest plumbing - not at the target
test on :895. The census sentence therefore blames the target for something an argument did.

Print, per row, the offending argument and the tell from _PLUMB that matched, so the next rule fixes the thing
that actually refuses (and so I do not write a target rule for a class that is not about targets).
"""
import collections
import csv
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                          # noqa: E402

TELLS = [(r'\brd\d+\(', 'rd*'), (r'\bwr\d+\(', 'wr*'), (r'\bg\s*->', 'g->'),
         (r'\bsp0\b', 'sp0'), (r'COW_IMG', 'COW_IMG'), (r'\bcow_', 'cow_')]
rows = list(csv.DictReader(open(os.path.join(ROOT, 'build', 'live_refusals_91.csv'),
                                encoding='utf-8', newline='')))
sel = [r for r in rows if 'not resolvable' in (r.get('live_why') or '')]

tally = collections.Counter()
samples = []
for r in sel:
    e = (r.get('entry') or '').lower().replace('0x', '')
    txt = open(os.path.join(NZ.LIFTED, 'cow_%s.c' % e), encoding='utf-8', errors='replace').read()
    for helper in NZ.VTABLE_HELPERS:
        if helper == 'cow_tailcall':
            continue
        for m in re.finditer(r'\b%s\s*\(' % helper, txt):
            i = m.end() - 1
            depth, j = 0, i
            while j < len(txt):
                if txt[j] == '(':
                    depth += 1
                elif txt[j] == ')':
                    depth -= 1
                    if depth == 0:
                        break
                j += 1
            if j >= len(txt):
                continue
            args = [a.strip() for a in NZ.split_args(txt[i + 1:j])]
            if not args or args[0] != 'g':
                continue
            vals = args[2:]
            if helper in ('cow_thiscall', 'cow_thiscall_cdecl'):
                slot, count_txt, explicit = vals[:1], (vals[1] if len(vals) > 1 else ''), vals[2:]
            elif helper in ('cow_cdecl', 'cow_stdcall'):
                slot, count_txt, explicit = [], (vals[0] if vals else ''), vals[1:]
            elif helper == 'cow_fastcall':
                slot, count_txt, explicit = vals[:2], (vals[2] if len(vals) > 2 else ''), vals[3:]
            elif helper == 'cow_call_regs':
                slot, count_txt, explicit = vals[:3], (vals[4] if len(vals) > 4 else ''), vals[5:]
            else:
                continue
            bad = []
            for a in list(slot) + list(explicit) + ([vals[3]] if helper == 'cow_call_regs' else []):
                for pat, nm in TELLS:
                    if re.search(pat, a):
                        bad.append((nm, a[:70]))
                        break
            if not bad:
                continue
            for nm, a in bad:
                tally['%s | helper=%s' % (nm, helper)] += 1
            if len(samples) < 14:
                samples.append((e, helper, bad[:2]))

print('=== the tell that refuses an ARGUMENT ===')
for k, v in tally.most_common(14):
    print('%4d  %s' % (v, k))
print('\n=== samples ===')
for e, helper, bad in samples:
    print('  %s %s' % (e, helper))
    for nm, a in bad:
        print('      %-8s %s' % (nm, a))
