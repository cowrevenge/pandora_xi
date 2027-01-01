/* D3DXLoadSurfaceFromResourceA_102d51b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t D3DXLoadSurfaceFromResourceA(uintptr_t arg4, uint32_t arg5, struct o_10001e70_v187 *arg6, uint32_t arg7, uint32_t arg8, struct o_102d2840_2 *arg9, uintptr_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DXLoadSurfaceFromResourceA(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) ((uint32_t)(uintptr_t)(XI_SP(a14) D3DXLoadSurfaceFromResourceA((uintptr_t)(uintptr_t)(a0), (a1), (struct o_10001e70_v187 *)(uintptr_t)(a2), (a3), (a4), (struct o_102d2840_2 *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (a10), (a11), (uintptr_t)(uintptr_t)(a12), (a13), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16))))
#endif
