"""Why does 101b3f70 fall out of the adapter disambiguation, when the adapter clearly assigns eax from exactly
one of the two model definitions? Print what each of the two filters kept.
"""
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
VENDOR = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
import nativeize as NZ                                          # noqa: E402

e = sys.argv[1] if len(sys.argv) > 1 else '101b3f70'
txt = open(os.path.join(VENDOR, 'cow_%s.c' % e), encoding='utf-8', errors='replace').read()
i = txt.find('/* COW_ADAPTER BEGIN')
region, tail = txt[:i], txt[i:]
m = re.search(r'/\* COW_ADAPTER BEGIN.*?COW_ADAPTER END\s*\*/', tail, re.S)
adapter = m.group(0) if m else ''
code = re.sub(r'#\s*include[^\n]*', ' ', NZ._strip_comments107(region))
defs = list(NZ.DEF_HEAD107.finditer(code))
print('defs        :', [d.group(2) for d in defs])
called = [d for d in defs if '%s(' % d.group(2) in adapter]
print('called      :', [d.group(2) for d in called])
ret_calls = [d.group(2) for d in called
             if re.search(r'=\s*%s\s*\(' % re.escape(d.group(2)), adapter)
             and re.search(r'rt_return\s*\(\s*g\s*,\s*\w', adapter)]
print('ret_calls   :', ret_calls)
print('adapter has rt_return(g, w...):',
      bool(re.search(r'rt_return\s*\(\s*g\s*,\s*\w', adapter)))
print('adapter tail:')
print(adapter[:1200])
