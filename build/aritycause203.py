"""Is the arity group one cause: the shim's entry function collides with the unit's own function name?

Diagnosis on 1002ac60: the shim `#include`s our unit (which defines `LookAt_8KzObjectFPfP6KzElemi` with 28
parameters) and then DEFINES `void LookAt_8KzObjectFPfP6KzElemi(Guest* g)` for the vendor adapter to call - same
name, two signatures, which is C2084/C2197 territory and why these rows never reach a verdict. If that holds for
most of the 92, it is one rule; if not, the label is a wrapper over several causes and must not be sold as one.
"""
import collections
import json
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, HERE)
import shimorder202 as SO                                        # noqa: E402

rows = json.load(open(os.path.join(HERE, 'arity203.json'), encoding='utf-8'))
kinds = collections.Counter()
same = []
for r in rows:
    e = r['entry']
    got = SO.unit_and_shim(e)
    if not got:
        kinds['no unit/shim on disk'] += 1
        continue
    unit, shim = got
    m = re.search(r'(?:void|uint32_t|int|unsigned|int\d+_t)\s+(\w+)\s*\(([^;{]*)\)\s*\{',
                  SO.strip_ws(unit), re.S)
    if not m:
        kinds['cannot parse unit definition'] += 1
        continue
    fname = m.group(1)
    s = SO.strip_ws(shim)
    # does the shim DEFINE a function of that same name (rather than only calling it)?
    defs = re.findall(r'(?m)^\s*(?:void|uint32_t|int|static\s+void)\s+%s\s*\(' % re.escape(fname), s)
    if defs:
        kinds['COLLISION: shim defines the unit name too'] += 1
        same.append(e)
    else:
        # then the call simply omits arguments - a different defect
        inner = SO.call_args(s, fname)
        if inner is None:
            kinds['no call of it in the shim'] += 1
        else:
            kinds['call omits args (no name collision)'] += 1
print('arity rows: %d' % len(rows))
for k, v in kinds.most_common():
    print('  %-46s %d' % (k, v))
gold = [e for e in same if (SO.STORE.get(e) or {}).get('tier') == 'gold']
print('collision rows: %d   gold among them: %d' % (len(same), len(gold)))
print('sample:', same[:10])
json.dump(same, open(os.path.join(HERE, 'arity_collision203.json'), 'w'), indent=1)
