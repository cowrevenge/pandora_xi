"""Pass 83 pricing: dependency rows whose callees are NOW native.

The census is a snapshot of refusals (tools/nativeize.py drops a row once it transpiles), so a row recorded
as blocked on `callee 0xX not native yet` is stale the moment somebody installs 0xX - and passes 73-82
shipped ~600 units, which will have flipped a lot of those. This is the pass-79 lesson: the cheapest large
class in this tree is often an UNRUN GENERATOR, not a missing rule.

A row counts only if EVERY dependency it names is installed in the registry (a partial set would be asked
and refused for the remaining one, and if it then shipped for a different reason this pass would be
credited for something it did not do).

Run:  python build/price_dep_83.py   -> build/reask_83.json + a printed breakdown
"""
import collections
import csv
import json
import os
import re

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
CENSUS = os.path.join(ROOT, 'build', 'native_refusals.csv')
REG = os.path.join(ROOT, 'notes', 'native_registry.json')
VENDOR = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
OUT = os.path.join(ROOT, 'build', 'reask_83.json')
DEP_RE = re.compile(r'(?:callee|bridge target) (0x[0-9a-f]{4,9})')


def main():
    reg = json.load(open(REG, encoding='utf-8'))
    installed = {str(k).lower().rjust(8, '0') for k in reg}
    rows = list(csv.DictReader(open(CENSUS, encoding='utf-8', errors='replace')))
    want = [r for r in rows if 'not native yet' in (r.get('why') or '')]
    print('census rows naming a not-native dependency: %d' % len(want))
    ready = []
    missing = collections.Counter()
    partial = 0
    for r in want:
        deps = sorted({m.lower().replace('0x', '').rjust(8, '0')
                       for m in DEP_RE.findall(r['why'])})
        if not deps:
            continue
        if all(d in installed for d in deps):
            e = r['entry'].lower().rjust(8, '0')
            if os.path.exists(os.path.join(VENDOR, 'cow_%s.c' % e)):
                ready.append(e)
        else:
            partial += 1
            for d in deps:
                if d not in installed:
                    missing[d] += 1
    ready = sorted(set(ready))
    json.dump(ready, open(OUT, 'w', encoding='utf-8'), indent=0)
    print('READY to re-ask (every dependency installed now): %d  -> %s'
          % (len(ready), os.path.relpath(OUT, ROOT)))
    print('still waiting on at least one callee: %d' % partial)
    print('\nthe callees that still gate rows (and whether THEY have a vendor lift):')
    for d, n in missing.most_common(14):
        has = os.path.exists(os.path.join(VENDOR, 'cow_%s.c' % d))
        print('  %5d rows  %s  vendor lift=%s  installed=%s'
              % (n, '0x' + d, 'yes' if has else 'NO', d in installed))
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
