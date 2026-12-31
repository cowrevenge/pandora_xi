/* D3DX_select_colors_10307060 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void D3DX_select_colors(uint32_t in_ebx, struct o_10307060_1 *in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DX_select_colors(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a4) D3DX_select_colors((a0), (struct o_10307060_1 *)(uintptr_t)(a1), (a2), (a3), (a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
#endif
