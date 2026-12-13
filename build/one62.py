"""One suspect, in full: is the tail call genuinely missing from the shipped body, or is my audit wrong?

The 67 units pass-62 restored compile clean, classify native, and still do not name the callee their lift
jumps to. Either a second rewrite path deletes the call (a real defect in installed units), or the audit's
test is wrong for these (the callee may be reached under a different name, or the lift's `return
cow_tailcall(...)` may sit in a block the generator legitimately dropped). Print the lift's tail and the
body's tail for one entry so the answer is read, not assumed.
"""
import os
import re
import sys

ROOT = r'D:\Projects\Working\cowrevenge\pandora_xi'
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                          # noqa: E402
import reinstall_voidreturn_62 as R                              # noqa: E402

NATIVE = R.NATIVE
cand = R.suspects()
print('suspects now: %d' % len(cand))
for e, lost in (cand[:2] if len(sys.argv) < 2 else
                [x for x in cand if x[0] == sys.argv[1].lower().replace('0x', '')]):
    lift = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
    body = R.find_c(e)
    print('\n' + '=' * 78)
    print('0x%s   lost callee(s): %s' % (e, lost))
    print('--- LIFT (the unit body) ---')
    lt = open(lift, encoding='utf-8', errors='replace').read()
    start = lt.find('COW_CONTRACT')
    print(lt[start:start + 1400])
    print('--- SHIPPED BODY (last 30 lines) ---')
    bt = open(body, encoding='utf-8', errors='replace').read()
    lines = bt.split('\n')
    for i, line in enumerate(lines[-30:], len(lines) - 30 + 1):
        print('%4d| %s' % (i, line.rstrip()[:165]))
    print('--- does the body mention the callee in any form? ---')
    for c in lost:
        pats = [r'\b\w+_%s\b' % re.escape(c), r'0x%s' % re.escape(c), r'\b%s\b' % re.escape(c)]
        print('   %s: %s' % (c, [bool(re.search(p, bt)) for p in pats]))
