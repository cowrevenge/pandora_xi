/* FontGlyphCache_upload_dirty_tiles_1025c8c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FontGlyphCache_upload_dirty_tiles(struct o_1025c8c0_0 *self, uint32_t in_df, uint32_t in_ebx, uintptr_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FontGlyphCache_upload_dirty_tiles(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a5) FontGlyphCache_upload_dirty_tiles((struct o_1025c8c0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
#endif
