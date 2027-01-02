/* D3DXAssembleShader_102daa2d - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t D3DXAssembleShader(uintptr_t a0, uintptr_t a1, uintptr_t a2, uintptr_t *a3, uintptr_t *a4, uintptr_t *a5, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t in_fs_base, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t in_ebp);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DXAssembleShader(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a14) D3DXAssembleShader((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (a6), (a7), (a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (a15))))
#endif
