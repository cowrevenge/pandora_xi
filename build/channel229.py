r"""Do every lane callee declare the x87 triple at the station's OWN spelling? (pass 229, the admission test)

The rule will admit pnx_st / pnx_top / pnx_fcw only at the exact types the station emits, so this counts the
declared type of each channel across every callee the shipping stub refuses with an x87 or multi-register reason,
and asks the read-only vendor Guest struct what those fields really are (so a cast that drops bits is caught
before it ships, the way pass 226's float guard caught one).
"""
import collections
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import judge_stubs as JS                                          # noqa: E402

LANE = ('x87/frame parameter', 'return kind strict', 'return kind f64', 'return kind f32',
        'return kind u64', 'original uses x87 state')
reg = JS.registry()
idx = JS.native_index()
st = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
types = collections.Counter()
kinds = collections.Counter()
n = 0
seen = set()
for e in st:
    p = (idx.get(e) or {}).get('c')
    if not p or not os.path.isfile(p):
        continue
    txt = open(p, encoding='utf-8', errors='replace').read()
    sh = os.path.join(ROOT, 'build', 'judge_src', 'cow_%s.c' % e)
    if os.path.isfile(sh):
        txt += '\n' + open(sh, encoding='utf-8', errors='replace').read()
    for c in JS.caller_callees(txt, exclude=e):
        if c in seen:
            continue
        _t, why = JS.stub_for(c, want_name=(reg.get(c) or {}).get('name'))
        if _t is not None or not any(l in str(why) for l in LANE):
            continue
        seen.add(c)
        n += 1
        kinds[(reg.get(c) or {}).get('ret')] += 1
        params = JS.prototype((idx.get(c) or {}).get('h'))
        if params is None:
            types['<prototype unreadable>'] += 1
            continue
        d = dict((nm, ct) for (ct, nm) in params)
        for ch in ('pnx_st', 'pnx_top', 'pnx_fcw'):
            types['%s = %s' % (ch, d.get(ch, '<absent>'))] += 1
        for ch in ('out_edx', 'out_eax'):
            types['%s = %s' % (ch, d.get(ch, '<absent>'))] += 1
print('distinct lane callees:', n, 'by ret kind:', dict(kinds))
for (k, v) in types.most_common(24):
    print('  %-34s %d' % (k, v))
# the read-only Guest fields the stub would write, with their real C types
gp = os.path.join(os.environ.get('COW_VENDOR_WORKING',
                                 r'D:\Projects\ffxi_disassembly\Cow_kuluu_xi_anything'),
                  'runtime', 'guest.h')
txt = open(gp, encoding='utf-8', errors='replace').read()
txt = re.sub(r'/\*.*?\*/', '', txt, flags=re.S)
for f in ('st', 'top', 'fcw', 'fswx', 'c0'):
    m = re.search(r'([A-Za-z_][\w\s]*?)\b(%s)(\[\d+\])?\s*(?::\s*\d+)?\s*;' % f, txt)
    print('  Guest.%s : %s' % (f, (m.group(1).strip() + (m.group(3) or '')) if m else 'NOT FOUND'))
