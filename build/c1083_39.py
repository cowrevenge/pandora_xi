"""Pass 39: why do 81 rows come back compile:C1083 from the judge when our own gate compiles them?

C1083 is "cannot open include file", and the asymmetry is the clue: build/compile_gate_35.py compiled these very
units at x64 and x86 with 0 failures, so the file is not broken in src/native - it is broken in the tree the judge
assembles. The units include xi_native.h, classes.h, and one header per native callee (`#include "<name>_<e>.h"`).
If a callee header no longer exists - renamed by the CRT rule, or withdrawn by a later run that refused a unit it
had once shipped - the caller has a dangling include and only the judge can see it.

So for the C1083 rows: list every `#include "..."` the unit names and report which ones do not resolve in
src/native (recursively) or in the include dirs the harness supplies. Group by the missing file - one missing
header explains many rows, and that is the difference between a bug and 81 bugs.
"""
import collections
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import build as BD                                              # noqa: E402
import judge_native as JN                                       # noqa: E402

STORE = os.path.join(ROOT, 'build', 'judge', 'verdicts.json')
NATIVE = os.path.join(ROOT, 'src', 'native')
INC = re.compile(r'#include\s+"([^"]+)"')


def main():
    store = json.load(open(STORE, encoding='utf-8'))
    rows = [k for k, v in store.items()
            if isinstance(v, dict) and v.get('tier') == 'nocompile'
            and (v.get('why') or '').startswith('compile:C1083')]
    print('C1083 rows: %d' % len(rows))
    # every header the tree can supply
    have = set()
    for dp, _d, fs in os.walk(NATIVE):
        for f in fs:
            if f.endswith('.h'):
                have.add(f)
    for extra in ('include', 'runtime', 'types'):
        p = os.path.join(ROOT, extra)
        if os.path.isdir(p):
            for dp, _d, fs in os.walk(p):
                for f in fs:
                    if f.endswith('.h'):
                        have.add(f)
    vendor_inc = os.path.join(JN.VENDOR_WORKING, 'layout')
    print('headers available under src/native + include/runtime/types: %d' % len(have))
    # build the file index ONCE. The per-row walk looked correct and was not: `f.endswith('_%s.c' % e)` was
    # fed an entry string that some keys carry with different padding, so 80 of 81 rows were reported as
    # "<unit file not on disk>" when the unit was on disk all along, and the include check below never ran
    # on a single row (a probe that silently skips its own measurement is the failure mode to fear most).
    index = {}
    for dp, _d, fs in os.walk(NATIVE):
        for f in fs:
            if f.endswith('.c'):
                m = re.search(r'_([0-9a-fA-F]{8})\.c$', f)
                if m:
                    index.setdefault(m.group(1).lower().lstrip('0'), os.path.join(dp, f))
    missing = collections.Counter()
    per_row = {}
    for k in rows:
        e = (k or '').lower().replace('0x', '').lstrip('0') or '0'
        path = index.get(e)
        if not path:
            missing['<unit file not on disk>'] += 1
            print('   no unit on disk for %s' % k)
            continue
        txt = open(path, encoding='utf-8', errors='replace').read()
        bad = [h for h in INC.findall(txt) if h not in have and not os.path.exists(os.path.join(ROOT, h))]
        if bad:
            for h in bad:
                missing[h] += 1
            per_row[e] = bad
    print('\nmissing headers (grouped):')
    for h, n in missing.most_common(15):
        print('  %4d  %s' % (n, h))
    if not missing:
        print('  (none resolve missing here - so C1083 comes from something the judge adds, not from the unit)')
    json.dump(per_row, open(os.path.join(ROOT, 'build', 'c1083_39.json'), 'w'), indent=1)
    print('\nwrote build/c1083_39.json (%d rows with a dangling include)' % len(per_row))
    return 0


if __name__ == '__main__':
    sys.exit(main())
