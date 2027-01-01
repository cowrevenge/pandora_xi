/* free_set_sbh_threshold_1031b73a_1031b73a - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t free_set_sbh_threshold_1031b73a(uint32_t pnx_entry, void *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define free_set_sbh_threshold_1031b73a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a8) free_set_sbh_threshold_1031b73a(((a0) == 0x1031b748u ? 1u : (a0) == 0x1031b756u ? 2u : (a0) == 0x1031b760u ? 3u : (a0) == 0x1031b765u ? 4u : (a0) == 0x1031b774u ? 5u : (a0) == 0x1031b77bu ? 6u : (a0) == 0x1031b780u ? 7u : (a0) == 0x1031b787u ? 8u : (a0) == 0x1031b790u ? 9u : (a0) == 0x1031b797u ? 10u : (a0) == 0x1031b79fu ? 11u : (a0) == 0x1031b7a5u ? 12u : (a0) == 0x1031b7aau ? 13u : (a0) == 0x1031b7bcu ? 14u : (a0) == 0x1031b7cau ? 15u : (a0) == 0x1031b7cfu ? 16u : (a0) == 0x1031b7d3u ? 17u : (a0) == 0x1031b7e3u ? 18u : (a0) == 0x1031b7e8u ? 19u : (a0) == 0x1031b7eau ? 20u : 0u), (void *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
#endif
