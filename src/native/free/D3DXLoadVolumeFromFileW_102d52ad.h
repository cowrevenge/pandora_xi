/* D3DXLoadVolumeFromFileW_102d52ad - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t D3DXLoadVolumeFromFileW(uintptr_t arg4, struct x_XiDateTime *arg5, uintptr_t arg6, uint32_t arg7, struct o_1011c670_v83 *arg8, struct o_102d2a73_7 *arg1, uint32_t arg2, struct x_XiDateTime *arg3, uint32_t in_ebp, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DXLoadVolumeFromFileW(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a11) D3DXLoadVolumeFromFileW((uintptr_t)(uintptr_t)(a0), (struct x_XiDateTime *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (struct o_1011c670_v83 *)(uintptr_t)(a4), (struct o_102d2a73_7 *)(uintptr_t)(a5), (a6), (struct x_XiDateTime *)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
#endif
