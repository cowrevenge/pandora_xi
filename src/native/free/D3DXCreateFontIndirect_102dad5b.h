/* D3DXCreateFontIndirect_102dad5b - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t D3DXCreateFontIndirect(void *self, struct o_n22814 **arg1, struct o_10001520_v178 *arg2, struct o_10004ed0_0 *arg3, uint32_t in_df, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DXCreateFontIndirect(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a8) D3DXCreateFontIndirect((void *)(uintptr_t)(a0), (struct o_n22814 **)(uintptr_t)(a1), (struct o_10001520_v178 *)(uintptr_t)(a2), (struct o_10004ed0_0 *)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
#endif
