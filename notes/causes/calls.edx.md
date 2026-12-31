# 32-bit cell review: `calls | edx`

Pre-final Vendor v2 sample, reviewed read-only while installer PID 23916 is running. Source:
`build/rules/cases_calls_edx.txt`. No rule was judged for this cell.

- **101d6c70** — DIFFERENCE: return `edx`, original `0x0fbc37a8`, ours `0`. ORIGINAL calls
  `cow_bridge_1015e910(..., g->edx, g->eax, 0u)`; OURS directly calls
  `CTkMenuMng_destroy_menu_by_name(..., out_edx)` and discards the bridge side effect. The direct-call
  marshalling does not preserve `edx`.
- **100817d0** — DIFFERENCE: original `0x0fbc3fff`, ours `0x0fbc3f04`. ORIGINAL uses
  `cow_bridge_tail_10022230(...)`; OURS directly calls `Actor_InitIndexTable(...)`, bypassing the
  SHIM's `pnx_tail_10022230_100817d0` seam, so the entry `edx` survives.
- **100630b0** — DIFFERENCE: original `0x04000000`, ours `1`. ORIGINAL uses
  `cow_bridge_tail_1005f3f0(...)`; OURS directly calls `LockColorDriveTask_dtor(...)`, bypassing the
  tail seam and not obtaining the tail result through it.
- **100745f0** — DIFFERENCE: original `0`, ours `0x10c14ff8`. ORIGINAL uses
  `cow_bridge_tail_10071c60(...)`; OURS directly calls `YmScheduler_deleting_dtor_a(...)`, leaving the
  entry `edx` in `out_edx`.
- **10062f90** — DIFFERENCE: original `0x04000000`, ours `0xffffffff`. ORIGINAL uses
  `cow_bridge_tail_1005f990(...)`; OURS directly calls `ActorColorDriveTask_dtor(...)`, again bypassing
  the tail result seam.
- **102176b0** — DIFFERENCE: original `0x3f800000`, ours `0x109ca7e2`. ORIGINAL assigns
  `t1 = cow_fastcall(...)`; OURS directly calls `NetCellFont_PlaceCursorObject(...)`, so the shim copies
  back unchanged entry `edx` instead of the fastcall result.

Four cases (100817d0, 100630b0, 100745f0, 10062f90) share the body-text cause: an ORIGINAL
`cow_bridge_tail_*` operation is converted to a direct native call while SHIM provides an unused
`pnx_tail_*`/`cow_stub_call` seam. A narrow rule for that shape should return None for 101d6c70 and
102176b0. The current zero-argument `tail_seam_direct.py` returns None for all six because the four
matching seams have parameters and the other two are non-tail/direct-call shapes. This is pre-final
evidence; refresh the cell after installation before spending a judge attempt.

## Fresh post-install review (2027-01-01)

Source: `build/rules/cases_calls_edx_current.txt`, selected from 84 current candidates. No rule was judged.

- **102f20e1** — `edx` original `0`, ours `0x10c14ff8`. ORIGINAL passes distinct stack/register inputs to
  `cow_bridge_102f89fb`; OURS collapses them to repeated `*out_eax` values in `D3DX_crc32`, so the native call
  does not reproduce the guest call's EDX result.
- **10166300** — original `0`, ours `0x0f8d4650`. ORIGINAL returns `cow_tailcall`; OURS assigns `*out_edx = t1`
  and makes a direct `CTkMenuCtrlData_CenteringWindow` call with no EDX output cell. The pre-call value survives.
- **101fa530** — original `0x0f897008`, ours `0x101d2e5f`. ORIGINAL reads `g->edx` after `cow_cdecl`; OURS passes
  `out_edx` to the call but then restores `*out_edx = edx_after_call`, overwriting the callee's result with the
  entry value. This is a body-fixable ordering/error candidate.
- **101a0730** — original `0x1034a18b`, ours `1`. ORIGINAL uses `cow_thiscall` followed by `g->edx = g->edx`;
  OURS hard-codes `in_df`, `in_edi`, and `in_esi` to zero and lacks an entry-EAX input. The later self-assignment
  cannot restore the missing call inputs; signature/shim work owns this case.
- **101f0650** — original `0x0fbc37b0`, ours `0x103820d0`, with a four-byte ESP difference. ORIGINAL returns a
  tail call; OURS has no `out_edx` parameter and leaves the callee EDX in a local the shim never copies back.
  This is `signature-has-no-way-out` plus tail-stack behavior.
- **100ef9f0** — original `0x06893824`, ours `0`. ORIGINAL's cdecl call is followed by `t3 = g->edx`; OURS passes
  only an EAX output cell to `ntTcpDLLGetError`, then copies the pre-call `*out_edx` into `t3`.

No four cases share one body-fixable cause. The most frequent shape is three direct call/tail-call replacements
without an EDX output cell: 10166300, 101f0650, and 100ef9f0. A narrow body-only rule must return None for those
three and for 101a0730; 101fa530 is a separate ordering case. The missing output cells and register inputs are
converter/signature work, not a justification for a broad judge attempt.
