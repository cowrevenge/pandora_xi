# Pass 204 - seam retried now its reopening condition is met: 0 gold, and the cell's real cause named

Phase 3, `pnx_frame x fault` (391 rows, refreshed grouping over 1,605 judged rows; `makes_calls x fault` is 392
and walled). Re-grouping first mattered: the old grouping was taken on 1,275 rows, and the two cells are now
near-equal, so I took the untaken one.

**The reopening condition is satisfied.** Pass 201 was reverted because a seamed callee had unresolved externals.
Asked directly rather than assumed: `link_closure(['100013c0'])` returns 152 files and now contains all four
symbols that produced those `LNK2019`s. So I re-applied both pass-201 patches (their built-in known-answer
controls still pass) and measured a **12-row sample** from the two cells - re-rendered, then judged on the
counted 32-bit judge.

**Sample result: 0 gold, 11 fail + 1 noisy, 0 link_error.** The seam fired on 7 of 12 shims; the other 5 still
decline on the x87/out-parameter shape. Reverted again - a rule that gains 0 does not ship - and the 12 rows
were re-rendered back so the tree matches the committed station (0 `pnx_call_` in `src/native`).

**The more useful result: call parity is not this cell's cause.** On a seamed row the harness says
`COWDIFF CALLS 10002e60 state 0: A made 0, B made 0` while the raw line is
`fault 0/-1073741819 @00000000` - side A clean, side B faulting at address 0. `10002e60` is a tail entry whose
seam the harness ANSWERS, and the `g->esp` advance lives inside `real()`, which never runs when a stub answers;
B then leaves through `rt_return` with esp on the zeroed return-address slot and jumps to 0. A shape census over
40 rows of the cell says 36 of 40 are not tail entries at all (shim has `rt_return`, no esp advance), so the
esp deltas I first read as the cause are a symptom of B dying before its epilogue, and the mechanism is one
entry/return-discipline rule in our emitted shim.

**Trap re-earned, and it would have silently destroyed two shipped rules.** `patch_callseam201.py --revert`
restored its pass-201-era snapshot, deleting the pass-202 and pass-203 rules from `tools/nativeize.py`
(`git diff --stat` showed 8 insertions / 68 deletions against HEAD). Caught and fixed with
`git checkout -- tools/nativeize.py`, then verified by counting the markers (202 and 203 present, 201 absent) and
importing the station. Standing rule: a `--revert` restores a snapshot, so reverting an OLD patch must always be
followed by a diff against HEAD - newest-first is not enough when patches from later passes exist.

Group stays walled with the next mechanism named rather than guessed: apply the tail esp/return discipline on the
seam's ANSWERED path too (our emitted wrapper, not the harness), without double-popping when `auto_stub` has
already applied its own `s.pop`.

Board, stores and the standing drain are refreshed with this pass; the drain remains the biggest lever on
judged gold.
