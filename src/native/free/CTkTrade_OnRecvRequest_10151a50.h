/* CTkTrade_OnRecvRequest_10151a50 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CTkTrade_OnRecvRequest(uint32_t pnx_entry, struct o_10151a50_1 *self, uint32_t arg1, uintptr_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t machine_ebx, struct o_10151a50_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkTrade_OnRecvRequest(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a11) CTkTrade_OnRecvRequest(((a0) == 0x10151a5eu ? 1u : (a0) == 0x10151a68u ? 2u : (a0) == 0x10151a6du ? 3u : (a0) == 0x10151a71u ? 4u : (a0) == 0x10151a80u ? 5u : (a0) == 0x10151a83u ? 6u : (a0) == 0x10151a8du ? 7u : (a0) == 0x10151a92u ? 8u : (a0) == 0x10151a9au ? 9u : (a0) == 0x10151aa1u ? 10u : (a0) == 0x10151aa3u ? 11u : (a0) == 0x10151aabu ? 12u : (a0) == 0x10151ab7u ? 13u : (a0) == 0x10151ac1u ? 14u : 0u), (struct o_10151a50_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (struct o_10151a50_1 *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
#endif
