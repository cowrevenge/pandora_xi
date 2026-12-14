"""Pass 149 (1)+(2): the three rows that render classify-clean but FAIL the compile gate.

For each row print, without changing anything:
  - the station's own verdict (does it still render?)
  - the compile errors at BOTH widths (this is the blocker, not classify)
  - every over-supplied call, with its arguments numbered
  - what the CALLEE header declares, and whether the pass-91 guard
    (callee_param_written_first) answers 'does the callee read this parameter?'
The point is to find out whether the pass-94 guard pair extends to the DIRECT path,
or whether the surplus is at the head (where pass 94 refuses to cut).
"""
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                           # noqa: E402
import build as BD                                               # noqa: E402
import install_127 as I                                          # noqa: E402

ROWS = ['100cff40', '100ef4c0', '102d2840']
CALLFAM = ('cow_call_regs', 'cow_thiscall', 'cow_cdecl', 'cow_fastcall', 'cow_tailcall',
           'cow_call_vector4_from_table', 'cow_bridge')


def split_top(t):
    out, depth, cur = [], 0, ''
    for ch in t:
        if ch in '([':
            depth += 1
        elif ch in ')]':
            depth -= 1
        if ch == ',' and depth == 0:
            out.append(cur)
            cur = ''
        else:
            cur += ch
    if cur.strip():
        out.append(cur)
    return [x.strip() for x in out if x.strip()]


for e in ROWS:
    print('=' * 76)
    print('ROW', e)
    del NZ.UNIT_HAZARDS[:]
    try:
        r = NZ.transpile(e, I.vendor(e), I.layout, I.names, I.oracle.get(e, ''), I.REG)
    except Exception as ex:                                      # noqa: BLE001
        print('  station raised:', type(ex).__name__, ex)
        continue
    if not r or not r[0]:
        print('  station refused:', (r[3] if r and len(r) > 3 else '?'))
        continue
    native = r[0]
    print('  classify tells:', BD.classify(native) or 'NONE')
    d = os.path.join(ROOT, 'build', 't149', e)
    os.makedirs(d, exist_ok=True)
    m = re.search(r'(?:uint32_t|void)\s+(\w+)\(', native)
    stem = '%s_%s' % (m.group(1), e) if m else 'x_%s' % e
    cp = os.path.join(d, '%s.c' % stem)
    open(cp, 'w', encoding='utf-8').write(native)
    open(os.path.join(d, '%s.h' % stem), 'w', encoding='utf-8').write(r[1] or '')
    for w in ('x64', 'x86'):
        st, errs, _ = BD.compile_unit(cp, w)
        print('  %-4s : %s' % (w, st))
        for x in (errs or [])[:6]:
            print('      ! %s' % x[:170])
    print('  --- calls with 4+ arguments (the arity suspects) ---')
    for mm in re.finditer(r'\b(\w+)\s*\(', native):
        fn = mm.group(1)
        if not any(fn.startswith(f) or fn == f for f in CALLFAM):
            continue
        # balance-walk the argument list
        i = mm.end()
        depth = 1
        while i < len(native) and depth:
            if native[i] == '(':
                depth += 1
            elif native[i] == ')':
                depth -= 1
            i += 1
        argtext = native[mm.end():i - 1]
        args = split_top(argtext)
        if len(args) < 4:
            continue
        print('    %-32s args=%d' % (fn, len(args)))
        for k, a in enumerate(args):
            print('        [%d] %s' % (k, a[:90].replace('\n', ' ')))
        # ask the callee header, if the target is a known entry
        tgt = re.search(r'COW_IMG\(0x([0-9a-f]{8})u?\)|\(0x([0-9a-f]{8})u\)', args[1] if len(args) > 1 else '')
        hexes = re.findall(r'0x([0-9a-f]{6,8})', argtext)
        for h in hexes[:2]:
            t = h[-8:]
            body = I.vendor(t)
            if not body:
                continue
            hdr = NZ.callee_params(body) if hasattr(NZ, 'callee_params') else None
            print('        callee %s: params=%s' % (t, hdr))
            if hdr:
                for k, p in enumerate(hdr):
                    try:
                        wf = NZ.callee_param_written_first(body, t, p)
                    except Exception as ex:                      # noqa: BLE001
                        wf = 'ERR %r' % (ex,)
                    print('          param[%d] %-16s written-first=%s' % (k, p, wf))
            break
