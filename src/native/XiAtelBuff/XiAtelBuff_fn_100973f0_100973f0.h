/* XiAtelBuff_fn_100973f0_100973f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t XiAtelBuff_fn_100973f0(uint32_t pnx_entry, struct o_100973f0_1 *self, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t machine_edi, struct o_100973f0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiAtelBuff_fn_100973f0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a7) XiAtelBuff_fn_100973f0(((a0) == 0x10097403u ? 1u : (a0) == 0x1009740bu ? 2u : (a0) == 0x10097420u ? 3u : (a0) == 0x1009742du ? 4u : (a0) == 0x10097438u ? 5u : (a0) == 0x1009744cu ? 6u : (a0) == 0x1009745eu ? 7u : (a0) == 0x10097468u ? 8u : (a0) == 0x10097478u ? 9u : (a0) == 0x1009748au ? 10u : (a0) == 0x10097499u ? 11u : (a0) == 0x100974a3u ? 12u : (a0) == 0x100974a8u ? 13u : (a0) == 0x100974acu ? 14u : (a0) == 0x100974c4u ? 15u : (a0) == 0x100974d4u ? 16u : (a0) == 0x100974e0u ? 17u : (a0) == 0x100974f0u ? 18u : 0u), (struct o_100973f0_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (struct o_100973f0_1 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
#endif
