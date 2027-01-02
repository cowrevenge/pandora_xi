/* D3DX_h2v1_merged_upsample_10306634 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t D3DX_h2v1_merged_upsample(uint32_t pnx_entry, struct o_10024a70_8 *in_eax, uint32_t in_ebx, uint32_t in_ecx, struct o_10004f10_18 *in_edi, struct x_menu_conf1 *in_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t arg_0xc, uintptr_t arg_0x10, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DX_h2v1_merged_upsample(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)D3DX_h2v1_merged_upsample(((a0) == 0x1030668eu ? 1u : (a0) == 0x10306691u ? 2u : (a0) == 0x10306726u ? 3u : (a0) == 0x1030672fu ? 4u : (a0) == 0x10306785u ? 5u : 0u), (struct o_10024a70_8 *)(uintptr_t)(a1), (a2), (a3), (struct o_10004f10_18 *)(uintptr_t)(a4), (struct x_menu_conf1 *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
#endif
