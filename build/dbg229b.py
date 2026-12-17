r"""The 72 gold rows the board counts as 'makes calls' name another unit - my name test said zero. Print one."""
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import judge_stubs as JS                                          # noqa: E402

st = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
gold = [e for e in st if (st[e] or {}).get('tier') == 'gold']
INC = re.compile(r'#include\s+"([A-Za-z0-9_]+_([0-9a-f]{8})\.h)"')
CALL = re.compile(r'(?<![\w.])([A-Za-z_]\w*)\s*\(')
reg = JS.registry()
by_name = {}
for e, x in reg.items():
    nm = (x or {}).get('name')
    if nm:
        by_name.setdefault(nm, e)
idx = JS.native_index()
shown = 0
for e in gold:
    p = (idx.get(e) or {}).get('c')
    if not p or not os.path.isfile(p):
        continue
    t = open(p, encoding='utf-8', errors='replace').read()
    oth = [m.group(2) for m in INC.finditer(t) if m.group(2) != e]
    if not oth:
        continue
    names = list(dict.fromkeys(CALL.findall(t)))
    print('=== gold caller', e, p)
    print('  includes other units:', oth)
    print('  callee registry names:', [ (reg.get(c) or {}).get('name') for c in oth ])
    print('  call names found     :', names[:12])
    print('  reverse-lookup hits  :', [n for n in names if n in by_name][:12])
    print('  by_name has the callee name?',
          [(c, (reg.get(c) or {}).get('name') in by_name) for c in oth])
    shown += 1
    if shown >= 3:
        break
