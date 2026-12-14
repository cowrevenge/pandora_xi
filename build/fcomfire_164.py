"""PASS 164 probe: does the fcom arm FIRE, asked of the shipping x87_rewrite itself?

The control says gained=0: with the arm in, 0x1031b269 and 0x1031de3a advance past the fcom refusal
and die on a LATER cause, while 0x1031e7e6 and 0x1031ea9e keep refusing on fcom (they both set and
read g->c0..c3, which the unread-flags guard refuses on purpose). But 'the refusal sentence changed'
is not the same as 'the arm emitted its block' - an arm that did nothing and let some other rule
clear the way would look identical here.

So ask the shipping function directly: NZ.x87_rewrite(body) on each row, and report whether the
emitted text contains the block (`pnx_fcom_`) and whether any `fcom(` survived. Expected, from
build/fcomclass_164.py: fire on the two rows that never mention the flags, refuse to fire on the two
that do.
"""
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)
os.chdir(ROOT)

import nativeize as NZ  # noqa: E402
import install_127 as I  # noqa: E402

YES = ['1031b269', '1031de3a']          # body never mentions g->c0..c3
NO = ['1031e7e6', '1031ea9e']           # body writes AND reads the flags
ok = True
for grp, want in (('fire', YES), ('refuse', NO)):
    for e in want:
        t = I.vendor(e)
        # the arm reads the flags off the text it is handed, so hand it the body as the station does
        out, bad = NZ.x87_rewrite(t)
        fired = 'pnx_fcom_' in (out or '')
        surv = len(re.findall(r'(?<![\w.])fcom\s*\(', out or ''))
        mentions = bool(re.search(r'\bg->(?:c0|c1|c2|c3)\b', t))
        good = fired if want == 'fire' else (not fired)
        ok = ok and good
        print('%-6s %-6s fired=%-5s surviving_fcom=%d body_mentions_flags=%-5s unsupported=%s  %s'
              % (e, grp, fired, surv, mentions, (bad or [])[:3], 'OK' if good else 'MISMATCH'))
        if fired:
            for l in [x for x in (out or '').splitlines() if 'pnx_fcom_' in x][:2]:
                print('        EMITTED %s' % l.strip()[:220])
print('\npredicate says:', 'PASS' if ok else 'FAIL')
