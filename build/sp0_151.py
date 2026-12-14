"""Pass 151: is [sp0] in these 13 rows really the RETURN ADDRESS, or a slot the unit pushed?

The guard at nativeize.py:4519 refuses a store whose address is `sp` with offset 0, on the
grounds that [sp0] is the return address (pass 103 kept the write refused by design and
opened only the READS). That reasoning is only sound if `sp0` in the expression means the
entry stack pointer. If the unit pushed first, the machine's esp is below the entry frame
and the guest's `mov [esp], eax` writes a slot the unit itself created - a real local, not
the return address - and refusing it is an over-refusal.

So for each row print: the vendor statement that stores through sp with offset 0, the
push/pop bookkeeping BEFORE it, and whether the frame walk (the station's own esp walk)
places esp at 0 or below at that line. Read the frame_ptr/frame_used facts the station
computes, do not re-derive them.
"""
import csv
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
print('rows:', len(E), E)

for e in E[:6]:
    vend = I.vendor(e)
    print('=' * 76)
    print('ROW', e)
    lines = vend.splitlines()
    hits = [i for i, ln in enumerate(lines)
            if re.search(r'\bwr(?:8|16|32|rdf32|rdf64)\s*\(\s*(?:sp0\s*\+?\s*0u?|sp0)\s*[,)]', ln)]
    if not hits:
        hits = [i for i, ln in enumerate(lines)
                if re.search(r'\bwr\w*\s*\(\s*sp0\b', ln)]
    print('   storing lines through sp0: %d' % len(hits))
    for i in hits[:3]:
        print('      L%-4d %s' % (i + 1, lines[i].strip()[:150]))
    # pushes before the first such store
    if hits:
        first = hits[0]
        pre = lines[:first]
        pushes = sum(len(re.findall(r'\bg->esp\s*-=|\bwr\w*\s*\(\s*g->esp', l)) for l in pre)
        espwrites = [l.strip()[:110] for l in pre if re.search(r'g->esp\s*(=|\+=|-=)', l)]
        print('   before the first sp0 store: esp-moves seen %d' % len(espwrites))
        for s in espwrites[-4:]:
            print('      esp-move: %s' % s)
        print('   does the unit push anything at all? %s'
              % bool(re.search(r'push|g->esp\s*-=|cow_frame', vend)))
        print('   is there a ret / COW_RET after it? %s'
              % bool(re.search(r'COW_RET|return ', '\n'.join(lines[first:first + 40]))))
    # ask the station what it says now
    del NZ.UNIT_HAZARDS[:]
    r = NZ.transpile(e, vend, I.layout, I.names, I.oracle.get(e, ''), I.REG)
    print('   station now: %s' % ('RENDERS' if (r and r[0])
                                  else ((r[3] if r and len(r) > 3 else '?') or '?')[:80]))
