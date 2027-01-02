/* png_set_text_102c868d - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t png_set_text(uint32_t pnx_entry, void *self, uint32_t arg4, struct o_102c46a3_v614 *arg1, struct o_102c6037_2 *arg2, struct o_102bd9e5_v174 *arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define png_set_text(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a11) png_set_text(((a0) == 0x102c86a8u ? 1u : (a0) == 0x102c86b7u ? 2u : 0u), (void *)(uintptr_t)(a1), (a2), (struct o_102c46a3_v614 *)(uintptr_t)(a3), (struct o_102c6037_2 *)(uintptr_t)(a4), (struct o_102bd9e5_v174 *)(uintptr_t)(a5), (a6), (a7), (a8), (uintptr_t)(uintptr_t)(a9), (a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
#endif
