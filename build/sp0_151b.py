"""Pass 151: find the access that trips the [sp0] guard, using the station's OWN resolver.

build/sp0_151.py looked for `wr32(sp0, ...)` and found none, so the store that trips the
guard is written in a shape my regex could not see (the station uses a balanced-paren
scanner, find_accesses, precisely because regexes cannot). Ask the station: run
find_accesses + _frame_addr over the text the frame pass is working on, and print every
access whose resolved offset is 0 on root 'sp', with the surrounding lines and the push/pop
bookkeeping above it. That answers the only question that matters: is that word the return
address, or a slot this unit pushed?
"""
import csv
import inspect
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                           # noqa: E402
import install_127 as I                                          # noqa: E402

rows = list(csv.DictReader(open(os.path.join(HERE, 'live_refusals_91.csv'), encoding='utf-8')))
E = [r['entry'] for r in rows if (r.get('live_why') or '').startswith('writes [sp0]')]

print('_frame_addr is module level? %s' % hasattr(NZ, '_frame_addr'))
print('find_accesses is module level? %s' % hasattr(NZ, 'find_accesses'))
if hasattr(NZ, '_frame_addr'):
    print(inspect.signature(NZ._frame_addr))

for e in E[:5]:
    vend = I.vendor(e)
    print('=' * 76)
    print('ROW', e)
    # every write through anything that mentions sp0 or g->esp
    for m in re.finditer(r'\b(wr(?:8|16|32|rdf32|rdf64))\s*\(([^;]{0,120}?)\)\s*;', vend):
        base = m.group(2).split(',')[0]
        if re.search(r'\bsp0\b|g->esp|\bframe\b', base):
            print('   STORE %-10s base=%-34s full=%s' % (m.group(1), base.strip()[:34],
                                                         m.group(0)[:120]))
    if hasattr(NZ, 'find_accesses') and hasattr(NZ, '_frame_addr'):
        found = []
        for op, args, s, en in NZ.find_accesses(vend):
            if not args or op not in ('wr32', 'wr16', 'wr8', 'wrf32', 'wrf64'):
                continue
            li = vend.count('\n', 0, s)
            try:
                expr, off, root = NZ._frame_addr(args[0], li)
            except Exception:                                    # noqa: BLE001
                continue
            if off == 0 and root == 'sp':
                found.append((op, args[0], li))
        print('   the station resolves %d store(s) to offset 0 on root sp' % len(found))
        for op, a, li in found[:3]:
            lines = vend.splitlines()
            print('      line %d: %s(%s)' % (li + 1, op, a[:60]))
            for j in range(max(0, li - 3), min(len(lines), li + 2)):
                print('        %s%4d| %s' % ('>' if j == li else ' ', j + 1,
                                             lines[j].strip()[:120]))
    # pushes above the first such store, from the vendor text
    pushlines = [l.strip()[:110] for l in vend.splitlines()
                 if re.search(r'g->esp\s*(=|\+=|-=)|cow_frame\s*\(|push', l)]
    print('   esp bookkeeping lines in the lift: %d' % len(pushlines))
    for p in pushlines[:4]:
        print('      %s' % p)
