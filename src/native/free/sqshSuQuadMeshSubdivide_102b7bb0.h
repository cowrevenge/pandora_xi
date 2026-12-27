/* sqshSuQuadMeshSubdivide_102b7bb0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void sqshSuQuadMeshSubdivide(uint32_t param_1, uint32_t param_2, uintptr_t param_3, uint32_t in_ebp, struct o_1009fbf0_v5 *in_ebx, struct o_102b7bb0_5 *in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqshSuQuadMeshSubdivide(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) sqshSuQuadMeshSubdivide((a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (struct o_1009fbf0_v5 *)(uintptr_t)(a4), (struct o_102b7bb0_5 *)(uintptr_t)(a5), (a6), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))
#endif
