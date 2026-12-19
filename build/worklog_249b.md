## The rule fires; it is not yet complete - and I measured that before releasing it

`build/sp0test249.py` took the 8 admissible rows, turned `PNX_SP0_AS_VALUE` on, re-rendered each through the
shipping release path, proved the rule fired, judged each row on a private scratch tag, and restored the files:

    rule FIRED on 8 of 8 rows        (pnx_sp0_src present, pnx_frame gone)
    10008020  stored fail/call args  -> nocompile/compile:C2198
    10017f10  stored fail/call args  -> nocompile/compile:C2198
    1007d9c0  stored fail/call args  -> nocompile/compile:C2198
    100f6230  stored fail/call count -> nocompile/compile:C2198
    100f6340  stored fail/call count -> nocompile/compile:C2198
    100f63c0  stored fail/call count -> nocompile/compile:C2198
    10132f60  stored fail/call args  -> nocompile/compile:C2198
    1015e090  stored fail/call count -> nocompile/compile:C2198
    newly gold 0     gold lost 0

C2198 is 'too few arguments for call', and it names the missing piece exactly: `build_signature()` gained the
**declaration** (`uint32_t pnx_sp0_src`) and the shim **seed** (`const uint32_t pnx_sp0_src = g->esp;`), but the
shim's *call* to the unit is assembled elsewhere (the `_pairs202` / `_argv` path near `:10017`, which pass 202
owns), so the call still hands the old argument list. One more hunk at the argv assembly, and it must be proven
the same way: fire, compile, then judge.

Two things this test was worth that a guess would not have given me. First, `fired=8/8` proves the switch and the
fail-closed guard are wired to the place the decision is actually taken - the first version of the patch decided
after `build_signature()` and looked identical while doing nothing. Second, the failure is uniform, which is
what a missing-argument defect looks like; if it had been mixed (some gold, some still `call args`) the cause
would have been the frame semantics rather than the marshalling, and I would have been tuning the wrong thing.

**Tree left clean on purpose.** The rows were restored from HEAD and the registry record too - a release path
that writes a `.h` declaring a parameter the restored `.c` does not take is the kind of half state that shows up
later as an unexplained link error - and `build/whole188.py` then re-verified the whole tree: x64 ok 21,505 /
fail 0, x86 ok 21,505 / fail 0, pointer-width 0. `PNX_SP0_AS_VALUE` stays default OFF in the station.

**Standing count so far this group:** the pass-248 door fix (+0 gold, kept as a proven infidelity removed) and
this attempt (+0 gold, not yet a shipped behaviour) are the two fixes the wall rule counts. If the argv hunk
does not add 20 gold, `raw x call args` / `raw x call count` / `leaf x out-of-region write` go to
`notes/WALL.md` with this evidence and the loop takes the next group.
