"""Pass 60 probe: does the rebind prover turn the big re-points-self rows into shipped units?

Read only (transpile, never write). Prints ships/refused + the reason for each entry given, so the rule is
judged on the class's own biggest members before any control or harvest spends the time.
"""
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import nativeize as NZ                                          # noqa: E402

layout = NZ.load_layout()
reg = NZ.load_registry()
names, oracle = {}, {}
for e in (sys.argv[1:] or ['10057fb0', '10005a40', '100c63d0', '1026be74', '1004e8d0']):
    e = e.lower().replace('0x', '')
    p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e.rjust(8, '0'))
    if not os.path.exists(p):
        print('%-9s NO LIFT' % e)
        continue
    txt = open(p, encoding='utf-8', errors='replace').read()
    try:
        r = NZ.transpile(e.rjust(8, '0'), txt, layout, names, '', reg)
    except Exception as exc:                                    # noqa: BLE001
        print('%-9s RAISED %s' % (e, str(exc)[:120]))
        continue
    body = (r[0] if r else '') or ''
    reason = (r[3] if (r and len(r) > 3) else '') or ''
    print('%-9s %s %s' % (e, 'SHIPS' if body else 'refused',
                          '' if body else reason[:150]))
    if body:
        n = body.count('XI_CAST(')
        print('           %d bytes, %d XI_CAST, re-points-self hazard present: %s'
              % (len(body), n, 're-points self' in body or 'an expression whose every leaf' in body))
