# -*- coding: utf-8 -*-
"""Append the pass-240 seam-stub group to notes/WALL.md with its reopen condition."""
from __future__ import annotations

import io
import os

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
P = os.path.join(ROOT, 'notes', 'WALL.md')

SECTION = """
## GROUP: seam-stub lane (PNX_STUB_SEAM222) - WALLED at pass 240, three rows hold it

What it is: pass 222 switched off the seam half of the reference-stub lane after it took three
proven-gold rows down (10043e40, 1005e300 -> 'callee-saved register'; 1011d970 -> 'fault'). This pass
re-measured them so the switch is off on evidence, not on memory.

Measured (build/seam3_240.py, private scratch, drain undisturbed):
  - OFF (shipped today): all three GOLD, blocks 3/3, 3/3, 4/4, clean=100, each `verified`. The stored
    verdicts reproduce against the current tree, which is what makes the ON arm meaningful.
  - ON: 10043e40 -> fail / callee-saved register, blocks=3/3, clean=0 (build/seamwhy240.py). Same
    symptom pass 222 recorded, so nothing between then and now fixed or masked it.
  - My first ON-arm reading (no_adapter x2, link_error x1) was SHARED-SCRATCH NOISE from the live drain.
    Retracted; those are NO_ANSWER classes, and the conclusion I had started writing ("the arm is
    machinery-broken") was wrong. Private scratch, then believe it.
  - build/seamwhat240.py: turning the switch on does NOT change the shim text (identical bytes, adapter
    defined both ways), so the difference is in what the link set admits, not in the shim.
  - build/whocalls240.py: cow_thiscall_cdecl is `static inline` in layout/cow_call.h, so the stub's
    helper is always available. My "symbol missing from the compiled set" reading came from scanning the
    two files link_files_for returns instead of the chunk the linker sees.

Why it stays walled: shipping it now takes three gold rows to `fail`, and the goal's rule is that a
change making any gold non-gold is not pushed until the rule is fixed.

Reopen condition (precise):
  1. Get the harness's own line for 1005e300 and 1011d970 with `build/seamwhy240.py <row> 1` in a PRIVATE
     scratch (pass 222's line for 10043e40 was `reg=esi A:1032afd4 B:00000000`).
  2. Decide whether the SEAM WRAPPER (station's pass-189 `tail_seam` path) or the pasted stub is the code
     that runs on side B for a seam call. If the harness answers the seam before our stub body executes,
     the stub can never restore callee-saved registers and the fix belongs to the wrapper, not to
     tools/judge_stubs.py.
  3. Fix the generator, regenerate, re-judge the three rows AND the 72 rows carrying a `tail_seam`. Flip
     PNX_STUB_SEAM222 default on only if gold lost is zero.
"""


def main() -> int:
    t = io.open(P, encoding='utf-8', newline='').read()
    if 'GROUP: seam-stub lane' in t:
        print('already present')
        return 0
    add = SECTION.strip('\n') + '\n'
    if not t.endswith('\n'):
        t += '\n'
    io.open(P, 'w', encoding='utf-8', newline='').write(t + '\n' + add)
    print('appended the seam-stub group; file is now %d lines' % (t.count('\n') + add.count('\n') + 2))
    n = add.count('\n')
    heads = [ln for ln in (t + add).splitlines() if ln.startswith('## ')]
    print('level-2 headings in notes/WALL.md: %d' % len(heads))
    for h in heads:
        print('  ', h[:90])
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
