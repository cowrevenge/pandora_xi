/* FontGlyphCache_tile_rect_1025d690 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FontGlyphCache_tile_rect(struct o_1025d690_0 *self, struct x_menu_conf1 *arg4, struct o_101b72f0_v931 *arg3, uintptr_t in_ebp, uint32_t arg_0x4, uintptr_t arg_0x8);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FontGlyphCache_tile_rect(a0, a1, a2, a3, a4, a5, a6) FontGlyphCache_tile_rect((struct o_1025d690_0 *)(uintptr_t)(a0), (struct x_menu_conf1 *)(uintptr_t)(a1), (struct o_101b72f0_v931 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a5), (uintptr_t)(uintptr_t)(a6))
#endif
