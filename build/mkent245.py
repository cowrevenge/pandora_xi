"""Pass 245: the entry list the GCALL release must re-render.

The brief's own selector: any installed unit whose text matches
`\\(\\((?:uint32_t|void) \\(\\*\\)\\([^()]*\\)\\)\\(uintptr_t\\)`.  At the kit base that was 5,344 units,
and build/control_gcall245.py re-counted exactly 5,344 on this tree, so the census and the brief agree.

Two extra lists come out of the same walk, because the release has to answer for both:
  ent245raw.json      - the rows to render through the protected fixpoint
  ent245gcall.json    - every installed unit that will contain pnx_gcall( after the release (the rows to
                        queue on the 32-bit judge: they are the rows whose verdict is the goal's number)
and a count of rows that reach a raw cast only THROUGH their callees, which the brief also queues.
"""
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
NAT = os.path.join(ROOT, 'src', 'native')

RAW = re.compile(r'\(\((?:uint32_t|void) \(\*\)\([^()]*\)\)\(uintptr_t\)')
GC = re.compile(r'\bpnx_gcall\s*\(')


def main():
    import nativeize as NZ                                   # noqa: E402
    reg = NZ.load_registry()
    raw, already, files_by_entry = [], [], {}
    for base, _d, files in os.walk(NAT):
        if os.path.basename(base) in ('include',):
            continue
        for f in files:
            if not f.endswith('.c'):
                continue
            m = re.search(r'_([0-9a-f]{8})\.c$', f)
            if not m:
                continue
            e = m.group(1)
            p = os.path.join(base, f)
            try:
                t = open(p, encoding='utf-8', errors='replace').read()
            except OSError:
                continue
            files_by_entry.setdefault(e, []).append(p)
            if RAW.search(t):
                raw.append(e)
            elif GC.search(t):
                already.append(e)
    raw = sorted(set(raw))
    already = sorted(set(already))
    # BOTH shapes: build/fx242.py --entries-file reads one entry PER LINE, so a json.dump(..., indent=0)
    # list is a single line and the driver 'released' the pass by rendering nothing. Write the .txt the
    # driver reads, next to the .json everything else consumes.
    open(os.path.join(ROOT, 'build', 'ent245raw.txt'), 'w', encoding='utf-8',
         newline='\n').write('\n'.join(raw) + '\n')
    json.dump(raw, open(os.path.join(ROOT, 'build', 'ent245raw.json'), 'w'), indent=0)
    print('raw-cast rows to render: %d (wrote build/ent245raw.json)' % len(raw))
    print('rows already carrying pnx_gcall: %d' % len(already))

    # rows that reach a raw cast only through their callees: the brief queues these too, because the
    # judge links them into the same exe and their verdict is what the goal counts
    def callees(e):
        hits = set()
        for p in files_by_entry.get(e, []):
            try:
                t = open(p, encoding='utf-8', errors='replace').read()
            except OSError:
                continue
            for h in re.findall(r'#\s*include\s+"[^"]*_([0-9a-f]{8})\.h"', t):
                hits.add(h)
        return hits

    rawset = set(raw) | set(already)
    reach = set()
    frontier = set(rawset)
    for _depth in range(3):
        nxt = set()
        for e, cs in ((e, callees(e)) for e in list(reg) if e not in rawset and e not in reach):
            if cs & frontier:
                nxt.add(e)
        if not nxt:
            break
        reach |= nxt
        frontier = nxt
    queue = sorted(set(raw) | set(already) | reach)
    open(os.path.join(ROOT, 'build', 'ent245gcall.txt'), 'w', encoding='utf-8',
         newline='\n').write('\n'.join(queue) + '\n')
    json.dump(queue, open(os.path.join(ROOT, 'build', 'ent245gcall.json'), 'w'), indent=0)
    print('rows reaching one through callees: %d ; total to queue on the 32-bit judge: %d'
          % (len(reach), len(queue)))
    print('wrote build/ent245gcall.json')
    return 0


if __name__ == '__main__':
    sys.exit(main())
