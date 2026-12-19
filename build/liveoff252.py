"""Pass 252: why did 10002840 (outside the priced population) change between the OFF and ON renders?

Arm 4 refuses to call a changed row 'fine' unless every added line is the rule's own form. Two rows did not
satisfy it. This renders one such row both ways and prints the real diff, plus what the shipping predicate
says about the registers in those lines - so the answer is either 'my explained-test is too strict' or 'the
rule touched something it should not', and I can see which with my own eyes.
"""
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.append(os.path.join(ROOT, 'build'))
sys.path.append(os.path.join(ROOT, 'tools'))
import price_callees_52 as P52                                      # noqa: E402
import nativeize as NZ                                              # noqa: E402

E = (os.environ.get('E') or '10002840')
layout, names, oracle = P52.ctx()
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
VENDOR = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
GPR = ('eax', 'ecx', 'edx', 'ebx', 'esi', 'edi', 'ebp')


def render(e, on):
    if on:
        os.environ['PNX_LIVEREG252'] = '1'
    else:
        os.environ.pop('PNX_LIVEREG252', None)
    p = os.path.join(VENDOR, 'cow_%s.c' % e)
    del NZ.UNIT_HAZARDS[:]
    r = NZ.transpile(e, open(p, encoding='utf-8', errors='replace').read(),
                     layout, names, oracle.get(e, ''), REG)
    if not r or not r[0]:
        return None
    return r[0], r[2] or '', r[1] or ''


off = render(E, False)
on = render(E, True)
print('off=%s on=%s' % (bool(off), bool(on)), flush=True)
if not off or not on:
    sys.exit(0)
import difflib
for label, a, b in (('UNIT', off[0], on[0]), ('SHIM', off[1], on[1])):
    d = [x for x in difflib.ndiff(a.splitlines(), b.splitlines()) if x[:2] in ('+ ', '- ')]
    print('\n--- %s diff (%d lines) ---' % (label, len(d)), flush=True)
    for x in d[:14]:
        print('   %s %s' % (x[:2], x[2:].strip()[:170]), flush=True)
print('\n--- what the predicate offers for this body ---', flush=True)
plain = re.sub(r'/\*.*?\*/', ' ', on[0], flags=re.S)
plain = re.sub(r'//' + '[^' + chr(10) + ']*', ' ', plain)
for r in GPR:
    w = NZ.caller_reg_word_252(plain, r)
    if w:
        print('   %-4s -> %s' % (r, w), flush=True)
os.environ.pop('PNX_LIVEREG252', None)
