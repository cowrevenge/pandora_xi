## Three cells share one root cause: `pnx_sp0` is a host buffer, not the guest stack

Tested the retaddr hypothesis cheaply before spending a release on it (`build/argswhat249.py`, one row, private
scratch tag, `COWDIFF_CALLS=1`, whole proof record printed). It is REFUTED, and the line names the real thing:

    10018140 tier=fail why=call args
      raw 10 mismatches, first at state 0 (call args) @00000000 0fbc33d0/001af014
           call=0:10312031/10312031   esp=0fbc37d4/0fbc37d4   blocks=12/21 clean=0 afault=48

Both sides call the SAME callee (`10312031/10312031`) and enter with the SAME esp. What differs is the first
ARGUMENT VALUE: side A passes `0fbc33d0` (a pointer **into the guest stack**, 0x400 below the entry esp) and
side B passes `001af014` (a **host** address). Reading the emitted unit says why:

    t3 = pnx_gcall(0x10312031u, 0x0u, ..., 5u,
                   (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024))), ...);

`pnx_sp0` is not the guest stack. `tools/nativeize.py:9488` gives every unit that keeps a frame its own
**host** buffer:

    unsigned char pnx_frame[<span>];  memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + <offset>;

So any pointer the unit derives from its own frame - a buffer it passes to a callee, an SEH frame link, an
`__alloca` result - is an address in the shim's C locals (0x001af014), while side A's identical construction is
an address in the harness's guest stack (0x0fbc37d0 region). The two can never be equal, and the callee on side
B is handed a pointer that points outside every region the harness tracks.

**This is one root cause for several cells, which is why it is worth naming precisely rather than fixing one
row.** `raw x call args` (21 rows / 591 KB) and `raw x call count` (24 / 546 KB) are the callee receiving
frame-derived pointers; `leaf x out-of-region write` (199 / 279 KB) is the same thing seen from the other side -
a write at `pnx_sp0 - 1024` lands in nobody's tracked region, which is exactly the `deadc0de` / page-not-committed
signature `oorv_read` produces; and it is the 'frame words above sp0' wall that pass 172/182/242 kept meeting.

**The faithful fix, and where it goes.** A native unit may not take a `Guest*` (that is the classifier's tell),
but a `uint32_t` is fine: the shim already knows the entry esp (`uint32_t sp0 = g->esp;` in the adapter), so it
can hand the unit its entry esp **as a value**, and the unit declares

    unsigned char *const pnx_sp0 = (uint32_t *)(uintptr_t)pnx_esp0;   /* the guest stack, as side A's is */

instead of a host buffer. That makes both sides agree on every frame-derived pointer and puts the unit's frame
writes inside the region the harness compares - which is what faithfulness requires, since side A's frame lives
there too. It changes the unit's signature, so it is a release across the ~9,962 units the board counts as
having a frame, and it must be gated: `PNX_SP0_AS_VALUE` with the old buffer kept as the fall-back for any unit
where the entry esp is not the base the accesses mean (the chained rebases pass 146/147 catalogued), plus the
seven arms, gold-stays-gold on the frame cells, and `whole188` before it is pushed.

Also recorded so nobody re-buys it: the `retaddr` idea came from side A's bridge pushing
`COW_IMG(COW_ADDR_LIFT_100382BB)` where our door passes `0u`, and it looked conclusive until the call log showed
both sides reaching the same callee with matching esp - the disagreement is in the argument VALUE, not in where
the callee returns to. The retaddr question stays open (a callee that returns has nowhere faithful on side B),
but it is not what makes this cell fail.
