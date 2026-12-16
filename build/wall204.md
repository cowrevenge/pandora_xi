
### Update - pass 204 (2026-12-16): the seam retried after its reopening condition was met, and the cell's real cause named

The reopening condition for this group was link-closure depth. It is now **satisfied** - measured directly:
`link_closure(['100013c0'])` returns 152 files and includes all four symbols that produced pass 201's
`LNK2019`s (`CApp_CApp_start_main_loop_flag_10001c80.c`, `nt_game_shutdown_if_running_100d9a40.c`,
`operator_delete_10311bf0.c`, `Acter_ShutdownGlobals_10093b70.c`). So I re-applied both pass-201 patches (their
own known-answer controls still pass: ordinary entry accepted, jmp-target declined, switch-off declines) and
measured a 12-row sample drawn from `makes_calls x fault` and `pnx_frame x fault`: re-rendered, then judged.

**Result: 0 gold, 11 fail + 1 noisy, and 0 link_error.** The link problem is genuinely gone. The seam fired on
7 of 12 shims (the other 5 decline, still the x87/out-parameter shape).

**And the cause is NOT call parity.** On a row the seam covers, the harness now reports:

```
COWDIFF CALLS 10002e60 state 0: A made 0, B made 0
verdict fail/fault blocks=0/5 clean=0
raw: first at state N (fault) fault 0/-1073741819 @00000000 ... esp=...(B below A)
```

Both sides make no calls, yet side A is clean and side B faults with an access violation **at address 0**.
`10002e60` is a tail entry whose seam the harness ANSWERS, and the `g->esp` advance lives inside `real()` -
which never runs when a stub answers. So B returns through `rt_return` with esp still on the zeroed
return-address slot and jumps to 0. The esp differences I first read as the cause are a symptom: B dies before
its epilogue.

Sampled across the cell's head, all six rows share `fault 0/-1073741819 @00000000` with B's esp below A's, and
the shape census over 40 rows says **36 of 40 are not tail entries at all** (`rt_return` present, no esp
advance) - so this is one entry/return-discipline rule in our emitted shim, not 391 rows of state authoring, and
not the seam.

**Decision.** Reverted the seam again (0 gold on the sample; never ship a rule that gains 0), and reverted the
12 sample rows back so the tree matches the committed station (0 `pnx_call_` left). One trap re-earned on the
way: `patch_callseam201.py --revert` restored its **pass-201-era snapshot** and silently deleted the pass-202
and pass-203 rules; caught by `git diff --stat` and fixed with `git checkout -- tools/nativeize.py`, then
verified by counting the markers (202 and 203 present, 201 absent) and importing the station. A `--revert` is
only safe newest-first, and a revert of an OLD patch must always be followed by a diff against HEAD.

**This group stays walled**, with the next mechanism named rather than guessed: apply the tail esp/return
discipline on the seam's ANSWERED path too (our emitted wrapper, not the harness), without double-popping when
`auto_stub` already applied its own `s.pop`. That is a small, testable change to the shim generator and is the
first thing to try in this cell.
