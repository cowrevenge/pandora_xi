r"""Group the raw-call declines by REASON, over every fault-cell row that still has a raw call to an installed unit.

Pass 205 found the mechanism on 1002da70: the site calls an INSTALLED callee, pass 55 tries the native form, and
`callN_sub` declines with 'callee 0x10028700 declares 2 input(s), the call site supplies 1 (cdecl)', so the
station emits the raw call and the row faults under the judge. Before writing a rule, price which decline reasons
actually hold the population - the brief's 'close them by reason CLASS'.

Uses the instrumented COPY (nativeize_dbg205.py) so the station is untouched. Reports per-reason counts and the
helper families involved, plus how many rows would be released if the UNDER-SUPPLY direction alone were filled
(the direction fill_reg_tail already knows how to handle for other helpers).
"""
import collections
import json
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)
os.environ['PNX_WHY205'] = '1'
import nativeize_dbg205 as NZ                                    # noqa: E402
import price_callees_52 as P52                                    # noqa: E402

layout, names, oracle = P52.ctx()
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
raw_rows = json.load(open(os.path.join(HERE, 'rawcall205.json'), encoding='utf-8'))
LIMIT = int(os.environ.get('LIMIT', '200'))
raw_rows = raw_rows[:LIMIT]
print('asking %d rows that still carry a raw call' % len(raw_rows), flush=True)

reasons = collections.Counter()
helpers = collections.Counter()
per_row = {}
under_only = 0
n = 0
for rec in raw_rows:
    e = rec['entry']
    tgts = [t for t in rec['targets'] if t in REG]      # only targets we actually have
    if not tgts:
        reasons['target not installed (needs a lift first)'] += 1
        continue
    p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
    if not os.path.exists(p):
        reasons['no vendor lift for the row'] += 1
        continue
    seen = []
    _orig_print = print

    def cap(*a, **k):
        s = ' '.join(str(x) for x in a)
        if s.strip().startswith(('problem:', 'hazard :', '[why205]')):
            seen.append(s.strip())
        else:
            _orig_print(*a, **k)
    import builtins
    builtins.print = cap
    try:
        r = NZ.transpile(e, open(p, encoding='utf-8', errors='replace').read(),
                         layout, names, oracle.get(e, ''), REG)
    except Exception as ex:                                  # noqa: BLE001
        builtins.print = _orig_print
        reasons['render raised %s' % type(ex).__name__] += 1
        continue
    builtins.print = _orig_print
    n += 1
    decl = [s for s in seen if s.startswith('problem:')]
    if not decl:
        reasons['declined with no recorded reason'] += 1
    kinds = []
    for s in decl:
        m = re.search(r'(declares \d+ input\(s\), the call site supplies \d+)', s)
        if m:
            kinds.append('arity: ' + m.group(1))
        elif 'float' in s:
            kinds.append('float parameter')
        elif 'not native' in s or 'not in the registry' in s:
            kinds.append('callee not native')
        elif 'register' in s:
            kinds.append('register inputs/outputs')
        elif 'type' in s or 'pointer' in s:
            kinds.append('type crossing')
        else:
            kinds.append('other: ' + s[:60])
    for k in set(kinds):
        reasons[k] += 1
    for s in seen:
        hm = re.search(r"helper=('?\w+'?)", s)
        if hm:
            helpers[hm.group(1)] += 1
    if kinds and all(k.startswith('arity') for k in kinds):
        under_only += 1
    per_row[e] = {'targets': tgts, 'kinds': sorted(set(kinds))}

print('\nrows rendered: %d' % n)
print('decline reasons (rows each):')
for k, v in reasons.most_common(14):
    print('  %-58s %d' % (k[:58], v))
print('\nhelper families seen:', dict(helpers.most_common(8)))
print('\nrows whose ONLY decline is arity (the direction fill_reg_tail can fill): %d' % under_only)
json.dump(per_row, open(os.path.join(HERE, 'declines205.json'), 'w'), indent=1)
print('wrote build/declines205.json')
