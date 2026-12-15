# Pass 189 - the tail call goes through the harness's own call seam (first gold from the family)

## Group and where pass 188 left it

Same Phase 3 group as pass 188: **clean callers whose callees are all gold** (1,286 units by
`build/clean_callers188.py`), worked through its tail-call family - the 678 entries whose vendor adapter says
`TAIL CALL: this entry ends in jmp 0x...` and `0 push(es)`. Pass 188 removed the esp dispute (`blocks 0/3 ->
3/3`, clean 0 -> 105) but produced **no gold**, because the next mismatch is `call count`. This pass is fix #2
on the group, which is the last attempt the wall rule allows.

## The first point where side B leaves side A (step 2), read out of the harness

The harness has a diagnostic for exactly this question and it is off by default:

```
COWDIFF CALLS 10152800 state 48: A made 1, B made 0
COWDIFF CALLS    0  A 10257880(0f8979e8 935ca7f5 0f891220 0fbc3fdc)/4  B 00000000(00000000 00000000 00000000 00000000)/0
```

Side A made the guest call and side B made none. Reading the generated prover target file says why - side A's
instrumented original does not call the callee the way we do:

```c
/* 10152805: jmp 0x10257880 */
{ REGS_STORE; cow_stub_call(g, 0x10257880u, f_10257880); return; }
```

`cow_stub_call` (vendor `tools/cow/cowdiff.c`, non-static) **logs** the call - target plus the four words above
esp - and lets the harness's stub table answer it, so on side A the callee's body never runs. The row even
carries that table: `static const unsigned cow_stubs_10152800[2] = { 0x10257880u, 0u };`, generated from
`judge2.stub_list(index, entry, unit_text)`.

Side B calls our native callee by name: a host C call, nothing logged, and it **always executes**. That one
asymmetry explains both of the family's remaining reasons - `call count` (32 rows) and `fault` (89 rows,
because a state where the callee faults faults only side B).

## The rule (step 3), and why it is a generator rule and not a shim special case

`tools/nativeize.py`, after pass 188's block: for that shape, do not call the callee directly. The shim emits

```c
void cow_stub_call(Guest* g, unsigned target, GuestFn real);
static Guest *pnx_seam_g_<entry>;
static uint32_t pnx_seam_a0_<entry>;
static void pnx_seam_real_<entry>(Guest *g)
{
    (void)g;
    rect_clear((uint32_t *)(uintptr_t)pnx_seam_a0_<entry>);
    g->esp += 4u;   /* we ran the target ourselves, so we pop our caller's return-address
                       slot the way its ret would have */
}
void pnx_tail_10257880_<entry>(uint32_t a0)
{
    pnx_seam_a0_<entry> = a0;
    cow_stub_call(pnx_seam_g_<entry>, 0x10257880u, pnx_seam_real_<entry>);
}
```

and the unit calls `pnx_tail_10257880_<entry>((uint32_t)(uintptr_t)(...))`. If the harness answers, both sides
agree and the call is logged on both; if nothing answers, `real` runs our native callee and pops the word its
`ret` would have popped. **Either branch equals side A** - today neither branch exists. The unit keeps zero
guest plumbing (no `Guest*`, no `cow_*`, no `COW_IMG`), which is what keeps it native, and the marshalling that
reaches for the harness lives in the shim - "the shim only marshals".

Pass 188's bare `g->esp += 4u` is removed on this path, kept on the declined one. That is not tidy-by-taste:
with both, side B ended **one word HIGH** (`esp 0fbc37d4/0fbc37d8`), because the harness's own answer applies
the pop. Exactly one pop must exist, wherever the call is answered.

`tools/judge_native.py`: the unit no longer *names* the callee, and `callee_closure` decides what to link by
scanning the caller's text, so the station records the dependency in the registry (`tail_seam`) and the closure
reads it. Without that the row links as `LNK2019: unresolved external symbol _rect_clear` (measured).

Fail closed, all of it: `PNX_TAILSEAM189`, pass 188's tail shape, the adapter must **name** its `jmp` target,
that target must be a registry callee whose recorded name is what the body calls, the body must contain exactly
one call, and every argument type must be an integer or pointer (a float/struct would not survive the
`uint32_t` trip and inventing its type is the kind of guess we list instead of make). 228 of 678 rows are
declined by those guards and keep pass 188's behaviour; 2 more have no target in the adapter text.

## Control (seven arms, gated IN PROCESS; OFF = `git show HEAD:tools/nativeize.py` as a second module)

```
tail rows rendered both ways : 678
SEAMED by the rule           : 448
unchanged (rule declined)    : 230
UNEXPLAINED                  : 0
SHAPE violations             : 0
no-drift                     : 297 installed non-tail rows render IDENTICALLY
```

The shape arm is the one that keeps the rule honest: the callee call must be **gone** from the unit, the wrapper
call present, the seam call present in the shim, `classify` still clean, **at most one** esp advance, and the
declaration in the header. The predicate arm fires on live rows and refuses 228 of them with the reason named.

Two of my own instruments were wrong before I trusted them, both the same old failure:
- the rule was inserted **above** pass 188's block, so its own guard (`tail` must contain the advance) could
  never be true - inert, and `py_compile` said nothing. The smoke test that prints the added lines caught it.
- the `extern` declaration went into the unit text, and the release gate names the unit's function with the
  first `(uint32_t|void) name(` in the text, so it named `pnx_tail_...` and reported `include-ok=False`.
  The declaration belongs in the header.

## Result

On the row the rule was designed against (`10152800`, 32-bit judge):

```
tier=gold blocks=3/3 clean=100
COWDIFF PASS 10152800 states=100 blocks=3/3 clean=100 afault=0 asym=0 grade=contract judge=2
COWDIFF CALLS 10152800 state 48: A made 1, B made 1     <- was A made 1, B made 0
   0  A 10257880(0f8979e8 935ca7f5 0f891220 0fbc3fdc)/4  B 10257880(same)/4
```

Family count while the lane works through the 448 (its own store, control run on the same judge):
**64 judged, 33 gold, 26 survived the sabotage**. Before the rule, 0 of those 448 was gold, so every one is
gain, and this is the first gold this group has ever produced.

## Board honesty

The board row read `judged gold (32-bit judge, survived the sabotage control)` while the number came from
`build/judge/verdicts.json`, which the queue fills with `judge_native.run()` - the **x64** prover. Pass 185's
rule ("a derived number must name the file it came from") applied to the goal's main number: the row now names
its file and judge, and the 32-bit lane's store is printed separately with its control-trusted count
(`build/board_measure189.py` -> `build/board189.json`). Nothing is merged, so coverage can never be mistaken
for the goal's number.

## Numbers

`notes/last_pass.json` and the README board: native, judged gold on each judge, pass rate, x64/x86 errors, and
the group taken. Queue status: the x64 backlog drain is **paused** while the 32-bit lane works this family
(they collide on the vendor prover's `pnx32` scratch dir - the standing house rule is to stop one before
probing the other); it restarts at the end of the pass.
