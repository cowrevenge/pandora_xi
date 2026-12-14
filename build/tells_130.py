"""PASS 130: what does the classifier tolerate as a native guest call, exactly?

The 20-row shape is `rt_call_indirect(g, <target>);` - a statement whose target is a runtime value. Any crossing
has to land on a spelling the classifier already accepts for a guest call, or the row keeps being refused as
'guest plumbing left after rewrite'. Print tools/build.py's GUEST_TELLS in full and the tolerated-helper
allow-list it uses (the one that lets installed units call cow_thiscall / cow_call_regs), then test the candidate
spellings through the shipping classifier so the choice is made by the authority, not by reading a list and
guessing.
"""
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import build as B                                                # noqa: E402

t = open(os.path.join(ROOT, 'tools', 'build.py'), encoding='utf-8', errors='replace').read()
i = t.find('GUEST_TELLS')
print('=== GUEST_TELLS (as shipped) ===')
print(t[i:i + 2600])

print('\n=== tolerated helper names the classifier whitelists ===')
for pat in (r'TOLERATED\w*\s*=', r'ALLOW\w*\s*=', r'_OK_CALLS?\s*=', r'NATIVE_HELPERS?\s*='):
    for m in re.finditer(pat, t):
        j = m.start()
        print(t[j:j + 700].split('\n\n')[0][:700])
        print('   ...')

print('\n=== put candidate spellings to the shipping classifier ===')
BODY = """
uint32_t unit_1006cc40(void) {
    uint32_t target = rd32(0x10400000u);
%s
    return 0u;
}
"""
cases = {
    'as lifted (rt_call_indirect)': '    rt_call_indirect(g, target);',
    'cow_bridge_indirect': '    cow_bridge_indirect(g, target);',
    'cow_call_regs': '    cow_call_regs(g, target, 0u, 0u, 0u, "indirect", 0u);',
    'cow_thiscall': '    cow_thiscall(g, target, 0u, 0u);',
    'xi style bare call': '    ((void (*)(uint32_t))(void *)(uintptr_t)target)(0u);',
}
for k, line in cases.items():
    txt = BODY % line
    hits = B.classify(txt)
    print('   %-28s -> %s' % (k, ('CLEAN' if not hits else 'tells: %s' % sorted(set(hits))[:4])))
