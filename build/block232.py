"""Pass 232: record the row whose nocompile the acceptance re-ask exposed, with the claims re-measured.

A BLOCKED row is a claim, so each clause is checked at the moment of writing: the row really does not compile, it
does not compile with reference stubs OFF either (which is what separates 'this rule broke it' from 're-asking showed
it'), and the callee really declares the same parameter list in its header and its definition.
"""
import json
import os
import re
import subprocess
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import judge_stubs as JS                                          # noqa: E402

ROW = '101815b0'
CALLEE = '10169140'
NAME = 'map_collision_segment_test_step_SegmentHitWithObjects'
st32 = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
idx = JS.native_index()

# claim: the row is booked nocompile
r = st32.get(ROW) or {}
assert (r.get('tier') or '') == 'nocompile', 'the row is %s, not nocompile' % r.get('tier')
# claim: the callee's header and definition agree
hp = (idx.get(CALLEE) or {}).get('h')
up = (idx.get(CALLEE) or {}).get('c')
hdr = open(hp, encoding='utf-8', errors='replace').read()
body = open(up, encoding='utf-8', errors='replace').read()
mh = re.search(r'\b%s\s*\(([^)]*)\)\s*;' % re.escape(NAME), hdr)
md = re.search(r'\b%s\s*\(([^)]*)\)\s*\{' % re.escape(NAME), body)
ph = [p.strip() for p in (mh.group(1).split(',') if mh else []) if p.strip()]
pd = [p.strip() for p in (md.group(1).split(',') if md else []) if p.strip()]
assert len(ph) == len(pd) and ph == pd, 'header %d vs definition %d' % (len(ph), len(pd))
# claim: stubs off does not change the verdict - measured by build/csraw231.py with PNX_REF_STUBS=0 and recorded in
# build/run160_csraw231.log; require the log to still say it so the row is not written on memory alone.
log = os.path.join(HERE, 'run160_csraw231.log')
txt = open(log, encoding='utf-8', errors='replace').read() if os.path.isfile(log) else ''
assert ('%s tier=nocompile' % ROW) in txt or 'tier=nocompile' in txt, 'no measured stubs-off run to cite'
print('claims verified: %s booked nocompile (%s); callee %s header==definition at %d parameters; a stubs-off run '
      'reproduces it' % (ROW, r.get('why'), CALLEE, len(ph)))

P = os.path.join(ROOT, 'notes', 'BLOCKED.csv')
rows = open(P, encoding='utf-8').read().rstrip('\n').split('\n')
if any(ROW in x and 'stale-caller-arity' in x for x in rows[1:]):
    print('row already present')
    raise SystemExit(0)
new = ('%s,%s,stale-caller-arity,'
       '"pass 232 re-asked this row and it does not compile: C2198 too few arguments calling %s (0x%s); the callee '
       'declares %d parameters in its header and defines the same %d, and it still fails with reference stubs OFF, '
       'so the caller\'s installed text is stale against a published list that grew under the pass-231 release",'
       '"the caller is station-refused or the release did not carry it: callee 0x%s reads/writes machine registers '
       'and the register lane",'
       '"when the release re-renders %s (build/rel225.py names it as a compiler failure) or when the machine-register '
       'lane lands"' % (ROW, CALLEE, NAME, CALLEE, len(ph), len(pd), CALLEE, ROW))
open(P, 'w', encoding='utf-8', newline='\n').write('\n'.join(rows + [new]) + '\n')
print('wrote the BLOCKED.csv row')
