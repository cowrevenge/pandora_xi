"""Pass 121 price: six of the 19 `no cow_fn_<e>(Guest*) body` rows die at adopt_hand_model's line that says
`the adapter does not name exactly one of them`. Why? Print, for each, the definitions in the model region and
the calls the adapter actually makes - which is exactly what the station sees - so the rule can be written from
what the file says rather than from a guess about hand-written models.
"""
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
VENDOR = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
import nativeize as NZ                                          # noqa: E402

ENTRIES = sys.argv[1:] or ['101b3f70', '102d7c47', '102d8019', '102d8161', '102da1d8', '102e7f5a']

for e in ENTRIES:
    p = os.path.join(VENDOR, 'cow_%s.c' % e)
    if not os.path.exists(p):
        print('%s : no vendor unit' % e)
        continue
    txt = open(p, encoding='utf-8', errors='replace').read()
    i = txt.find('/* COW_ADAPTER BEGIN')
    if i <= 0:
        print('%s : NO ADAPTER AT ALL' % e)
        continue
    region, tail = txt[:i], txt[i:]
    m = re.search(r'/\* COW_ADAPTER BEGIN.*?COW_ADAPTER END\s*\*/', tail, re.S)
    adapter = m.group(0) if m else ''
    code = re.sub(r'#\s*include[^\n]*', ' ', NZ._strip_comments107(region))
    defs = list(NZ.DEF_HEAD107.finditer(code))
    called = [d.group(2) for d in defs if '%s(' % d.group(2) in adapter]
    print('==== %s   defs=%d  called-by-adapter=%s' % (e, len(defs), called))
    for d in defs:
        print('     def %-42s %s' % (d.group(2), (d.group(1) or '').strip()))
    print('     adapter lines that look like calls:')
    for ln in adapter.splitlines():
        s = ln.strip()
        if s.endswith(';') and '(' in s and not s.startswith(('*', '//', '/*')):
            print('        %s' % s[:150])
    rt = re.findall(r'rt_return\s*\(([^)]*)\)', adapter)
    print('     rt_return args: %s' % rt)
    print()
