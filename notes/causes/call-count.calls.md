# Cause: group `call-count.calls`

Diagnosed 2026-12-31 from the refreshed 32-bit `calls | call count` cell and the six current Part C cases in
`build/rules/cases.txt` (1012e420, 100182c0, 100e33c0, 100e4300, 100f8780, 101f7ab0).

All six have the same first difference at state 48: `call count`, with the raw line showing original call count
`00000001` and ours `00000000`, while the printed call address is `00000000/00000000` on both sides. The bodies
reach their full block counts (6/6 or 8/8), so this is not a missing-body-path problem.

For each case:

1. **1012e420** — DIFFERENCE: call count 1/0. ORIGINAL makes
   `cow_bridge_10152ef0(g, COW_IMG(COW_ADDR_LIFT_1012E429), ...)`; OURS makes
   `XI_CALL_AT(0, (uintptr_t)c_10152ef0, ...)`. `types/globals64.c` defines `c_10152ef0` as `0` (`no unit yet`).
   Our call door therefore receives a null target and records no call.
2. **100182c0** — same call-count difference. ORIGINAL uses `cow_bridge_10018300`; OURS uses `c_10018300`, which
   is also defined as `0` in `types/globals64.c`.
3. **100e33c0** — same call-count difference. ORIGINAL uses `cow_bridge_100fc3b0`; OURS uses `c_100fc3b0`, which
   is `0` in `types/globals64.c`.
4. **100e4300** — same call-count difference and the same null `c_100fc3b0` target.
5. **100f8780** — same call-count difference. ORIGINAL uses `cow_bridge_100fc3a0`; OURS uses `c_100fc3a0`, which
   is `0` in `types/globals64.c`.
6. **101f7ab0** — same call-count difference and the same null `c_100fc3a0` target.

The common cause is the converter's callee table, not six independent function-body defects. `tools/type64/run.py`
`globals_c()` emits `xi_code *const c_<address> = 0; /* no unit yet */` for callees that have not been converted.
The original bridge names the real guest address; our `XI_CALL_AT` passes the null `c_` pointer through
`pnx_gcall_at`, so the trace has zero calls. A body-only rule cannot convert the missing callee or replace the
generated global table without naming a single unit/address and adding a pointer in a 32-bit word.

The new `Pandora_XI_Vendor_v2-592.zip` was inspected before installation. Its `typed64.json` has 12,782 units and
625 back entries, but none of `10152ef0`, `10018300`, `100fc3b0`, or `100fc3a0` is present in its units or tree.
Thus v2 is not being credited with fixing this particular call-count group.

Rule decision: no body rule is justified for this group. The fix belongs to callee conversion/table generation;
the group is recorded here and the next group/converter work takes precedence.

## Post-Vendor-v2 verification (2027-01-01)

The installed v2 tree still does not contain any of the four callees. Its `tree/notes/typed64.json`
has 12,782 `units` entries and none of `10152ef0`, `10018300`, `100fc3b0`, or `100fc3a0`; the current
`notes/native_registry.json` has 21,505 entries and none of those addresses either. The current generated
`types/globals64.c` still has null `c_10152ef0`, `c_10018300`, and `c_100fc3a0` entries. Thus the
converter/table boundary remains open; no new body-rule attempt was made for this group.
