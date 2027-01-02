/* D3DX_find_best_colors_1030726d - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void D3DX_find_best_colors(uint32_t arg4, uintptr_t arg5, uintptr_t arg6, struct x_menu_conf1 *arg7, struct o_1030726d_4 *arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DX_find_best_colors(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) D3DX_find_best_colors((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct x_menu_conf1 *)(uintptr_t)(a3), (struct o_1030726d_4 *)(uintptr_t)(a4), (a5), (a6), (a7), (a8), (a9), (a10), (uintptr_t)(uintptr_t)(a11))
#endif
