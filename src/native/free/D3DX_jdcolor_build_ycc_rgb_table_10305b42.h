/* D3DX_jdcolor_build_ycc_rgb_table_10305b42 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void D3DX_jdcolor_build_ycc_rgb_table(uint32_t pnx_entry, void *self, uint32_t arg6, uint32_t arg7, uint32_t arg8, uintptr_t in_eax, struct o_10305b42_6 *in_edi, uint32_t in_edx, struct o_10305b42_8 *in_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DX_jdcolor_build_ycc_rgb_table(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a9) D3DX_jdcolor_build_ycc_rgb_table(((a0) == 0x10305b60u ? 1u : (a0) == 0x10305b6cu ? 2u : (a0) == 0x10305b78u ? 3u : (a0) == 0x10305b84u ? 4u : (a0) == 0x10305ba4u ? 5u : (a0) == 0x10305bedu ? 6u : 0u), (void *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (struct o_10305b42_6 *)(uintptr_t)(a6), (a7), (struct o_10305b42_8 *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16)))
#endif
