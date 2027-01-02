/* D3DX_find_nearby_colors_103070ed - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t D3DX_find_nearby_colors(uint32_t arg1, uint32_t arg2, uintptr_t arg3, struct o_103070ed_3 *in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DX_find_nearby_colors(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)D3DX_find_nearby_colors((a0), (a1), (uintptr_t)(uintptr_t)(a2), (struct o_103070ed_3 *)(uintptr_t)(a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7)))
#endif
