"""PASS 130: the decisive classifier question for the rt_call_indirect crossing.

Installed units already call cow_thiscall(g, ...) and classify CLEAN, so the classifier must tolerate some call
forms that pass `g`; the 20 rows are refused because rt_call_indirect is not one of them. Any crossing has to land
on a spelling the classifier accepts WITHOUT weakening the classifier (that list is what makes the native number
mean something). The sanctioned shape from pass 121 is: define the native spelling in src/native/include/
xi_native.h - the file the classifier already treats as ours - and cross the lifted form to it.

So: with an otherwise identical body, which spellings classify clean? No rd32/wr32 in the body this time, so the
only variable is the call form. Also print the tolerance the classifier actually uses (the pattern list, with the
one that matches a tolerated call), so the choice is read off the authority.
"""
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import build as B                                                # noqa: E402

HEAD = """
#include "xi_native.h"
uint32_t unit(Guest *g, uint32_t a0) {
    uint32_t target = a0;
"""
TAIL = """
    return 0u;
}
"""
cases = {
    'lifted form rt_call_indirect(g,..)': '    rt_call_indirect(g, target);',
    'our xi_ wrapper xi_call_indirect': '    xi_call_indirect(g, target);',
    'our cow_ helper cow_call_indirect': '    cow_call_indirect(g, target);',
    'tolerated today: cow_thiscall': '    cow_thiscall(g, target, a0, 0u);',
    'tolerated today: cow_call_regs': '    cow_call_regs(g, target, 0u, 0u, 0u, "i", 0u);',
    'bare function pointer call': '    ((void (*)(uint32_t))(void *)(uintptr_t)target)(a0);',
}
print('=== classify() on otherwise identical bodies ===')
for k, line in cases.items():
    hits = B.classify(HEAD + line + TAIL)
    print('   %-36s %s' % (k, 'CLEAN' if not hits else sorted(set(hits))))

print('\n=== the tolerance the classifier uses (read from the shipping source) ===')
t = open(os.path.join(ROOT, 'tools', 'build.py'), encoding='utf-8', errors='replace').read()
for m in re.finditer(r'(?m)^.{0,140}(guest call|runtime helper|tolerat|allow|xi_|cow_thiscall).{0,140}$', t):
    s = m.group(0).strip()
    if len(s) > 12 and ('=' in s or 'r\'' in s or 'r"' in s or 'classify' in s):
        print('   %s' % s[:170])
