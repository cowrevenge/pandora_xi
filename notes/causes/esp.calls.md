# Cause: group `esp.calls`

Diagnosed 2026-12-31 from `build/rules/cases_esp.txt` (1025f920, 103162d3, 103162da, 103162e1, 1018c0c0,
10017010). All six first differ on `esp`: the original returns with the stack four bytes higher than ours
(for example entry `0x0fbc37d0`, original `0x0fbc37d8`, ours `0x0fbc37d4`).

The five `XI_CALL_AT` cases (1025f920, 103162d3, 103162da, 103162e1, 10017010) have the same mechanism:

1. DIFFERENCE says the return stack pointer differs; ORIGINAL uses `cow_tailcall`, which is a guest jump and
   leaves the callee on the caller's return frame.
2. The ORIGINAL line is the tail call itself, for example `cow_tailcall(g, t1, t1, arg1, in_edx);` or
   `cow_tailcall(g, eax, eax, t1, in_edx);`.
3. OURS emits `XI_CALL_AT(..., 0x10u, ...)`: mask `0x10` is a runtime-address normal call, but `PNX_GCALL_TAIL`
   is `0x08`. The tail bit is missing, so the call door uses normal-call stack behavior.
4. The generated line is wrong for the original's tail-call shape; the mask must include `0x08` as well as the
   existing runtime-address bit, making `0x18u`.

The sixth case, 1018c0c0, has the same esp difference but OURS calls `Time_Normalize` directly rather than through
`XI_CALL_AT`; it is a separate direct-call conversion shape and this rule returns None for it.

Rule: `mine/tailcall_mask.py` changes only `XI_CALL_AT` masks from `0x10u` to `0x18u` when the unit's ORIGINAL
contains `cow_tailcall`. It does not name a unit, address, or function and does not touch signatures or headers.
