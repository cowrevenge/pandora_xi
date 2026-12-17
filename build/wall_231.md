## GROUP: `pnx_frame` as the kind (the units with their own frame buffer) - WALLED at pass 231, pending the drain's price (2026-12-18)

**What the group is.** 9,962 installed units contain `pnx_frame` / `pnx_sp0`. It is the biggest kind on the board and
the user named it. Its gold rate is 0.8% (7 gold of 897 judged at pass 230). The `fault` first-mismatch cell inside it
(581 rows, 182 current) inherits the `fault` wall from pass 206; this entry covers the OTHER cells, which were worked
as one group.

**Two fixes in a row, both under 20 gold, so the wall rule fires.**

1. **pass 230 - `PNX_VOIDRET230`** (units that threw away the value their own vendor adapter returns). Evidence:
   `cow_10014e80.c` says `COW_CONTRACT ret=void` yet ends `return t1;` and its adapter writes
   `const uint32_t r = cow_fn_10014e80(g); rt_return(g, r, 0u)`, while our unit was `void` and the shim fabricated
   `0u` - the counted judge then read `reg=eax A:0fa6ac20 B:00000000` with esp equal. 327 admissible units, 0 gold
   before, 1,386 units reshipped, fixed point at both widths. **Gold from the cell: +0.** Kept because it removes a
   proven infidelity (the same call made at pass 224 and 211).
2. **pass 231 - `PNX_BRIDGEREGS231`** (the bridge call dropped the registers it was carrying). Evidence: the vendor
   bridge site names `g->ecx, g->edx, g->eax` and the callee's published header declares `in_eax/in_ecx/in_edx`, but
   `bridge_sub` was the only `conv_args` caller that never passed `regvals`, so 2,071 installed units entered a
   native callee with zeros; the raw harness line on the cell's smallest rows is
   `fault 0/-1073741819 @00000000 ... esp=0fbc37d4/0fbc37d0` - a call through a value we zeroed. 2,037 units released
   and re-rendered (1,386 + caller closure + 26 callers restored after one callee was frozen), fixed point with x64
   21,280 ok / 0 fail at both widths. **Gold from the cell: +0 so far** - the 2,037 released rows are being re-asked
   by the drain right now, and if any of them turn gold they are DRAIN gains from a rule that had to be kept on
   fidelity grounds anyway.

**Why the two rules did not move the cell.** The rows I probed (10014cb0, 10014c60, 10015360 - all ~1.2 KB callers of
`YmMcb_DeleteLowPriority`) are unchanged after both rules: `blocks=5/14 clean=77`, `blocks=5/17 clean=17`. Their
divergence is not the register inputs and not the return promotion; it is the call's RESULT still being substituted
(`t1 = (callee(...), 0u)`, because the callee's record says void while its adapter hands `g->eax` to `rt_return`)
together with `t2 = machine_edx` - a read of the caller's INCOMING register where the machine reads the callee's.
That is the machine-register / callee-output lane, a named lane outside this group, and the two rules that would fix
it change signatures across most of the tree.

**Reopen conditions (do not re-attempt the group without one of these).**
- The drain's re-ask of the 2,037 pass-231 rows and the 1,386 pass-230 rows has completed, and the gold delta is
  known. If it is >= 20 the wall was premature and the group stays open.
- A callee-register-output rule (declare `out_<reg>` from the vendor adapter's `rt_return(g, g-><reg>, N)` and the
  registers the callee's own body establishes, and bind a caller's post-call `g-><reg>` read to that channel) is
  landed with its own control - that is the mechanism these rows are waiting on.
- The frame-word decision (22 + 9 rows: `arg_0xN has no pushed word behind it`) or the guest-plumbing decision
  (`vendor helper call (not modelled)`, which also holds `10011a00` and the frozen chain) lands: several rows here
  are held by those two, and they are decisions about the model, not rules in `tools/nativeize.py`.

**Do not** grind states or hand-edit a unit in this group. `blocks=a/b` on a `fail` row is a parse placeholder in the
store, so a coverage claim from a stored row is not evidence; use the harness's own unreached/raw lines.
