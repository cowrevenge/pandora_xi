# -*- coding: utf-8 -*-
"""Add the second traced row to the walled machine 'fault' section (the mechanism cluster, with evidence).

One trace is an anecdote; two traces with the same signature are a cluster. build/machrun243.py ran the
counted 32-bit harness on the TABLE path with a private tag for the two smallest rows in the cell, and both
end the same way: side A completes at the harness's own return stub (last=0fbc37cc) while side B's esp is
several words BELOW side A and its last site is not even in the image.

The shared shape is visible in the traces: both entries push a run of words (1011df80 pushes 1; 10228c10 pushes
ecx, esi, 0xe, 0, 0, 0x10229180) and then call other guest functions, which pop. Both units model that with
`pnxm_cow_frame(...)` plus `pnxm_cow_thiscall(...)` - so the thing to change is the machine generator's push
discipline (tools/pnx_mach_gen.py, which renames the vendor Guest to PnxMach), not the target and not a shim.
"""
from __future__ import annotations

import os
import re

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
WALL = os.path.join(ROOT, 'notes', 'WALL.md')
BEGIN = '<!-- MACHFAULT:BEGIN -->'
END = '<!-- MACHFAULT:END -->'

ADD = """
**Second row traced (same pass), `10228c10` (2,193 B, blocks=25/25, clean=69, blamed state 56) - the signature
repeats:**

    COWDIFF TRACESTATE 56  A clean esp=0fbc37d4 eax=0f89638c last=0fbc37cc / B fault esp=0fbc3784
                           eax=0f89638c last=0000005d
    COWDIFF TRACESTATE 56  x87 in top=4, A top=4 st0=63639.154296875 / B top=4 st0=63639.154296875
    trace: 10228c10: entry
    trace: 10228c10: push ecx
    trace: 10228c11: push esi
    trace: 10228c12: push 0xe
    trace: 10228c14: push 0
    trace: 10228c16: push 0
    trace: 10228c18: push 0x10229180
    trace: 10228c1d: mov esi, ecx
    trace: 10228c1f: call 0x10221900
    trace: 10228c24: push 0
    trace: 10228c26: push 0xe
    trace: 10228c28: mov ecx, esi
    trace: 10228c2a: call 0x10221a80
    trace: 10228c2f: lea eax, [esp + 4]
    trace: 10228c33: push eax
    trace: 10228c34: call 0x100e47a0
    trace: 10228c39: mov eax, dword ptr [esp + 8]
    trace: 10228c3d: add esp, 4

Same signature, two rows: `eax` agrees, `top`/`st0` agree, and the ONLY divergence is `esp` sitting below side
A (0fbc37d4 vs 0fbc37a0 / 0fbc3784) with side B's last site off-image (a stack address, or 0x5d). Both entries
push a RUN of words and then call other guest functions that pop them; both units model the call with
`pnxm_cow_frame(...)` + `pnxm_cow_thiscall(...)`, i.e. the pushes become frame slots rather than movements of
`pnx_m->esp`, and the callee's own `ret N` then lands the machine somewhere else. **So the rule, when it is
written, belongs to `tools/pnx_mach_gen.py`'s push discipline** (the generator that renames the vendor `Guest`
to `PnxMach`), never to a unit and never to the shim - and the population to prove it on is all 270 machine
rows, with the 47 already gold required to stay byte-identical.
"""


def main() -> int:
    txt = open(WALL, encoding='utf-8', errors='replace').read()
    if 'Second row traced' in txt:
        print('addendum already present')
        return 0
    assert BEGIN in txt and END in txt, 'the walled section is missing'
    i = txt.index(END)
    txt = txt[:i] + ADD.rstrip() + '\n\n' + txt[i:]
    with open(WALL, 'w', encoding='utf-8', newline='\n') as fh:
        fh.write(txt)
    print('added the second trace to the walled section; %d level-2 groups'
          % len(re.findall(r'(?m)^## ', txt)))
    return 0


if __name__ == '__main__':
    import sys
    sys.exit(main())
