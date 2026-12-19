## The pnx_gcall gap: half-confirmed, then reverted, and the sharper question it exposed

I changed the door we own (`runtime/pnx_gcall_judge.c`) so a normal call parks the guest esp at
`esp0 - 4*(n+1)` instead of `esp0 - PNX_GCALL_GAP`, behind `PNX_GCALL_TIGHT248` (default on, `=0` restores the
gap). Two-sided test on the three smallest rows of the biggest un-walled cell (`build/gaptest248.py`, private
scratch tag, one row per `judge_x86` call):

    100382a0  stored=fail/call args   gap=fail/call args   tight=fail/call args
    10157c60  stored=fail/call args   gap=fail/call args   tight=fail/call args
    10018140  stored=fail/call args   gap=fail/call args   tight=fail/call args
    rows whose call-args failure the tight door removed: 0     gold rows lost: 0

`why` alone is too weak a comparison and it nearly made me conclude 'nothing happened'. Reading the actual
harness line for the same row under the two states shows the door DOES own that word:

    gap    (old)  @00000026 0fbc36ec / 0fbc35ec      side B 0x100 below side A   (= PNX_GCALL_GAP)
    tight  (new)  @00000026 0fbc36ec / 0fbc36dc      side B 0x10  below side A

So the gap accounted for 0xF0 of the displacement and the rule moved it exactly as predicted - but 16 bytes
(four words) remain, the row still fails `call args`, and no gold moved anywhere.

**Decision (written down rather than asked): REVERTED.** The goal's rule is that a change which gains nothing
is not shipped unless it removes a proven infidelity, and at 0 of 3 rows with no gold and no gold lost I have
neither. The file is back at its committed state (`build/patch_gap248.py --revert`, switch gone, macro and both
call paths intact), and the patch script is kept with this evidence so it can be re-landed with the rest of the
answer rather than half in the tree.

**THE GAP IS NOT THE WHOLE STORY - the named next step.** With the tight shape, side B's callee frame sits 16
bytes below side A's at the same call site, where side B pushes exactly `n`(=3) words plus a return word. That
is consistent with side A NOT pushing those three words at all on the path the harness compares - i.e. the
guest's pushes at this site are being represented differently by the two sides: our door hands
`cow_bridge_indirect(..., n, args, ...)` and lets the bridge push them, while side A's instrumented original
either already had them in place from its own prologue or reaches the call through the harness's indirect-stub
path that answers without re-pushing. The question to answer, read-only, from the vendor's own
`cow_bridge_indirect` / `g_indirect_stub` path plus this row's lifted original, is: **how many words does side A
have below esp when the callee starts?** Until that number is known, changing the door is guessing the offset
rather than matching the guest.

**Bookkeeping this cost, and how it is repaired.** The door change was live while the standing drain judged, so
11 rows became gold in the counted store under a marshalling state that is no longer in the tree
(3,192 -> 3,203). They are not trusted on that evidence: `build/pool248recheck.json` holds exactly those 11 and
the drain restarted with it at the head, so they are re-proved against the shipped door before the number is
claimed.
