/* CPosPassThru_GetPeer_10267290 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CPosPassThru_GetPeer(uint32_t pnx_entry, struct o_10267290_1 *self, uintptr_t in_edi, uintptr_t in_esi, struct x_XiDateTime *machine_edi, uintptr_t machine_esi, struct o_n22630 **arg_0x4, uintptr_t *out_eax, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CPosPassThru_GetPeer(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a6) CPosPassThru_GetPeer(((a0) == 0x102672aau ? 1u : (a0) == 0x102672aeu ? 2u : (a0) == 0x102672b8u ? 3u : (a0) == 0x102672ccu ? 4u : (a0) == 0x102672d8u ? 5u : (a0) == 0x102672ddu ? 6u : (a0) == 0x102672e7u ? 7u : 0u), (struct o_10267290_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct x_XiDateTime *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_n22630 **)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
#endif
