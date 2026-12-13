"""What breaks when the 80-bit guard is relaxed, and what would a NARROW relaxation look like?

Measured: relaxing the guard releases 5 of 12 rows clean and leaves 3 throwing an exception, so "remove the
guard" is too crude - it lets through a form the crossing was never written for. Print the exception and, for
every rdf80/wrf80 in these 12 units, the exact call text, so the admissible form can be stated as a condition
(a load/store whose address is already native and whose width the maps cover) instead of a deleted guard.
"""
import collections
import csv
import importlib.util
import json
import os
import re
import sys
import traceback

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
SRC = os.path.join(ROOT, 'tools', 'nativeize.py')
DST = os.path.join(ROOT, 'build', 'dbg_nativeize_copy_118b.py')

text = open(SRC, encoding='utf-8', newline='').read().replace('\r\n', '\n')
guard = """    if re.search(r'(?<![\\w.])(?:rd|wr)f?80\\s*\\(', rest):
        return None, None, None, ('x87 80-bit access not modelled (rdf80/wrf80): there is no 80-bit '
                                  'long double on the x64 target (docs/FLOAT_RULE.md rule 5)')
"""
assert text.count(guard) == 1
text = text.replace(guard, "    # (relaxed for measurement)\n", 1)
open(DST, 'w', encoding='utf-8', newline='').write(text)

sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
spec = importlib.util.spec_from_file_location('dbg_nativeize_copy_118b', DST)
NZ = importlib.util.module_from_spec(spec)
sys.modules['dbg_nativeize_copy_118b'] = NZ
spec.loader.exec_module(NZ)
import build as BD                                              # noqa: E402
import price_callees_52 as P52                                  # noqa: E402

layout, names, oracle = P52.ctx()
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
rows = list(csv.DictReader(open(os.path.join(ROOT, 'build', 'live_refusals_91.csv'),
                                encoding='utf-8', newline='')))
sel = [r for r in rows if '80-bit access not modelled' in (r.get('live_why') or '')]

forms = collections.Counter()
for r in sel:
    e = (r.get('entry') or '').lower().replace('0x', '')
    txt = open(os.path.join(NZ.LIFTED, 'cow_%s.c' % e), encoding='utf-8', errors='replace').read()
    for m in re.finditer(r'\b(rdf80|wrf80)\s*\(', txt):
        i = m.end() - 1
        depth, j = 0, i
        while j < len(txt):
            if txt[j] == '(':
                depth += 1
            elif txt[j] == ')':
                depth -= 1
                if depth == 0:
                    break
            j += 1
        inner = txt[i + 1:j]
        parts = NZ.split_args(inner)
        addr = parts[0].strip() if parts else ''
        # is the ADDRESS already native (no guest tell)?
        native_addr = not re.search(r'\bg\s*->|\bsp0\b|COW_IMG|\brd\d+\(|\bwr\d+\(|\bcow_', addr)
        forms['%s addr-native=%s args=%d' % (m.group(1), native_addr, len(parts))] += 1
    try:
        del NZ.UNIT_HAZARDS[:]
        res = NZ.transpile(e, txt, layout, names, oracle.get(e, ''), REG)
        if not (res and res[0]):
            forms['refused after relax'] += 1
        elif BD.classify(res[0]):
            forms['dirty after relax'] += 1
        else:
            forms['CLEAN after relax'] += 1
    except Exception as exc:
        forms['EXCEPTION %s' % type(exc).__name__] += 1
        if 'shown' not in dir():
            shown = 0
        if shown < 3:
            print('EXCEPTION on %s:' % e)
            traceback.print_exc(limit=4)
            shown += 1

print('\n=== the 80-bit forms in these units ===')
for k, v in forms.most_common(14):
    print('%4d  %s' % (v, k))
