"""A PRINTING COPY of the transpiler: what does each station ACTUALLY see for one row?

The census, the vendor text and the emitted text are three different representations of the same call site, and
my last two probes each asked the wrong one. So instrument the shipping file itself (a copy, tools/nativeize.py
untouched): log every time call_through_target is asked, and every time call_site_indirect_plan declines a
cow_thiscall, with the target expression as it stands AT THAT MOMENT in the pipeline. That separates "the site
was never offered" from "it was offered and the predicate said no", which no static reading of the vendor file
can answer.
"""
import importlib.util
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
SRC = os.path.join(ROOT, 'tools', 'nativeize.py')
DST = os.path.join(ROOT, 'build', 'dbg_nativeize_copy_116.py')

text = open(SRC, encoding='utf-8', newline='').read().replace('\r\n', '\n')

# log call_through_target decisions
a1 = "    e = (expr or '').strip()\n    if not e or _PLUMB.search(e) or not _balanced_enough(e):\n        return None\n"
assert text.count(a1) == 1, ('a1', text.count(a1))
b1 = ("    e = (expr or '').strip()\n"
      "    _L116 = getattr(sys.modules[__name__], '_LOG116', None)\n"
      "    if _L116 is not None:\n"
      "        _L116.append(('call_through_target', e[:120],\n"
      "                      'plumbing=%s balanced=%s' % (bool(_PLUMB.search(e)), _balanced_enough(e))))\n"
      + a1)
text = text.replace(a1, b1, 1)

# log call_site_indirect_plan declines
a2 = "    if _PLUMB.search(tgt):\n        return None\n"
assert text.count(a2) == 1, ('a2', text.count(a2))
b2 = ("    if _PLUMB.search(tgt):\n"
      "        _L116b = getattr(sys.modules[__name__], '_LOG116', None)\n"
      "        if _L116b is not None:\n"
      "            _L116b.append(('plan-declines-plumbing', helper, tgt[:120]))\n"
      "        return None\n")
text = text.replace(a2, b2, 1)

open(DST, 'w', encoding='utf-8', newline='').write(text)

sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
spec = importlib.util.spec_from_file_location('dbg_nativeize_copy_116', DST)
NZ = importlib.util.module_from_spec(spec)
sys.modules['dbg_nativeize_copy_116'] = NZ
spec.loader.exec_module(NZ)
import price_callees_52 as P52                                  # noqa: E402

layout, names, oracle = P52.ctx()
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
for e in sys.argv[1:]:
    txt = open(os.path.join(NZ.LIFTED, 'cow_%s.c' % e), encoding='utf-8', errors='replace').read()
    NZ._LOG116 = []
    del NZ.UNIT_HAZARDS[:]
    r = NZ.transpile(e, txt, layout, names, oracle.get(e, ''), REG)
    log = NZ._LOG116
    NZ._LOG116 = None
    print('==== %s emits=%s ; %d decision(s) logged' % (e, bool(r and r[0]), len(log)))
    for row in log[:14]:
        print('   %s' % (row,))
    if not (r and r[0]):
        print('   why: %s' % ((r[3] if r and len(r) > 3 else '') or '')[:300])
