/* FontGlyphCache_draw_glyph_quad_1025c230 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t FontGlyphCache_draw_glyph_quad(uint32_t pnx_entry, struct o_1025c230_1 *self, struct o_1025c230_2 *arg1, struct o_1025c230_2 *arg2, uint32_t arg3, uint32_t in_esi, struct o_1025c230_1 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FontGlyphCache_draw_glyph_quad(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a7) FontGlyphCache_draw_glyph_quad(((a0) == 0x1025c36bu ? 1u : (a0) == 0x1025c3dbu ? 2u : (a0) == 0x1025c41bu ? 3u : (a0) == 0x1025c422u ? 4u : (a0) == 0x1025c432u ? 5u : (a0) == 0x1025c439u ? 6u : (a0) == 0x1025c449u ? 7u : (a0) == 0x1025c450u ? 8u : (a0) == 0x1025c460u ? 9u : (a0) == 0x1025c467u ? 10u : (a0) == 0x1025c477u ? 11u : (a0) == 0x1025c47eu ? 12u : 0u), (struct o_1025c230_1 *)(uintptr_t)(a1), (struct o_1025c230_2 *)(uintptr_t)(a2), (struct o_1025c230_2 *)(uintptr_t)(a3), (a4), (a5), (struct o_1025c230_1 *)(uintptr_t)(a6), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
#endif
