"""Measure the decline AT THE STATIONS MOMENT, not in the vendor text.

build/which_arg_116.py read the vendor lift, where nothing has been crossed yet, so it counted `rd32(` and
`sp0` that the pipeline had already rewritten by the time the station asked. This patches a COPY of
nativeize.py at the one line that refuses 46 of the 51 rows (:933, the loop over the sites values) and logs,
in the shipping code, the argument text and the tell that matched.

    python build/dbg_argfail_116.py
"""
import collections
import csv
import importlib.util
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
SRC = os.path.join(ROOT, 'tools', 'nativeize.py')
DST = os.path.join(ROOT, 'build', 'dbg_nativeize_copy_116c.py')

orig = open(SRC, encoding='utf-8', newline='').read().replace('\r\n', '\n')
anchor = """    for _a in list(args) + list(explicit) + list(dropped):
        if _PLUMB.search(_a) or not _balanced_enough(_a):
            return None
"""
assert orig.count(anchor) == 1, orig.count(anchor)
repl = """    for _a in list(args) + list(explicit) + list(dropped):
        if _PLUMB.search(_a) or not _balanced_enough(_a):
            _L = globals().get('_LOG116')
            if _L is not None:
                _tells = [n for p, n in ((r'\\brd\\d+\\(', 'rd*'), (r'\\bwr\\d+\\(', 'wr*'),
                                          (r'\\bg\\s*->', 'g->'), (r'\\bsp0\\b', 'sp0'),
                                          ('COW_IMG', 'COW_IMG'), ('\\bcow_', 'cow_'))
                          if re.search(p, _a)]
                _L.append((helper, tuple(_tells) or ('unbalanced',), _a[:110]))
            return None
"""
new = orig.replace(anchor, repl, 1)
open(DST, 'w', encoding='utf-8', newline='').write(new)

sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
spec = importlib.util.spec_from_file_location('dbg_nativeize_copy_116c', DST)
NZ = importlib.util.module_from_spec(spec)
sys.modules['dbg_nativeize_copy_116c'] = NZ
spec.loader.exec_module(NZ)
import price_callees_52 as P52                                  # noqa: E402

layout, names, oracle = P52.ctx()
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
rows = list(csv.DictReader(open(os.path.join(ROOT, 'build', 'live_refusals_91.csv'),
                                encoding='utf-8', newline='')))
sel = [r for r in rows if 'not resolvable' in (r.get('live_why') or '')]

tally = collections.Counter()
args_seen = collections.Counter()
first = {}
for r in sel:
    e = (r.get('entry') or '').lower().replace('0x', '')
    txt = open(os.path.join(NZ.LIFTED, 'cow_%s.c' % e), encoding='utf-8', errors='replace').read()
    NZ._LOG116 = []
    try:
        del NZ.UNIT_HAZARDS[:]
        NZ.transpile(e, txt, layout, names, oracle.get(e, ''), REG)
    except Exception:                                            # noqa: BLE001
        pass
    log = NZ._LOG116
    NZ._LOG116 = None
    for helper, tells, a in set(log):
        key = '%s | %s' % (helper, ','.join(tells))
        tally[key] += 1
        args_seen[re.sub(r'0x[0-9a-fA-F]+', 'N', a)[:88]] += 1
        first.setdefault(key, (e, a))

print('rows: %d' % len(sel))
print('\n=== what the station actually refuses, at its own moment ===')
for k, v in tally.most_common(12):
    e, a = first[k]
    print('%4d rows  %-40s  e.g. %s: %s' % (v, k, e, a[:90]))
print('\n=== the offending argument shapes ===')
for k, v in args_seen.most_common(10):
    print('%4d  %s' % (v, k))
json.dump({'tally': dict(tally)}, open(os.path.join(ROOT, 'build', 'argfail_116.json'), 'w'), indent=1)
print('\nwrote build/argfail_116.json')
