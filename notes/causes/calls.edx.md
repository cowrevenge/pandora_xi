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
