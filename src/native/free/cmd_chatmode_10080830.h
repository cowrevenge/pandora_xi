/* cmd_chatmode_10080830 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t cmd_chatmode(uint32_t pnx_entry, uint32_t arg3, uintptr_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, struct o_10079310_5 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define cmd_chatmode(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a16) cmd_chatmode(((a0) == 0x1008083bu ? 1u : (a0) == 0x10080843u ? 2u : (a0) == 0x1008084cu ? 3u : (a0) == 0x10080865u ? 4u : (a0) == 0x10080881u ? 5u : (a0) == 0x1008088bu ? 6u : (a0) == 0x100808a1u ? 7u : (a0) == 0x100808aau ? 8u : (a0) == 0x100808bbu ? 9u : (a0) == 0x100808c1u ? 10u : 0u), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (a14), (struct o_10079310_5 *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
#endif
