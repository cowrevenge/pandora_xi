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

## Post-Vendor-v2-write review (pre-final farm samples)

The six shortest current cases are 1019f6b0, 10152cc0, 100a5660, 100a56b0, 10076790 and 10152a80. All six again
first differ on `esp`, with the original return stack four bytes higher. In each ORIGINAL the tail operation is a
`cow_bridge_tail_...` call. In OURS the corresponding native callee is called directly. SHIM contains a generated
`pnx_tail_...` seam whose real-call path executes `g->esp += 4u`, but the converted body bypasses that seam. The
common cause is therefore the converted body/shim tail-call routing, not a missing arithmetic register replay.

`tailcall_mask.py` was narrowed to units containing exactly one `XI_CALL_AT`; this excludes the multi-call case
10265e10 instead of changing its unrelated normal call as well. It changes five units (10017010, 1025f920,
103162d3, 103162da, 103162e1), and all five pass the local candidate compile/rule gates. The judge trial is still
pending while the Vendor v2 installer owns `build/rules/loop.lock`.

A separate zero-argument seam rule, `tail_seam_direct.py`, changed 26 units on the first local check and all 26
passed the local gates. After more farm verdicts arrived, it matched 28 units at 21:18 and all 28 passed the local
gates. Its one-argument form was refused before judging because the pointer-to-`uint32_t` seam call adds
`address_as_number`; the rule now returns None for that form. Neither rule has a judge result yet.

The parameterized forms are converter-owned under the current rules. `tools/nativeize.py` generates the
same seam-call form with `(uint32_t)(uintptr_t)(argument)` casts and puts the seam declaration in the
header; the type64-generated bodies instead call the native callee directly. A body rule reproducing
that form is rejected by `pnx_true64.adds_box` as `address_as_number`, while changing the generated
header or shim is outside the body-rule limits. The zero-argument rule is the only currently viable
body-rule subset; the parameterized arity/marshalling shapes need a converter repair, not repeated
judge attempts.

## Current judged trial (2027-01-01)

`mine/tail_seam_direct.py` was tried on the current 121-unit `esp.calls` group at 05:00:11. It
changed **0** units, tested **0**, and made **0 gold**; no unit was installed. The rule remains
narrow: it only handles a single direct call corresponding to a zero-argument generated tail seam.
The current six-case refresh is `build/rules/cases_esp_current.txt`; its review is recorded below
after the read-only case analysis.

## Current six-case diagnosis (2027-01-01)

Entries **10327fb1, 10327558, 10327563, 10327588, 10327593, and 1032759e** all first differ on
`esp`: original `0x0fbc37d4`, ours `0x0fbc37d0`. For every entry:

- ORIGINAL calls `cow_bridge_tail_10265bb0(g, g->ecx, g->edx, g->eax);`.
- OURS calls `CAMEvent_dtor(((uintptr_t *)(*out_ecx)));` directly and has no `pnx_tail_...` call.
- SHIM contains a one-argument `pnx_tail_10265bb0_<entry>(uint32_t a0)` seam; its real-call path
  performs `g->esp += 4u`, which the direct body call bypasses.

Thus all six share the tail-seam routing cause, but the current zero-argument body rule must return
**None for all six**: each seam has one parameter, and the corresponding parameterized call needs a
pointer-to-`uint32_t` cast that the true-64-bit gate rejects as `address_as_number`. This is converter/
shim arity and marshalling work, not a reason for another broad body-rule attempt. No rule was kept
from this trial.
