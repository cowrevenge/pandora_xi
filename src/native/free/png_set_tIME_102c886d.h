/* png_set_tIME_102c886d - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void png_set_tIME(uint32_t pnx_entry, struct o_102c6037_v126 *arg1, struct o_102c886d_2 *arg2, uintptr_t arg3, uintptr_t in_df, uintptr_t in_eax, uintptr_t in_ecx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_edi, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define png_set_tIME(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a9) png_set_tIME(((a0) == 0x102c8877u ? 1u : (a0) == 0x102c887fu ? 2u : (a0) == 0x102c8889u ? 3u : (a0) == 0x102c8898u ? 4u : (a0) == 0x102c889eu ? 5u : 0u), (struct o_102c6037_v126 *)(uintptr_t)(a1), (struct o_102c886d_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
#endif
