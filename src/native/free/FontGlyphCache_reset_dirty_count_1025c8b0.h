/* FontGlyphCache_reset_dirty_count_1025c8b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FontGlyphCache_reset_dirty_count(struct o_1025c8b0_0 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FontGlyphCache_reset_dirty_count(a0) FontGlyphCache_reset_dirty_count((struct o_1025c8b0_0 *)(uintptr_t)(a0))
#endif
