"""PASS 132 probe: why does adopt_hand_model decline 100dc040/080/090 (and what does the crossing say)?

The three net-clock units are installed hand-written typed-C models; the station now answers
`no cow_fn_<e>(Guest*) body`, which is what transpile says only when adopt_hand_model returns None (not a
refusal, "this is not that class of unit at all"). adopt_hand_model has a handful of early None returns, so
this walks them in order on the real text and prints which one fires, plus what hand_cross_model reports
(claims / surviving tells / alias classes), which is the pass-120 all-or-nothing gate.
"""
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import nativeize as NZ                                          # noqa: E402

for e in (sys.argv[1:] or ['100dc040', '100dc080', '100dc090']):
    p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
    txt = open(p, encoding='utf-8', errors='replace').read()
    print('\n=== %s (%d bytes) ===' % (e, len(txt)))
    i = txt.find('/* COW_ADAPTER BEGIN')
    print('   adapter marker at %d' % i)
    if i <= 0:
        print('   -> adopt_hand_model: no marker (returns None)')
        continue
    tail = txt[i:]
    m = re.search(r'/\* COW_ADAPTER BEGIN.*?COW_ADAPTER END\s*\*/', tail, re.S)
    print('   adapter block found: %s' % bool(m))
    if not m:
        continue
    adapter = m.group(0)
    region = txt[:i]
    print('   Guest* in region: %s' % bool(re.search(r'\bGuest\s*\*', NZ._strip_comments107(region))))
    code = re.sub(r'#\s*include[^\n]*', ' ', NZ._strip_comments107(region))
    defs = list(NZ.DEF_HEAD107.finditer(code))
    print('   definitions found: %d %s' % (len(defs), [d.group(2) for d in defs][:6]))
    called = [d for d in defs if '%s(' % d.group(2) in adapter]
    print('   called by adapter: %d %s' % (len(called), [d.group(2) for d in called][:6]))
    cr, cl, left, al = NZ.hand_cross_model(region)
    print('   hand_cross_model: crossed=%s claims=%d surviving-tells=%s alias-classes=%s' % (
        cr is not None, len(cl), (left or [])[:4], al))
    if cr is not None:
        for k in ('struct ', 'Pnx'):
            print('      names %s: %s' % (k, sorted(set(re.findall(r'\bstruct\s+(\w+)', cr)))
                                          if k == 'struct ' else
                                          sorted(set(re.findall(r'\b(Pnx\w+)', cr)))))
    r = NZ.adopt_hand_model(e, txt, None)
    print('   adopt_hand_model -> %s' % ('None (declines)' if r is None else
                                         ('refusal: %s' % (r[3] or '?')[:120] if not r[0] else 'SHIP')))
