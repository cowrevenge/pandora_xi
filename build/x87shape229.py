r"""What the headers in the x87 / multi-register stub lane ACTUALLY declare (pass 229).

The candidate rule is 'the reference stub may carry the x87 and multi-register result channels the callee's OWN
generated header declares'. That is only writable if the headers really carry them, so this asks, per callee in the
lane and split by return kind:

  * the header's own return C type (the stub's signature must match it, not my guess from the ret kind)
  * whether pnx_st / pnx_top / pnx_fcw are declared, and at what type
  * whether out_edx is declared (the convention our station uses for a second compared register)
  * whether a real installed CALLER of that callee passes those parameters (the caller's own text is the proof
    that the channel is filled, not just declared)

Nothing here guesses: every field is read off the header the judge compiles, or off an installed caller's text.
"""
import collections
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import judge_stubs as JS                                          # noqa: E402

PROTO_FULL = re.compile(r'^(?:static\s+)?([A-Za-z_][\w\s\*]*?)\s*(\w+)\s*\(([^)]*)\)\s*;', re.M)
CALL = re.compile(r'(?<![\w.])([A-Za-z_]\w*)\s*\(')


def header_ret(header_path, fname):
    if not header_path or not os.path.isfile(header_path):
        return None
    txt = re.sub(r'/\*.*?\*/', '', open(header_path, encoding='utf-8', errors='replace').read(), flags=re.S)
    for m in PROTO_FULL.finditer(txt):
        if m.group(2) == fname:
            return re.sub(r'\s+', ' ', m.group(1).strip())
    return None


def main():
    reg = JS.registry()
    idx = JS.native_index()
    st = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
    by_name = {}
    for e, x in reg.items():
        nm = (x or {}).get('name')
        if nm:
            by_name.setdefault(nm, e)

    # collect the callees that today are refused ONLY because of a kind/channel in this lane
    LANE = ('x87/frame parameter', 'return kind strict', 'return kind f64', 'return kind f32',
            'return kind u64', 'original uses x87 state')
    callees = {}
    for e in st:
        t = JS.caller_callees
        path = idx.get(e) or {}
        fp = path.get('c')
        if not fp or not os.path.isfile(fp):
            continue
        txt = open(fp, encoding='utf-8', errors='replace').read()
        sh = os.path.join(ROOT, 'build', 'judge_src', 'cow_%s.c' % e)
        if os.path.isfile(sh):
            txt += '\n' + open(sh, encoding='utf-8', errors='replace').read()
        for c in JS.caller_callees(txt, exclude=e):
            ret = (reg.get(c) or {}).get('ret')
            _t, why = JS.stub_for(c, want_name=(reg.get(c) or {}).get('name'))
            if _t is None and any(l in str(why) for l in LANE):
                callees.setdefault(c, (ret, str(why)))

    by_kind = collections.defaultdict(collections.Counter)
    rows = []
    for (c, (ret, why)) in sorted(callees.items()):
        info = reg[c]
        h = (idx.get(c) or {}).get('h')
        params = JS.prototype(h)
        names = [n for (_cc, n) in (params or [])]
        types = dict((n, cc) for (cc, n) in (params or []))
        rt = header_ret(h, info.get('name'))
        has = lambda n: n in names                                       # noqa: E731
        # does some installed caller actually PASS the channel? the caller's own emitted argument list is the proof
        caller_fills = None
        nm = info.get('name')
        for (e2, _x) in st.items():
            p2 = (idx.get(e2) or {}).get('c')
            if not p2 or not os.path.isfile(p2):
                continue
            t2 = open(p2, encoding='utf-8', errors='replace').read()
            m = re.search(r'\b%s\s*\(([^;]{0,400}?)\)\s*[,;)]' % re.escape(nm), t2, re.S)
            if m:
                a = m.group(1)
                caller_fills = ('pnx_st' in a or 'pnx_st_v' in a or 'st' in a) if ret in ('f32', 'f64') \
                    else ('out_edx' in a or 'edx' in a or 'out_' in a)
                break
        by_kind[ret]['n'] += 1
        for k in ('pnx_st', 'pnx_top', 'pnx_fcw', 'out_edx', 'out_eax'):
            if has(k):
                by_kind[ret][k] += 1
        by_kind[ret]['ret_type:%s' % rt] += 1
        if caller_fills is not None:
            by_kind[ret]['caller_fills_%s' % ('yes' if caller_fills else 'NO')] += 1
        rows.append((c, ret, rt, names, why[:52], caller_fills))

    for k in sorted(by_kind, key=lambda x: -by_kind[x]['n']):
        print('== ret=%s  callees=%d' % (k, by_kind[k]['n']))
        for (kk, vv) in by_kind[k].most_common():
            if kk != 'n':
                print('     %-26s %d' % (kk, vv))
    print()
    print('first 12 rows (callee, ret, header return type, params, refusal, caller fills?)')
    for r in rows[:12]:
        print('  ', r)
    json.dump([{'entry': r[0], 'ret': r[1], 'ret_type': r[2], 'params': r[3], 'why': r[4],
                'caller_fills': r[5]} for r in rows],
              open(os.path.join(ROOT, 'build', 'x87shape229.json'), 'w', encoding='utf-8'), indent=1)
    print('wrote build/x87shape229.json')


if __name__ == '__main__':
    main()
