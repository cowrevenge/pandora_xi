/* D3DX_DecodeImageToSurface_102d320f - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t D3DX_DecodeImageToSurface_102d320f(uint32_t in_edx, uintptr_t in_ebx, uint32_t in_esi, uint32_t in_edi, uint32_t in_ebp, struct o_1004e8d0_v14387 **arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_ebx, uintptr_t *out_esi, uintptr_t *out_edi, uintptr_t *out_ebp, uintptr_t in_fs_base);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DX_DecodeImageToSurface_102d320f(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a8) D3DX_DecodeImageToSurface_102d320f((a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (struct o_1004e8d0_v14387 **)(uintptr_t)(a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15))))
#endif
