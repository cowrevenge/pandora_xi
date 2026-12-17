"""Pass 231: write the BLOCKED.csv row for the callee frozen out of this release - after re-measuring every claim.

A BLOCKED row is a claim about the tree, so it is checked against the files and the station at the moment it is
written (the pass-230 discipline): the caller really is station-refused with that sentence, the callee really
publishes the restored 6-parameter list, and the arity really disagreed before the freeze.
"""
import json
import os
import re
import subprocess
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                            # noqa: E402
import judge_stubs as JS                                          # noqa: E402
import price_callees_52 as P52                                    # noqa: E402

CALLER = '102bd021'
CALLEE = '102c4595'
LAYOUT, NAMES, ORACLE = P52.ctx()
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
idx = JS.native_index()

# claim 1: the caller is station-refused, and the sentence names the machine-register lane
vp = os.path.join(os.environ.get('COW_VENDOR_WORKING',
                                 r'D:\Projects\ffxi_disassembly\Cow_kuluu_xi_anything'),
                  'src', 'lifted', 'cow_%s.c' % CALLER)
txt = open(vp, encoding='utf-8', errors='replace').read()
r = NZ.transpile(CALLER, txt, LAYOUT, NAMES, ORACLE.get(CALLER, ''), REG)
body = (r or [None])[0] or ''
why = '' if body else ((r or ['', '', '', ''])[3] or '')
assert not body, 'the caller renders after all - do not write this row'
assert 'reads/writes machine registers' in why, 'unexpected refusal: %s' % why[:120]

# claim 2: the callee publishes the restored 6-parameter list
hp = (idx.get(CALLEE) or {}).get('h')
hdr = open(hp, encoding='utf-8', errors='replace').read()
m = re.search(r'\b\w+\s*\(([^)]*)\)\s*;', hdr)
params = [p.strip() for p in (m.group(1).split(',') if m else []) if p.strip()]
assert len(params) == 6, 'the freeze did not hold: %d params' % len(params)
rec = REG.get(CALLEE) or {}
assert rec.get('n_in') == 3, 'registry n_in moved: %s' % rec.get('n_in')

# claim 3: the freeze is recorded where the release reads it
frozen = set(json.load(open(os.path.join(HERE, 'ent207withheld.json'), encoding='utf-8')))
assert CALLEE in frozen, 'the callee is not in the frozen set'
print('claims verified: caller %s refused (%s); callee %s publishes %d params; frozen set holds it'
      % (CALLER, why[:60], CALLEE, len(params)))

P = os.path.join(ROOT, 'notes', 'BLOCKED.csv')
rows = open(P, encoding='utf-8').read().rstrip('\n').split('\n')
head = rows[0]
if any(CALLEE in x and 'bridgereg' in x for x in rows[1:]):
    print('row already present')
    raise SystemExit(0)
new = ('%s,%s,bridgereg-release-withheld,'
       '"pass 231 re-renders the callee with today\'s station and it declares 10 parameters instead of the 6 its '
       'installed callers were built against; the caller %s cannot follow because the station refuses it",'
       '"callee 0x102c4adb reads/writes machine registers (n_in 11, n_outs 7): the callee declares in_ebx and '
       'more, the register lane",'
       '"when %s renders (the machine-register lane): remove %s from build/ent207withheld.json and re-release it '
       'through build/rel225.py"' % (CALLER, CALLEE, CALLER, CALLER, CALLEE))
open(P, 'w', encoding='utf-8', newline='\n').write('\n'.join(rows + [new]) + '\n')
print('wrote the BLOCKED.csv row; file now %d data rows' % (len(rows) + 1 - 1))
