/* FontGlyphCache_allocate_next_tile_1025ca40 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t FontGlyphCache_allocate_next_tile(uintptr_t self, struct o_10001e70_v183 *arg1, uint32_t in_df, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FontGlyphCache_allocate_next_tile(a0, a1, a2, a3) FontGlyphCache_allocate_next_tile((uintptr_t)(uintptr_t)(a0), (struct o_10001e70_v183 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3))
#endif
