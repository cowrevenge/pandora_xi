r"""Pass 226: does the callee's OWN vendor text state the cleanup our shim is missing?

Candidate rule B for the biggest fault cell: 57 rows are blocked ONLY by the reference stub refusing with 'no
rt_return cleanup in the shim' - cleanup_bytes() reads our generated shim, and when that shim has no rt_return line
the stub refuses and side B runs the callee's real body, which is what faults.

Before writing a rule, ask the authority the rule would use: the callee's own vendor lift / lifted bridge. If the
vendor text states the cleanup (`return rt_return(g, r, Nu);` or a `cow_bridge_*` whose adapter pushes N words),
the rule is 'read the same fact from the read-only vendor instead of refusing'. If it does not, the rule is dead on
arrival and I say so here instead of shipping a guess.
"""
import json
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
NATIVE = os.path.join(ROOT, 'src', 'native')
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)
import judge_stubs as STUBS                                       # noqa: E402

price = json.load(open(os.path.join(HERE, 'price226.json'), encoding='utf-8'))
rows = price.get('onlyB') or []
print('%d rows blocked only by the missing rt_return cleanup' % len(rows), flush=True)

unit = {}
for dp, _d, fs in os.walk(NATIVE):
    for f in fs:
        if f.endswith('.c'):
            m = re.search(r'_([0-9a-f]{8})\.c$', f)
            if m:
                unit[m.group(1)] = open(os.path.join(dp, f), encoding='utf-8', errors='replace').read()

VENDOR_RETURN = re.compile(r'\breturn\s+rt_return\s*\(\s*g\s*,[^,]+,\s*(0x[0-9a-fA-F]+|\d+)u?\s*\)\s*;')
VENDOR_PUSH = re.compile(r'\bwr32\s*\(\s*(?:sp0|sp)\s*-\s*(0x[0-9a-fA-F]+|\d+)u?')
ADAPTER_HEAD = re.compile(r'Arguments:.*?(\d+)\s+stack\s+word')

sample = rows[:25]
hits = {'vendor rt_return': 0, 'no vendor rt_return': 0}
callee_seen = {}
for e in sample:
    t = unit.get(e) or ''
    for c in list(STUBS.caller_callees(t, exclude=e)):
        if c in callee_seen:
            continue
        (txt, why) = STUBS.stub_for(c)
        if txt or not str(why).startswith('no rt_return cleanup'):
            callee_seen[c] = ('stubbed' if txt else str(why)[:40])
            continue
        vt = STUBS.lifted_text(c) or ''
        m = VENDOR_RETURN.search(vt)
        head = ADAPTER_HEAD.search(vt)
        callee_seen[c] = ('vendor cleanup %s' % (m.group(1) if m else 'NONE'))
        hits['vendor rt_return' if m else 'no vendor rt_return'] += 1
        if not m:
            # is the cleanup at least derivable from the adapter head the vendor itself wrote?
            callee_seen[c] += ' | stack words per the adapter head: %s' % (head.group(1) if head else '?')
print('\ncallees asked: %d' % len(callee_seen))
for (k, v) in hits.items():
    print('  %-24s %d' % (k, v))
print('\nfirst 18 callees:')
for (c, v) in list(callee_seen.items())[:18]:
    print('  %s  %s' % (c, v))
print('\nVERDICT: %s' % ('the vendor states the cleanup for most of them - the rule has an authority to read'
                         if hits['vendor rt_return'] >= hits['no vendor rt_return']
                         else 'the vendor usually does NOT state it either - candidate B is dead on arrival'))
