### The second hunk, the two-sided result, and the wall (pass 249 continued)

The C2198 that stopped the experiment was one missing line, and it was a vocabulary split of exactly the kind
this pass has now hit three times: `build_signature()` owns the unit's parameter list AND the shim's
marshalling statements, but the shim's by-name CALL is assembled separately on the pass-202 `(name,
expression)` pairs path (`tools/nativeize.py` ~10022-10069). Pass 249 gave the first two halves the new
`uint32_t pnx_sp0_src` channel and never told the third about it, so every one of the 8 admissible rows
declared and used a parameter that the shim's call did not hand - clang's `too few arguments`, booked by the
judge as `nocompile / compile:C2198`. The fix is `build/patch_sp0argv249b.py`: under the same
`sp0_as_value[0]` guard, append the pair `('pnx_sp0_src', 'pnx_sp0_src')`, where the value is the local the
marshalling already declared in the shim (`const uint32_t pnx_sp0_src = g->esp;`). No second source of `esp`
is invented and the shim still only marshals.

Two things that arm was supposed to prove, and the one place it disagreed with me first:

- **the sort is the point.** Before this hunk `len(_keys202) != len(_decl202)` on every rule row, which means
  `PNX_SHIMORDER202` was silently being SKIPPED there and the call kept the generator order *and* was short
  an argument. Adding the pair restores equal lengths, so the call is now ordered by the declaration like
  every other row. `build/sp0smoke249b.py` prints the two artefacts the judge compiles: for `10008020` the
  header declares 25 parameters and the shim calls with 25, including `pnx_sp0_src`.
- **a known answer inside the smoke, because my own probe lied once.** The first version picked "the function
  whose arity clang compares" as the first identifier the shim mentions, which is `cow_fn_<entry>` - a
  DEFINITION, not the call - so it reported `header declares 25 args ; shim calls it with 1` and pronounced a
  working rule BROKEN. It now takes the name from the registry record.

**The two-sided result (`build/sp0test249.py`, one row per `judge_x86` call, private `PNX_X86_TAG` so the
drain is never touched, rows and their generated headers and the registry restored from HEAD afterwards):**

```
10008020 fired=True buffer_gone=True stored=error/link_error -> fail/memory
10017f10 fired=True buffer_gone=True stored=fail/call args    -> fail/memory
1007d9c0 fired=True buffer_gone=True stored=fail/call args    -> fail/call args
100f6230 fired=True buffer_gone=True stored=fail/call count   -> fail/memory
100f6340 fired=True buffer_gone=True stored=fail/call count   -> fail/memory
100f63c0 fired=True buffer_gone=True stored=fail/call count   -> fail/call count
10132f60 fired=True buffer_gone=True stored=fail/call args    -> fail/callee-saved register
1015e090 fired=True buffer_gone=True stored=fail/call count   -> fail/call count
rule FIRED on 8 of 8 rows     newly gold: 0     gold LOST: 0
```

So the rule is correct, safe, and completes the infidelity removal: a unit that hands a callee a pointer built
from its own frame now hands it the address the guest would have seen, and six of the eight rows leave the
class they were blamed in. What it is not is a gold lever: the reasons they now fail are `memory` (walled at
pass 212) and `callee-saved register`, and the two that stayed put never had the frame as their binding
constraint.

**Choice taken, written down rather than asked.** `PNX_SP0_AS_VALUE` stays in the tree **default OFF**, with
both hunks in place and proven, and the group goes to `notes/WALL.md`. Why not release it: it gained 0 gold on
the entire population the guard lets it reach (8 rows), the remaining 24 need the caller guard relaxed plus a
release that carries their callers to a fixed point, and 197 of the 244 rows in these cells lay no frame at
all - so the cells were never one mechanism, and spending a third fix on a walled group to chase them would be
paying for a label. Why not delete it: the defect is proven from the harness's own numbers
(`A=0fbc33d0 / B=001af014` for the same argument of the same call), and a gated rule with a switch that
restores the old behaviour word for word costs nothing to keep and is the only thing that makes the reopen a
one-line experiment. The wall section names the three reopen conditions.

Instruments added this leg, all committed for reuse: `build/patch_sp0argv249b.py` (the second hunk, with the
known answers inside the apply gate and a `--revert` that prints whether the pass-202 sort survived),
`build/sp0smoke249b.py` (the artefact-level check that saved a judge run), `build/sp0why249b.py` (asks the
guard why it declined - it is how I found that `10018140`, the row that motivated the rule, is one of the
caller-guarded 24 and can never be the test case), and `build/wall249.py` (asserts the heading count and that
both cells are present in what it wrote).

Next group taken, by bytes, from `build/cellrank248.py`: **`calls | call count`** - 93 rows / 134,658 B,
smallest `10003610`, none of them walled.
