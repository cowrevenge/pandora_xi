/* FontGlyphCache_init_tiles_1025c1d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FontGlyphCache_init_tiles(struct o_1025c1d0_0 *param_1, uint32_t param_2, struct o_1001b230_v8 **param_3, uint32_t param_4, struct o_1025c1d0_4 *in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FontGlyphCache_init_tiles(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) FontGlyphCache_init_tiles((struct o_1025c1d0_0 *)(uintptr_t)(a0), (a1), (struct o_1001b230_v8 **)(uintptr_t)(a2), (a3), (struct o_1025c1d0_4 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
#endif
