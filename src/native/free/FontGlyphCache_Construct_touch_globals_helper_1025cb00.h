/* FontGlyphCache_Construct_touch_globals_helper_1025cb00 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
struct o_1025cb10_v194 **FontGlyphCache_Construct_touch_globals_helper(uintptr_t *out_eax, uintptr_t in_ecx, uintptr_t in_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FontGlyphCache_Construct_touch_globals_helper(a0, a1, a2) ((uint32_t)(uintptr_t)FontGlyphCache_Construct_touch_globals_helper((uintptr_t *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2)))
#endif
