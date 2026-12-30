# Cause: group `eax.other-value.calls` (147 units)

Diagnosed 2026-12-30 09:05, round 9 (cases sampled 00:55, build/rules/cases.txt, 6 units).
All six fail with reason "eax": "register eax on return: original X, yours Y" - the unit's own
computation is faithful, what lands in eax is someone else's answer. Three sub-shapes:

## A. vtable tail calls: the side-B door answers with the ENTRY eax (100555a0, 10269a20)

Original: `cow_tailcall(g, rd32(rd32(arg1) + 0x2c), ...)` - dispatch through an object's vtable
slot (dynamic target). Ours: `XI_CALL((uintptr_t)(*arg1)->f_2c, 0x10u, ...)` - the same dispatch
through the call door. The verdict lines show our side returning the ENTRY register untouched:

    100555a0: entry eax=0x0f89fffc -> ours returns 0x0f89fffc, original 0x0f8b4040
    10269a20: entry eax=0x0fbc3fdc -> ours returns 0x0fbc3fdc, original 0x0f8b4040

So the door could not execute/answer the vtable target and passed the entry eax through. Same
family as the side-B door ask in notes/causes/JUDGE.md (2026-12-29 17:00 and 20:10); the body
cannot fix an unanswered call. Owner: harness (door answers for dynamic vtable targets).

## B. the converted HOST callee answers wrong (10056270, 10221380, 101a0a40)

Ours calls the converted 64-bit version of a lifted callee directly (host call) and returns its
value; the original side executes the callee's guest bytes in the model. In all three the caller
body is a faithful one-liner; the callee's conversion gives a different eax in states that the
CALLEE's own 2000-state test never sampled (different ecx/self, different memory):

    10056270 -> c_10056220: original 1, ours 0x0f8934e4
    10221380 -> help_set_member_indirect: original 0x10792317, ours 0x0f89b818
    101a0a40 -> FsSleeper_reset: original 1, ours -1 (iVar1 sign flipped the -1/1 map)

Owner: the repair lane and converter, on the CALLEE units, not these callers. The lane is live:
100b0490 (memory) and 10206610 (eax) went gold today; callees fixed here re-flow the callers.

## C. converter turns `return g->eax` after a tail call into `return in_eax;` (10116d10) - BODY FIX

    original: (void)cow_cdecl(g, COW_IMG(0x100d7e80u), 1u, param); return g->eax;   (callee's eax)
    ours:     (void)XI_CALL((uintptr_t)c_100d7e80, ...); return in_eax;             (ENTRY snapshot)

The shim captures `in_eax = g->eax` at ENTRY, before the call, so we return the pre-call eax
(state 1: ours 0x106efe9c = entry eax, original 0x00000029). The `XI_CALL(...)` expression value
IS the callee's eax (that is how 10056270's body uses it: `return XI_CALL_AT(...)`). Rule
`mine/tailcall_return_eax.py`: rewrite `(void)XI_CALL(<expr>); return in_eax;` into
`return (uint32_t)XI_CALL(<expr>);`.

## Count

Of 6 sampled: 2 door (A), 3 callee-divergence (B), 1 body-fixable (C). C is what a rule can win
today; A is the standing JUDGE.md door ask; B is the lane's standing work. No new judge ask.
