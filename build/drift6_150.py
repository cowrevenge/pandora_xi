"""PASS 150 - which direction did those six installed units move?

can-fail said 6 installed units render DIFFERENTLY with the rule. That is only a problem
in one of the two directions:
   OFF = None, ON = text   -> the row refuses today and the rule re-renders it. That is
                              the rule doing its job on a unit installed by an OLDER
                              station; it does not change any shipped file by itself.
   OFF = text, ON = text2  -> REAL drift: a call the station emitted whole is now trimmed.
That second case is the one that could take a proven unit down, and it is the one to look
at argument by argument.
Also report the judge store's verdict for each, because a change to a GOLD unit's render
means its verdict no longer describes the text the station would produce.
"""
import json
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                           # noqa: E402
import install_127 as I                                          # noqa: E402
import patch_ceil150 as PT                                       # noqa: E402

SRC = os.path.join(ROOT, 'tools', 'nativeize.py')
shipped = open(SRC, encoding='utf-8', newline='').read().replace(chr(13) + chr(10), chr(10))
off_text = shipped
for b, a, _c in PT.HUNKS:
    off_text = off_text.replace(a, b, 1)
NS = {'__name__': 'nx_off150c', '__file__': SRC}
exec(compile(off_text, SRC, 'exec'), NS)
STORE = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts.json'), encoding='utf-8'))

ROWS = ['10156250', '10259410', '101e97c0', '10255f70', '10262e50', '10321437']


def render(fn, e):
    try:
        del NZ.UNIT_HAZARDS[:]
    except Exception:                                            # noqa: BLE001
        pass
    try:
        r = fn(e, I.vendor(e), I.layout, I.names, I.oracle.get(e, ''), I.REG)
    except Exception as ex:                                      # noqa: BLE001
        return None, 'raise %s' % type(ex).__name__
    if not (r and r[0]):
        return None, ((r[3] if r and len(r) > 3 else '?') or '?')
    return r[0], ''


def calls(text):
    """name -> argument count, for calls to registry-exported names"""
    out = {}
    for m in re.finditer(r'\b([A-Za-z_]\w*)\s*\(', text):
        nm = m.group(1)
        ent = next((v for v in (I.REG or {}).values()
                    if isinstance(v, dict) and v.get('name') == nm), None)
        if not ent:
            continue
        i = m.end()
        depth = 1
        while i < len(text) and depth:
            if text[i] == '(':
                depth += 1
            elif text[i] == ')':
                depth -= 1
            i += 1
        n = len([x for x in re.split(r',(?![^()]*\))', text[m.end():i - 1]) if x.strip()])
        out[nm] = n
    return out


for e in ROWS:
    a, wa = render(NS['transpile'], e)
    b, wb = render(NZ.transpile, e)
    v = STORE.get(e) or {}
    print('-' * 74)
    print('row %s   store: tier=%s verified=%s why=%r'
          % (e, v.get('tier'), v.get('verified'), (v.get('why') or '')[:30]))
    print('   OFF: %s' % ('renders (%d chars)' % len(a) if a else 'refuses: %s' % wa[:70]))
    print('   ON : %s' % ('renders (%d chars)' % len(b) if b else 'refuses: %s' % wb[:70]))
    if a and b:
        ca, cb = calls(a), calls(b)
        diff = {k: (ca.get(k), cb.get(k)) for k in set(ca) | set(cb)
                if ca.get(k) != cb.get(k)}
        print('   REAL DRIFT - call arity changed: %s' % diff)
        for nm, (_n0, _n1) in list(diff.items()):
            ent = next((v2 for v2 in (I.REG or {}).values()
                        if isinstance(v2, dict) and v2.get('name') == nm), None)
            hdr = NZ.callee_params((ent or {}).get('header'), nm)
            print('      %s: header declares %d %s' % (nm, len(hdr or []), (hdr or [])[:6]))
    elif a and not b:
        print('   TIGHTENED - this unit rendered before and refuses now: LOOK')
    elif b and not a:
        print('   loosened - refuses today, the rule re-renders it (installed by an older '
              'station)')
