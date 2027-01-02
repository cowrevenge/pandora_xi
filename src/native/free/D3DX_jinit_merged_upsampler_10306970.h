/* D3DX_jinit_merged_upsampler_10306970 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void D3DX_jinit_merged_upsampler(void *self, struct o_10306970_1 *arg1, uint32_t in_edi, uint32_t in_edx, uint32_t arg_0x18, uint32_t arg_0x1c, uint32_t arg_0x20, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x10, uint32_t arg_0x14);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DX_jinit_merged_upsampler(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a4) D3DX_jinit_merged_upsampler((void *)(uintptr_t)(a0), (struct o_10306970_1 *)(uintptr_t)(a1), (a2), (a3), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (a11), (a12), (a13), (a14)))
#endif
