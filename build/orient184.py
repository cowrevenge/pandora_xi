"""Pass 184 orientation: what is at 0x1006adb0, and who calls it?

43 census rows refuse with `callee 0x1006adb0 not native yet (cow_tailcall)`, yet the address has NO vendor lift
(0x1006ad90 is followed by 0x1006adc0), so the dependency lane cannot be unblocked by installing anything. The
question this answers: is that address a real function the vendor missed, a second entry inside a lifted
function, or a thunk whose bytes we can read?
"""
import json
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)
import nativeize as NZ                                             # noqa: E402

TARGET = '1006adb0'


def main():
    rows = []
    with open(os.path.join(HERE, 'live_refusals_91.csv'), encoding='utf-8', errors='replace') as fh:
        for line in fh:
            m = re.match(r'^([0-9a-f]{8}),(.*$)', line.strip())
            if m and TARGET in m.group(2):
                rows.append((m.group(1), m.group(2)))
    print('rows naming the address: %d' % len(rows))
    if rows:
        print('sample refusal: %s' % rows[0][1][:600])
    callers = [e for (e, _w) in rows]

    # how do the callers name it?
    kinds = {}
    for e in callers[:43]:
        p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
        if not os.path.isfile(p):
            continue
        t = open(p, encoding='utf-8', errors='replace').read()
        for m in re.finditer(r'(cow_\w+|rt_\w+)\s*\([^;]{0,160}?0x%s' % TARGET, t):
            k = m.group(1)
            kinds[k] = kinds.get(k, 0) + 1
        for m in re.finditer(r'^.*0x%s.*$' % TARGET, t, re.M):
            pass
    print('call helpers used for it: %s' % kinds)

    # print the actual call lines from three callers
    for e in callers[:3]:
        p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
        if not os.path.isfile(p):
            continue
        t = open(p, encoding='utf-8', errors='replace').read()
        print('\n--- caller cow_%s.c ---' % e)
        for m in re.finditer(r'^.*0x%s.*$' % TARGET, t, re.M):
            print('  %s' % m.group(0).strip()[:200])
        mt = re.search(r'COW_CONTRACT[^\n]*', t)
        if mt:
            print('  %s' % mt.group(0)[:160])

    # is the address inside a lifted neighbour? read the neighbours' own addresses
    print('\n--- neighbours on disk ---')
    for off in range(0x1006ad80, 0x1006ae10, 0x10):
        p = os.path.join(NZ.LIFTED, 'cow_%x.c' % off)
        if os.path.isfile(p):
            t = open(p, encoding='utf-8', errors='replace').read()
            size = len(t)
            mt = re.search(r'COW_CONTRACT[^\n]*', t)
            ends = sorted(set(int(x, 16) for x in re.findall(r'0x(1006a[0-9a-f]{3})', t)))
            print('  cow_%x.c (%d bytes) %s' % (off, size, (mt.group(0)[:90] if mt else '')))
            print('     addresses mentioned: %s' % ['0x%x' % a for a in ends[:12]])

    # names tables
    for rel in ('names/original_names/oracle.jsonl', 'names/name_table/names_lookup.csv'):
        p = os.path.join(NZ.VENDOR, rel)
        if not os.path.isfile(p):
            continue
        hits = []
        with open(p, encoding='utf-8', errors='replace') as fh:
            for line in fh:
                if TARGET in line.lower() or '1006ad' in line.lower():
                    hits.append(line.strip()[:200])
        print('\n%s: %d hit(s) around 0x1006ad__' % (rel, len(hits)))
        for h in hits[:10]:
            print('   %s' % h)
    return 0


if __name__ == '__main__':
    sys.exit(main())
