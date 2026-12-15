# Pass 191 - the 32-bit lane linked with a different instrument than the x64 lane, and 32 rows had no verdict

## Group

Still the Phase 3 group **'clean callers whose callees are all gold'**, worked through the tail-call family
(pass 188 esp +0 gold, pass 189 the harness call seam +52 gold, pass 190 the guard relaxation reverted, group
walled). This pass took the leftover of that family: **32 rows filed `error`** - `link_error` 30,
`no_row_output` 2 - which were being counted as verdicts about the units when they were answers about our own
link.

## What was measured first (no rule until the cause is named)

`build/diag191.py` said the rows' callees all have registry records and unit files. `build/which191.py` then
judged a row ALONE and printed the compiler's own lines:

```
10004060  closure: 64 file(s)
   recv_0x00E_char_npc_update_1009b550.obj : error LNK2019: unresolved external symbol
   _SetPctypeEquip referenced in function _recv_0x00E_char_npc_update
   ... _XiEvent_CodeEntityRenderFlagsMulti_shared_step, _ZoneSetUp_do_npc_table_set_name_display_mode
100013c0  closure: 24 file(s)
   fn_10312f57_10312f57.obj : error LNK2019: unresolved external symbol _free_unlock_1031d077
```

Every unresolved name is an **installed native unit** (checked against `notes/native_registry.json`, all six
resolve to an entry). So this was not the dependency lane and not a station rule: the prover was never told to
compile the callee.

`build/why191d.py` showed why. The x86 path built `COW_LIFT_EXTRA_SRCS` straight from `callee_closure()`,
whose budget is **24 files at depth 3 and it returns early once the cap is hit** - a row four calls deep into
the menu system loses the fifth. The x64 path had been using `link_closure()` for the same job all along (cap
400, rounds 12, follows `#include`, and reads references from the entries' units **and their shims**). That
last part is what a seamed row needs: after pass 189 the shim is the only file that names the callee.

## The change (tools/judge_native.py, one hunk, build/patch_linkclosure191c.py)

`judge_x86()` now asks `link_closure(entries, LAST_COPIED)` for its source set instead of hand-rolling it from
`callee_closure()`, keeping the reference-stub filter that withholds a stubbed callee's body. What the judge
*compares* is untouched; the only change is which `.c` files go into a link. The docstring in that file
already said the two paths differed here - this makes the 32-bit lane use the instrument the other lane has
been proving with for 12,446 verdicts.

A second fact came out of the measurement and is recorded so nobody re-derives it: **the extra sources must be
computed for the same entry list the prover will link.** With the fix in place `judge_x86([row])` produced real
verdicts, while `judge_x86(32 rows)` still booked `link_error` - matching this file's own note that which
callees are withheld is a property of *this chunk*. So the re-ask ran **one row per call**
(`build/link191e.py`).

## Result on the number the goal counts

```
32 no-answer rows re-asked singly:
   link_error -> fault             18
   link_error -> (a verdict)        4   <- all four are gold
   link_error -> eax                3
   link_error -> link_error         4
   link_error -> no_row_output      3

32-bit judge:  gold 52 -> 56, control-trusted 51
new gold: 10016580 3/3, 10054450 3/3, 10070f80 3/3, 1011d970 4/4   (clean 100 each)
committed gold lost: none. store gold lost: none.
x64 errors 0 | pointer-width 0 | x86 errors 0 | DLL LINKED (23,921 objects) | 21,280 units == 21,280 registry
```

The examples that turned from "our link failed" into "the unit disagrees here" are now diagnosable rows:
`10004060 fail/eax blocks=0/489`, `100013c0 fail/fault blocks=0/75`. Seven rows still have no answer (4
`link_error`, 3 `no_row_output`) and are left listed rather than guessed.

## Control honesty (three instruments of mine were wrong before one was right)

* `build/link191.py`'s first version sized the error set from the live store and compared gold against the
  live store, so a probe row could have hidden a real loss. It now measures against the **committed**
  `notes/judged_x86.json` as well as the store, and restores the snapshot if either loses a gold row.
* My first certification pass stamped `verified` over **all 56 gold rows at once** and reported 'control
  FAILED'. That was the instrument, not the rows: `poison_x86(entries)` asserts `still == 0`, i.e. *every* row
  in the batch must fail, but a scribble in one row's shim cannot move another row's verdict. Certification is
  now **per row**.
* The same pass threw away the 43 certifications already earned: the store row is **replaced** when a row is
  re-judged, and my loop reloaded the file after each control, so in-memory carry-over was discarded. The
  carry-over test also cannot use `src` (this store writes the constant label `'native-x86'`, not a hash); it
  uses the verdict identity `(tier, blocks, clean)`. Re-run: 51 of 56 gold are control-trusted, 5 rows are
  listed as gold-without-certification (`10009720, 10016580, 10054450, 10054470, 1006a060`) because the poison
  did not move them - the shim has no reachable native call for those states, which is exactly the case the
  control exists to refuse to vouch for.

## Choices written down (vendor stayed read only, nothing hand-edited)

* I raised the link **budget** first (`build/patch_linkbudget191.py`, depth 5 / cap 64 / link cap 600) and
  measured it: it moved the 32 rows from `link_error` to `compile_blocked` and bought nothing, so it was
  **reverted**. The kept change is the structural one (use the other lane's instrument), not a bigger number.
* The 32-bit store is committed as `notes/judged_x86.json` (build/ is gitignored), and the board now prints
  gold, trusted and judged there from that file.

## Next

The WALL entry for the tail-call family required, in order: (1) land and MEASURE the judge link fix, (2)
re-apply `build/patch_seamguard190.py` (202 rows already proven seamed by `build/gain190.py`), (3) release and
count gold. Step 1 is done and measured. So the next pass reopens the walled group at step 2 with the link
fixed underneath it - that relaxation was reverted precisely because these 50 rows were drowning in `link_error`
that this pass has now removed. Between passes, keep both judge drains running.
