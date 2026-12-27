/* cmd_autogroup_1007d740 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t cmd_autogroup(uint32_t pnx_entry, void *self, uint32_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define cmd_autogroup(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a15) cmd_autogroup(((a0) == 0x1007d74cu ? 1u : (a0) == 0x1007d755u ? 2u : (a0) == 0x1007d75fu ? 3u : (a0) == 0x1007d769u ? 4u : (a0) == 0x1007d76du ? 5u : (a0) == 0x1007d774u ? 6u : (a0) == 0x1007d78eu ? 7u : (a0) == 0x1007d793u ? 8u : (a0) == 0x1007d797u ? 9u : (a0) == 0x1007d7a5u ? 10u : (a0) == 0x1007d7b7u ? 11u : (a0) == 0x1007d7bcu ? 12u : (a0) == 0x1007d7c0u ? 13u : (a0) == 0x1007d7cfu ? 14u : 0u), (void *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8), (a9), (a10), (a11), (a12), (a13), (a14), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
#endif
