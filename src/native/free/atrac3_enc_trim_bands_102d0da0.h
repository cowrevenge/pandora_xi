/* atrac3_enc_trim_bands_102d0da0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t atrac3_enc_trim_bands(uint32_t pnx_entry, void *self, struct o_102d0da0_2 *arg1, struct o_102d0da0_3 *arg2, uint32_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_esi, uint32_t arg_0x4, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define atrac3_enc_trim_bands(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a9) atrac3_enc_trim_bands(((a0) == 0x102d0db3u ? 1u : (a0) == 0x102d0dc0u ? 2u : (a0) == 0x100102d0dc4u ? 3u : 0u), (void *)(uintptr_t)(a1), (struct o_102d0da0_2 *)(uintptr_t)(a2), (struct o_102d0da0_3 *)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
#endif
