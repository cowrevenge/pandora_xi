/* png_set_background_102be297 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t png_set_background(uint32_t arg4, struct o_102be297_1 *arg1, struct o_101c8fd0_v36 *arg2, uint32_t arg3, uintptr_t in_eax, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, double arg_0x14, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define png_set_background(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a8) png_set_background((a0), (struct o_102be297_1 *)(uintptr_t)(a1), (struct o_101c8fd0_v36 *)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
#endif
