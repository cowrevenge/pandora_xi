"""Show the unit's declaration and the shim's call for one arity row, verbatim.

Decides whether the 32-row `arg1/arg2` group is a station bug (the shim not forwarding the lift's own stack
arguments) or my instrument mis-parsing. Print both texts; do not reason about them from a count.
"""
import json
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, HERE)
import shimorder202 as SO                                        # noqa: E402

rows = json.load(open(os.path.join(HERE, 'arity203.json'), encoding='utf-8'))
want = sys.argv[1] if len(sys.argv) > 1 else None
cands = [r for r in rows if 'arg1' in (r['missing_from_call'] or [])]
print('candidates with arg1 omitted: %d' % len(cands))
for r in (cands[:2] if not want else [x for x in rows if x['entry'] == want]):
    e = r['entry']
    got = SO.unit_and_shim(e)
    if not got:
        print('  %s: no unit/shim' % e)
        continue
    unit, shim = got
    print('\n===== %s  declared %d, called %d  tier=%s/%s' %
          (e, r['declared'], r['called'], r['tier'], r['why']))
    us = SO.strip_ws(unit)
    m = re.search(r'(?:void|uint32_t|int|unsigned|int\d+_t)\s+(\w+)\s*\(([^;{]*)\)\s*\{', us, re.S)
    print('  fname     :', m.group(1))
    print('  DECLARES  :', [SO.norm(x) for x in SO.params_of(m.group(2))])
    inner = SO.call_args(SO.strip_ws(shim), m.group(1))
    print('  CALLS     :', [SO.norm(x) for x in SO.params_of(inner)] if inner else None)
    # the shim's own marshalling lines: does it even build a local for the missing name?
    for miss in (r['missing_from_call'] or [])[:4]:
        has = re.search(r'(?m)^\s*(?:const\s+)?\w[\w\s\*]*\b%s\b\s*=' % re.escape(miss), shim)
        print('     missing %-12s marshalled in the shim? %s' % (miss, bool(has)))
    inc = re.search(r'#include\s+"([^"]+)"', shim)
    print('  shim includes:', inc.group(1) if inc else None)
