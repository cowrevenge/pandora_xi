r"""Why did price_x87_229 find no gold row with callees? (pass 229 debug)

The board's 'makes calls' lens says 8,627 units make calls, 72 of them gold and judged on the 32-bit judge. So
gold rows with callees EXIST. My instrument sampled 0 of them, which is the classic blind arm. This asks both
tests on the same rows: the registry-name test (what judge_stubs.caller_callees does) and the #include test
(what the board's lens does).
"""
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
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

n_inc = n_name = n_both = n_none = 0
examples = []
for e in gold:
    p = (JS.native_index().get(e) or {}).get('c')
    if not p or not os.path.isfile(p):
        continue
    t = open(p, encoding='utf-8', errors='replace').read()
    oth_inc = [m.group(2) for m in INC.finditer(t) if m.group(2) != e]
    names = [by_name[n] for n in dict.fromkeys(CALL.findall(t)) if by_name.get(n) and by_name.get(n) != e]
    if oth_inc:
        n_inc += 1
    if names:
        n_name += 1
    if oth_inc and names:
        n_both += 1
    if not oth_inc and not names:
        n_none += 1
        if len(examples) < 5 and '#include' in t:
            examples.append((e, [l.strip() for l in t.splitlines() if l.startswith('#include')][:4]))
print('gold rows %d | include-another-unit %d | name-another-unit %d | both %d | neither %d'
      % (len(gold), n_inc, n_name, n_both, n_none))
print('BY_NAME size', len(by_name), 'registry', len(reg))
for (e, inc) in examples:
    print('  neither:', e, inc)
