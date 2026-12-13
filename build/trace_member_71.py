"""Pass 71 trace: which EXPRESSION makes nativeize ask for an offset that the unit text does not show.

build/probe_why_unknown_71.py grepped the vendor lift of 0x1010b790 for `self + 0x4/6/8` and found none, yet
the census carries `offset 0x4 not typed on FDtSelectionNode; offset 0x6 ...; offset 0x8 ...` with no `(via
local)` suffix, so the refusal is the `self` branch at nativeize.py:3277. Reading the file cannot answer that
- the expression is one an EARLIER pass produced (a rewrite that folded a base into `self`), so ask the running
program: trace line 3277 and print the expression, the class and the offset when it fires. Read only.
"""
import json
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                           # noqa: E402
import price_callees_52 as P52                                    # noqa: E402

VENDOR = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
TARGET_LINE = 3277
hits = []


def trace(frame, event, arg):
    if event == 'line' and frame.f_lineno in (TARGET_LINE, TARGET_LINE + 1):
        try:
            hits.append({'expr': repr(frame.f_locals.get('expr'))[:160],
                         'cls': frame.f_locals.get('cls_name'),
                         'off': frame.f_locals.get('off'),
                         'm': repr(frame.f_locals.get('m'))[:80]})
        except Exception:                                        # noqa: BLE001
            pass
    return trace


def main():
    entries = sys.argv[1:] or ['1010b790']
    layout, names, oracle = P52.ctx()
    reg = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
    for e in entries:
        p = os.path.join(VENDOR, 'cow_%s.c' % e)
        if not os.path.exists(p):
            print('%s: no vendor lift' % e)
            continue
        txt = open(p, encoding='utf-8', errors='replace').read()
        hits.clear()
        sys.settrace(trace)
        try:
            res = NZ.transpile(e, txt, layout, names, oracle.get(e, ''), reg)
        finally:
            sys.settrace(None)
        print('=== %s  refusal=%s' % (e, ((res[3] if res and len(res) > 3 else '') or '')[:120]))
        for h in hits[:12]:
            print('   line %d fired: off=%s cls=%s expr=%s m=%s'
                  % (TARGET_LINE, h['off'], h['cls'], h['expr'], h['m']))
        if not hits:
            print('   (the traced line never fired - the refusal is built elsewhere)')


if __name__ == '__main__':
    main()
