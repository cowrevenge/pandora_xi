"""Pass 231: does the callee-saved cell share ONE mechanism, or is it 13 different ones?

Every row in the cell is a caller whose vendor text reads a machine register, or the return value of a call, right
after a guest call - and every row in the cell is our unit answering that read with a value the callee cannot have
produced: either its own incoming register parameter, or a literal 0u because we declared the callee void while its
adapter hands g->eax to rt_return. Print, per row, exactly those sites with the callee and what we substituted, plus
what the callee's own adapter says it produces. No judgement here, only the shape of each row's first divergence.
"""
import json
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import judge_stubs as JS                                          # noqa: E402

VENDOR = os.path.join(os.environ.get('COW_VENDOR_WORKING',
                                     r'D:\Projects\ffxi_disassembly\Cow_kuluu_xi_anything'),
                      'src', 'lifted')
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
idx = JS.native_index()
pop = json.load(open(os.path.join(HERE, 'framepop231.json'), encoding='utf-8'))
rows = pop[sys.argv[1] if len(sys.argv) > 1 else 'callee-saved register']


def usize(e):
    p = (idx.get(e) or {}).get('c')
    try:
        return os.path.getsize(p)
    except OSError:
        return 1 << 30


DISCARD = re.compile(r'=\s*\(\s*([A-Za-z_]\w*)\s*\(([^;]*)\)\s*,\s*0u\s*\)\s*;')
POST_READ = re.compile(r'=\s*machine_(eax|ecx|edx|ebx|esi|edi|ebp)\s*;')
CALL_STMT = re.compile(r'^\s*\(\s*([A-Za-z_]\w*)\s*\(([^;]*)\)\s*,\s*0u\s*\)\s*;')
RETS = re.compile(r'rt_return\(g,\s*(?:g->)?([A-Za-z_]\w*)\s*,\s*(\d+)u\)')

print('%-9s %6s  %-28s %s' % ('entry', 'bytes', 'callee called', 'what we substituted for the callee result'))
for e in sorted(rows, key=usize):
    p = (idx.get(e) or {}).get('c')
    txt = open(p, encoding='utf-8', errors='replace').read() if p and os.path.isfile(p) else ''
    hits = []
    for m in DISCARD.finditer(txt):
        hits.append('%s(...) -> 0u (callee returns void)' % m.group(1))
    for m in POST_READ.finditer(txt):
        hits.append('read machine_%s after a call' % m.group(1))
    # which callee, and what its adapter hands rt_return
    cal = sorted({m.group(2) for m in CALL_STMT.finditer(txt)}) + \
          sorted({m.group(1) for m in DISCARD.finditer(txt)})
    info = []
    for c in sorted(set(cal)):
        ce = None
        for ent, rec in REG.items():
            if rec.get('name') == c:
                ce = ent
                break
        ad = ''
        if ce:
            vp = os.path.join(VENDOR, 'cow_%s.c' % ce)
            if os.path.isfile(vp):
                v = open(vp, encoding='utf-8', errors='replace').read()
                ad = v[v.find('COW_ADAPTER BEGIN'):]
        rr = RETS.findall(ad) if ad else []
        est = sorted(set(re.findall(r'g->(eax|ecx|edx|ebx|esi|edi|ebp)\s*=', ad))) if ad else []
        info.append('%s[%s ret_hands=%s establishes=%s outs=%s]'
                    % (c, ce or '?', rr or ['?'], est, (REG.get(ce) or {}).get('n_outs')))
    print('%-9s %6d  %-28s %s' % (e, usize(e), ','.join(sorted(set(cal)))[:28], '; '.join(hits[:5])[:150]))
    for i in info:
        print('           callee %s' % i[:220])
