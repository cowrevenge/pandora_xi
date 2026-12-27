/* FontGlyphCache_create_1025d240 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t FontGlyphCache_create(void *self, uint32_t arg1, uint32_t arg2, struct o_100dfdc0_1 *arg3, uint32_t in_df, uint32_t in_ebp, struct o_1025d240_6 *in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FontGlyphCache_create(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) FontGlyphCache_create((void *)(uintptr_t)(a0), (a1), (a2), (struct o_100dfdc0_1 *)(uintptr_t)(a3), (a4), (a5), (struct o_1025d240_6 *)(uintptr_t)(a6), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a11))
#endif
