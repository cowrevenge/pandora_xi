## The door double-counted the pushes; the vendor's own bridge says so

Continued on the same cell after reading the authority instead of guessing. Side A does not hand-assemble the
stack either - the lift calls a generated bridge:

    cow_bridge_10246600(g, COW_IMG(COW_ADDR_LIFT_100382BB), 3u, (const CowU32[]){ param_1, param_2, 0 }, g->ecx, g->edx, g->eax, 0u);

and `layout/lifted_bridges.c` shows what that does:

    for (i = npush; i-- > 0;) { g->esp -= 4u; wr32(g->esp, args[i]); }
    g->esp -= 4u; wr32(g->esp, retaddr);
    rt_call_indirect(g, target);

So `cow_bridge_indirect` **already** moves esp down by 4*(n+1) from wherever esp stands. Our door moved
`g->esp` down by `PNX_GCALL_GAP` first and then called the same function, so side B's callee frame sat
`0x100 + 4*(n+1)` below side A's: the pushes were counted twice. That is a proven infidelity in the file we
own, not a hypothesis, and the measured progression confirms it end to end - the compared stack pointer was
0x100 apart with the gap, 0x10 apart when I subtracted only 4*(n+1) (the residual is exactly the count I had
still applied on top of the bridge's own), and the `call args` mismatch disappears when the pre-subtraction is
removed and the bridge is left to do the pushing:

    100382a0   gap = fail/call args   ->  door = fail/memory     (call args gone; it fails for a new reason)
    10157c60   gap = fail/call args   ->  door = fail/call args
    10018140   gap = fail/call args   ->  door = fail/call args
    gold rows lost: 0        tree after: x64 ok 21505 fail 0, x86 ok 21505 fail 0, pointer-width 0

**Decision (written down, not asked): SHIPPED**, behind `PNX_GCALL_TIGHT248` (default on, `=0` restores the gap
word for word, read with `getenv` at call time so a control can flip it between two runs of the same chunk). It
gains no gold yet, which by itself would not be enough, but it removes a demonstrated mis-marshalling and moves
one row off the class it was filed in - and the remaining rows in the cell are the reason to keep the switch
rather than delete the code.

**The companion fix is now named, and it is a generator change.** Side A pushes a REAL return address
(`COW_IMG(COW_ADDR_LIFT_100382BB)` - the instruction after the guest's call) where our door passes `0u` to
`cow_bridge_indirect`'s `retaddr`. A callee that returns normally therefore has nowhere faithful to go on side
B, which is the obvious remaining cause of the two rows still failing `call args`. `pnx_gcall`'s signature has
no place for it, so this belongs in `tools/nativeize.py`'s emission (carry the site's return address, the way
the bridge's own generator does), with `runtime/pnx_gcall_judge.c` passing it through - plus the standalone
`runtime/pnx_gcall.c` door for the 64-bit DLL. That is the next pass's rule; the two rows here are the test set.

**Bookkeeping.** `build/pool248recheck.json` (11 rows) stays at the head of the drain: they turned gold under
the earlier half-fix, which is not the state that ships, so they are re-proved before the number claims them.
