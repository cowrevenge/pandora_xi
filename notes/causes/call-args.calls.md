# Cause: group `call-args.calls` (129 units)

Diagnosed 2026-12-30 10:05, round 10. Six cases sampled (build/rules/cases.txt; five read in full,
101ba300 is textually the sibling of 101ba2d0 with offsets 0x14/0x18/0x1c). All fail with reason
"call args": the judge compares the guest-call traces; the differing thing is an argument or a
trace participant, not the unit's stores/registers. Three sub-shapes:

## A. NEGATIVE-offset reads became positive struct members (10328289, 10328185) - BODY FIX

    original 10328289: arg = rd32(ebp - 0x40u); cow_cdecl(g, COW_IMG(0x10311bf0u), 1, arg);
    ours             : arg = ebp->f_40;                       <-- +0x40, wrong sign

Both sides then call the same callee (the trace line reads "original called 0xfff00a50, yours
called 0xfff00a50" - 0xfff00a50 is the harness's guest-call id for operator_delete), but our ARG
is read from the wrong side of ebp, so the delete pointer differs. The struct-field naming
(`f_40`) has no way to say "minus", and the type64 converter silently dropped the minus. Rule
`mine/negative_offset_read.py` rewrites `<v> = <p>->f_<hex>;` into
`*(const uint32_t *)((const unsigned char *)(p) - 0x<hex>u)` ONLY when the unit's own ORIGINAL
(ref) reads exactly `rd32(<p or same-name var> - 0x<hex>u)` - the host pointer arrived through the
shim's XI_PTR boundary, so plain negative arithmetic on it is the faithful form.

## B. host-call lifted callees are invisible in our guest-call trace (101ba2d0, 101ba300)

    call number 0: original called 0x101907d0, yours called 0xfff00a50

Original (side A) calls 0x101907d0 as a guest call (cow_bridge). Ours calls the converted
c_101907d0 as a HOST function; its internal operator-delete call shows up at call 0 instead -
the guest-level call to 0x101907d0 never enters our trace. The unit bodies are faithful; the
trace bookkeeping differs. Owner: the door/shim trace (same family as the JUDGE.md side-B asks) -
nothing these bodies can do. (Note the loop's own GPU rules keep trying this group; that is the
loop's budget, not a body gap.)

## C. deep transitive arg mismatch (101a0760)

Blocks reached 0/6 and the diff is at CALL NUMBER 10 - the first 9 calls of both sides agree and
the tenth's args differ. The unit's own visible call (XiFileBase_exists, id 0xfff00880, same both
sides at call 10 line) means the difference was manufactured further down the chain - callee
divergence, lane/converter work, same as notes/causes/eax.other-value.calls.md shape B.

## Rule attempt (max 4 per group, used 1)

`mine/negative_offset_read.py` on call-args.calls: see LOG.md line for changed/tested/GOLD.
Shape A is the only body-fixable slice; B is the standing trace ask; C belongs to the callees.

## Post-Vendor-v2-write 32-bit cell review (pre-final)

The fresh six-case file is `build/rules/cases_calls_call_args.txt`; it was reviewed read-only while the
installer owned the rules lock. No new rule was judged.

- 10327b18, 10327ad0 and 10327cb0 each have ORIGINAL `cow_bridge_tail_1026a140(...)`, a direct
  `CMediaType_dtor` call in OURS, and an unused `pnx_tail_1026a140_...` seam in SHIM. Their first
  differences are call-argument/trace differences; the common error is bypassing the tail-call seam and
  its argument/return-frame marshalling.
- 101a0760 first differs at call 10 after nine matching calls. Its visible OURS call is
  `XiFileBase_exists(...)`; this is downstream callee/bridge divergence, not a local body error.
- 10015100 has OURS `0u` for `in_ebp`, `in_ebx` and `in_edi`, while ORIGINAL preserves those register
  inputs. The missing register/signature marshalling is a separate shape.
- 101ba2d0 has ORIGINAL guest call `0x101907d0` but OURS `operator_delete` (trace `0xfff00a50`), a
  different call-trace participant and the already documented standing trace issue.

Thus only three of six share the tail-seam cause. A narrow rule must leave 101a0760, 10015100 and
101ba2d0 unchanged. The existing zero-argument `tail_seam_direct.py` returns None for all six: the three
matching seams have four parameters while the OURS calls have three arguments, so this cell needs an
arity/marshalling repair rather than reuse of the zero-argument rule. Refresh after installation.

## Fresh post-install review (2027-01-01)

Source: `build/rules/cases_calls_call_args_current.txt`, selected from 302 current candidates. No rule was judged.
The raw FAIL lines show that all six first mismatches are stack-address arguments shifted by the generated
stub's `PNX_REF_DEPTH` floor:

- **101a0760** — call 10, argument 3: original `0x0fbc3788`, ours `0x0fbc3738`, delta `0x50`. ORIGINAL calls
  `cow_bridge_101be690`; OURS uses `XI_AT(-8) XiFileBase_exists(...)`. There is no wrapper `out_eax` counterpart;
  the `0x50` floor is generated shim state.
- **10015100** — call 0, argument 2: original `0x0fbc365c`, ours `0x0fbc360c`, delta `0x50`. ORIGINAL calls
  `cow_bridge_100151a0`; OURS uses `XI_AT(-8) YmDB_SetCamera_P15YmCameraManager(...)` and hard-codes several
  register inputs to `0u`.
- **101be650** — call 5, argument 1: original `0x0fbc3344`, ours `0x0fbc32e4`, delta `0x60`. ORIGINAL calls
  `cow_bridge_103122d6`; OURS uses `XI_AT(-20) fn_103122d6(...)`, with zeroed ECX and unavailable register inputs.
- **1010c770** — call 21, argument 3: original `0x0fbc3748`, ours `0x0fbc36f8`, delta `0x50`. ORIGINAL calls
  `cow_bridge_1031201e`; OURS uses `XI_AT(-16) fn_1031201e(...)`. The zero `pnx_callee_ecx` initializer is a
  separate body-visible defect, not the first mismatch.
- **1010c700** — call 21, argument 3: original `0x0fbc3748`, ours `0x0fbc36f8`, delta `0x50`. Same
  `cow_bridge_1031201e`/`XI_AT(-16)` shape and the same independent zero-ECX issue.
- **102b3cb0** — call 0, argument 0: original `0x0fbc3688`, ours `0x0fbc3638`, delta `0x50`. ORIGINAL calls
  `cow_bridge_102b3b20`; OURS uses `XI_AT(-12) game_in_file_sqStructArray_e(...)`. The shim does capture ECX,
  so this is not simply a stale-ECX case; missing register channels remain separate.

The shared cause is the `XI_AT` to `PNX_REF_DEPTH` stack-floor mismatch in **6/6** cases (five `0x50`, one
`0x60`). With `XI_TYPED`, `frame_depth()` returns at least `0x40`, and the floor is assigned in generated shim
code. A body-only rule must return **None for all six**; the repair belongs to the shim/stack model or a different
call path. The frequent `pnx_callee_ecx = 0u` shape occurs in four cases but does not explain the raw first
mismatches.
