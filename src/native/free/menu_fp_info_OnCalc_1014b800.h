/* menu_fp_info_OnCalc_1014b800 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t menu_fp_info_OnCalc(uint32_t pnx_entry, struct o_1012c0f0_2 *self, uint32_t arg1, uint32_t in_edx, uint32_t in_esi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define menu_fp_info_OnCalc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a6) menu_fp_info_OnCalc(((a0) == 0x1014b810u ? 1u : (a0) == 0x1014b81fu ? 2u : (a0) == 0x1014b84au ? 3u : (a0) == 0x1014b855u ? 4u : 0u), (struct o_1012c0f0_2 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
#endif
