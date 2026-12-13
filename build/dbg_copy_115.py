"""Make a PRINTING COPY of the transpiler to see what callN_sub is actually told for these two rows.

tools/nativeize.py is not touched: this writes build/dbg_nativeize_copy_115.py, which is the shipping file
with one print inserted at the top of the cow_tailcall branch, and imports it as a module. That is the only
honest way to see `in_return` - it is a closure local, so nothing outside can hook it.
"""
import importlib.util
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
SRC = os.path.join(ROOT, 'tools', 'nativeize.py')
DST = os.path.join(ROOT, 'build', 'dbg_nativeize_copy_115.py')

text = open(SRC, encoding='utf-8', newline='').read().replace('\r\n', '\n')
anchor = "        _tail_outs = set()\n"
assert text.count(anchor) == 1, text.count(anchor)
probe = ("        import sys as _s115; _f115=_s115._getframe(1); "
         "print('   [probe] callN_sub helper=%s tgt=%08x in_return=%r tail_semi=%r out_regs=%r "
         'caller_line=%d' % (helper, tgt, in_return, tail_semi, sorted(out_regs), _f115.f_lineno), "
         "file=__import__('sys').stderr)\n")
text = text.replace(anchor, probe + anchor, 1)
open(DST, 'w', encoding='utf-8', newline='').write(text)

sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
spec = importlib.util.spec_from_file_location('dbg_nativeize_copy_115', DST)
NZ = importlib.util.module_from_spec(spec)
spec.loader.exec_module(NZ)
import build as BD                                              # noqa: E402
import price_callees_52 as P52                                  # noqa: E402

layout, names, oracle = P52.ctx()
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
for e in sys.argv[1:]:
    print('==== %s' % e)
    txt = open(os.path.join(NZ.LIFTED, 'cow_%s.c' % e), encoding='utf-8', errors='replace').read()
    del NZ.UNIT_HAZARDS[:]
    r = NZ.transpile(e, txt, layout, names, oracle.get(e, ''), REG)
    print('   emits=%s' % bool(r and r[0]))
    if r and r[0]:
        for m in re.finditer(r'\breturn\b', r[0]):
            print('     %r' % r[0][m.start():m.start() + 120])
