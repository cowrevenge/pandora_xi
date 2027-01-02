/* D3DX_color_quantize3_10307f43 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t D3DX_color_quantize3(uint32_t pnx_entry, uint32_t arg2, uintptr_t arg3, uint32_t in_eax, uintptr_t in_ecx, struct x_menu_conf1 **in_edi, struct x_menu_conf1 *in_esi, uintptr_t arg_0x4, uintptr_t arg_0x10, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DX_color_quantize3(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)D3DX_color_quantize3(((a0) == 0x10307f73u ? 1u : (a0) == 0x10307f84u ? 2u : (a0) == 0x10307f8du ? 3u : (a0) == 0x10307f90u ? 4u : (a0) == 0x10307fbdu ? 5u : (a0) == 0x10307fc3u ? 6u : (a0) == 0x10307fcbu ? 7u : (a0) == 0x10307fceu ? 8u : 0u), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (struct x_menu_conf1 **)(uintptr_t)(a5), (struct x_menu_conf1 *)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
#endif
