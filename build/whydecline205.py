r"""Print WHY the installed-callee path declines, for one row.

callN_sub is nested inside transpile, so it cannot be monkeypatched from outside. The proven technique is to
copy the station, insert a log statement AT the decision site, and import the copy. The decision site is pass
55's else-branch, which currently throws the reason away: it deletes the problems/hazards callN_sub appended,
because a refusal that is not the last word must not pollute the census. That is right for the record and wrong
for diagnosis - so print them first, gated on an env var, in a COPY only. The station is never touched.

Usage: python build\whydecline205.py <entry>
"""
import io
import json
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
SRC = os.path.join(ROOT, 'tools', 'nativeize.py')
COPY = os.path.join(HERE, 'nativeize_dbg205.py')

text = io.open(SRC, encoding='utf-8', newline='').read()
NL = '\r\n' if '\r\n' in text else '\n'

OLD = ("                        else:" + NL
       + "                            del problems[_pmark55:]" + NL
       + "                            del hazards[_hmark55:]" + NL)
NEW = ("                        else:" + NL
       + "                            if os.environ.get('PNX_WHY205'):" + NL
       + "                                print('[why205] DECLINED target 0x%08x helper=%r' % (addr, helper))" + NL
       + "                                for _m205 in problems[_pmark55:]:" + NL
       + "                                    print('      problem:', str(_m205)[:220])" + NL
       + "                                for _m205 in hazards[_hmark55:]:" + NL
       + "                                    print('      hazard :', str(_m205)[:220])" + NL
       + "                            del problems[_pmark55:]" + NL
       + "                            del hazards[_hmark55:]" + NL)
assert text.count(OLD) == 1, 'decision-site anchor count %d' % text.count(OLD)
io.open(COPY, 'w', encoding='utf-8', newline='').write(text.replace(OLD, NEW, 1))

sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)
os.environ['PNX_WHY205'] = '1'
import nativeize_dbg205 as NZ                                    # noqa: E402
import price_callees_52 as P52                                    # noqa: E402

entry = sys.argv[1]
layout, names, oracle = P52.ctx()
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
t = open(os.path.join(NZ.LIFTED, 'cow_%s.c' % entry), encoding='utf-8', errors='replace').read()
r = NZ.transpile(entry, t, layout, names, oracle.get(entry, ''), REG)
print('render ok:', bool(r and r[0]))
if r and r[0]:
    for m in re.finditer(r'\(uintptr_t\)\s*(0x[0-9a-fA-F]{6,8})u?\s*\)\s*\(', r[0]):
        tgt = m.group(1).lower()[-8:]
        print('   RAW call left to 0x%s  (registry has it: %s)' % (tgt, tgt in REG))
