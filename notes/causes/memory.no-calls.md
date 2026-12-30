# Cause: group `memory.no-calls` (92 units)

Diagnosed 2026-12-30 11:15, round 11. Six cases sampled (build/rules/cases.txt), all five read in
full share ONE discriminator that the six DIFFERENCE blocks make visible:

    unit           param value           store line
    100c3200       ecx = 0x0fbc3fdc      "original made 1 (last 0x00000001), yours made 0 -> yours is missing"
    10273890       (base from a global holding a pointer, see below)
    100b0380       ecx = 0x0a3a0f1a      both sides 0 stores, content fillers differ (out-of-region twin)
    100f9740       target = rd32(sp0+4)  "original made 1, yours made 0 -> yours is missing", blocks 0/10
    1028ec50       arg1  = 0x0fbc3eb0    "original made 1, yours made 0", blocks 9/9
    1028f240       arg1  = 0x0fbc3860    content differs at an IMAGE word, both 0 stores

## The class: parameters that are GUEST STACK addresses

In every failing state the entry's ecx (or a stack arg) holds a guest-STACK address (0x0fbc3xxx).
The unit then reads/writes through it (`wr32(param+8,1)`, `rd32(arg1+0x48)`, `wr8(target+0x40C40)`).
Side A (the model) executes those against the emulated, snapshot-backed stack the judge compares.
Side B (our true-64 host build) maps the guest ARENA (0x0f8-0x0fa range) into host memory and
XI_PTR converts those, but the guest stack window is not part of the mapped arena: the body's
store goes to a raw host address (invisible to the snapshot - "yours made 0 stores") or the
following deref reads garbage that sends the write elsewhere.

The unit bodies are faithful: 100c3200 ours `param_1->f_8 = 1;` is exactly the original
`wr32(param_1 + 8, 1);`. No edit to src/native can teach a host pointer to reach memory the
harness never mapped - the store that the judge can see has to be backed by the harness.

Secondary shape (10273890): original base = rd32(global 0x1099b184) - the VALUE of a global that
holds a pointer; ours built `((struct o_n7923 **)&g_1099b13c.f_48)` - the ADDRESS of the field.
One indirection level dropped by the converter; real bug, converter-owned, but the same state
would still miss while the base lands outside the mapped view.

## Why no rule was written (precedent: out-of-region, no-clean-state)

The verdict fires on a memory the two backends disagree about at the MAPPING layer; with the
bodies already textually equivalent to the originals, a rules-loop edit cannot move the verdict,
and the attempt budget would be theatre. The fix owner is the same tallied feature the true64
board already counts for boxed units: `guest_stack` (7,811 units listed as needing it) - mapping
the tested entry's stack window into snapshot-backed host memory. Ask appended to
notes/causes/JUDGE.md with these five case lines.
