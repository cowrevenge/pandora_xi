"""PASS 208: record the by-name / narrow-adapter finding in docs/WORKLOG.md as the next pass's target.

Written as a note appended under the pass-208 section so the number, the mechanism and the evidence are in the
repo even if this turn ends before the rule is written.
"""
import io
import os

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
P = os.path.join(ROOT, 'docs', 'WORKLOG.md')
NOTE = """

## Pass 208 follow-up (measured, not yet fixed): a by-name call passes 32 bits where the callee reads 16

Found while taking the smallest unit of the `eax` group, exactly as Phase 3 step 2 says. `0x1000d2e0` tail-calls
`0x1000d0f0`; the callee `swap_bytes_u16` is itself **gold and sabotage-verified**, yet the caller fails
`why=eax, blocks=4/4, clean=7` - the goal's own observation that 'a caller whose callees are all gold still
fails, so the call itself is wrong'. Here is why it is wrong. Side A calls the ORIGINAL, and the vendor adapter of
that callee narrows the incoming word before the body ever sees it:

```c
const uint32_t raw = rd16(sp0 + 4u) & 0xFFFFu;
const uint32_t param = (raw & 0x8000u) ? (raw | 0xFFFF0000u) : raw;   /* sign-extended from 16 bits */
```

Side B calls our C function `swap_bytes_u16(param)` **by name**, which enters the body directly and never runs
that adapter, so the callee's body receives the full 32-bit word. For `param = 0x12345678` side A computes
`0x567856` and side B computes something else - a disagreement that only appears when the high bits are non-zero,
which is why it reads as `clean=7` out of ~2,000 states rather than as a broken row.

It is not one row. `build/narrowadapter208.py` counted, from the vendor lifts (read only) and the installed
units: **489 installed units whose vendor adapter reads a stack word at a narrow width** (`rd8`/`rd16` of
`sp0+N`: 457 narrow-only, 31 with a zero-extend mask, 1 with the sign-extend above), and **747 installed units
that call one of those by name**. Their verdicts today: 14 fail, 3 error, 2 nocompile, **728 never judged** - so
the judge has barely touched the population. The callees with the most callers waiting on them are
`1015e350 CTkMenuMng_CreateDrawMenu` (229 callers), `101c9b50 draw_string_right` (64), `10118db0
CTkMenuCtrlData_SetCursol` (61), `10123a70 CTkInputCtrl_fn_10123a70` (56), `1011fc80 YmMenuShape_ExtraDraw` (36).

**The rule to write next:** at a by-name call site, for each stack-word argument whose offset the callee's vendor
adapter reads with `rd8`/`rd16`, mask (and sign- or zero-extend) the argument to the width the callee actually
consumes. The authority is the callee's vendor adapter - read-only vendor text - which is the same standing
Phase 1 asks for: the vendor's own rendering of what that function touches. It fails closed: if the offset does
not line up with a simple constant read, or the stack words and the adapter's offsets do not correspond, emit
today's call unchanged. This is the same family as pass 207's image-global width bug, one level over - a guest
access width the station dropped - and it is the strongest remaining lead that is not behind the frame-word /
machine-register lane or the walled `fault` family.

Note for whoever takes it: `PNX_REF_STUBS` (Phase 1) would ALSO route these calls through the vendor's adapter,
so the two are alternatives for this class. It is off because it took an exposed sample from 10 gold to 9
(`101cc4c0` faults at state 17 under a stub) - the stub does not yet reproduce the callee's guest state. Fixing
`101cc4c0` is the gate to turning Phase 1 on, and this narrow-word finding is likely part of that same gap.
"""
t = io.open(P, encoding='utf-8', newline='').read()
if 'Pass 208 follow-up (measured' in t:
    print('already recorded')
else:
    NL = '\r\n' if '\r\n' in t else '\n'
    t = t.rstrip('\r\n') + NL + NOTE.replace('\n', NL) + NL
    io.open(P, 'w', encoding='utf-8', newline='').write(t)
    print('appended the follow-up note; WORKLOG is %d lines' % len(t.splitlines()))
