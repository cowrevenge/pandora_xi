"""Pass 233: what does the judge actually compare for each return kind, and can a stub deliver it?

The authority is the vendor's own table (read-only judge2.RET_KINDS), not my memory of it: for each kind in this lane
print the mask and the esp field, and for each callee print what its published header returns (the callers were
compiled against THAT, so a stub that disagrees is a conflicting declaration in the judge TU) and whether it declares
the x87 view - because for f32/f64 the value the original returns lives in st(0), which only reaches the caller if the
callee declares the pair that pass 232 copies back.
"""
import collections
import json
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import judge_stubs as JS                                          # noqa: E402

VENDOR = os.environ.get('COW_VENDOR_WORKING', r'D:\Projects\ffxi_disassembly\Cow_kuluu_xi_anything')
p = os.path.join(VENDOR, 'tools', 'cow', 'judge2.py')
txt = open(p, encoding='utf-8', errors='replace').read()
m = re.search(r'RET_KINDS\s*=\s*\{(.*?)\}', txt, re.S)
print('vendor judge2.RET_KINDS:')
for line in (m.group(1) if m else '').splitlines():
    if line.strip():
        print('   ', line.strip())
REG = JS.registry()
idx = JS.native_index()
split = json.load(open(os.path.join(HERE, 'x87split232.json'), encoding='utf-8'))
by_kind = collections.defaultdict(list)
for c in split['kind_callees']:
    by_kind[(REG.get(c) or {}).get('ret')].append(c)
for k in ('strict', 'f32', 'f64', 'u64'):
    cs = by_kind.get(k) or []
    views = 0
    hdrs = collections.Counter()
    for c in cs:
        hp = (idx.get(c) or {}).get('h')
        h = open(hp, encoding='utf-8', errors='replace').read() if hp and os.path.isfile(hp) else ''
        mm = re.search(r'^\s*([A-Za-z_][\w\s\*]*?)\s*\b\w+\s*\([^;]*\)\s*;', h, re.M | re.S)
        hdrs[(mm.group(1).strip().split()[-1] if mm and mm.group(1) else '?')] += 1
        params = JS.prototype(hp) or []
        st, top, fcw = JS.x87_view(params)
        if st and top:
            views += 1
    print('  kind %-7s callees %d  header return types %s  declare the x87 view %d'
          % (k, len(cs), dict(hdrs), views))
    for c in cs[:4]:
        params = JS.prototype((idx.get(c) or {}).get('h')) or []
        print('      %s %s ret=%s params=%s' % (c, (REG.get(c) or {}).get('name'), (REG.get(c) or {}).get('ret'),
                                                [n for (_t, n) in params][:8]))
