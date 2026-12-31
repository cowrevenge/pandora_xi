/* D3DX_IsEqualGUID_102e847e - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t D3DX_IsEqualGUID(struct o_10001e70_v183 *src, struct o_10001e70_v183 *dst, uint32_t eax, uint32_t edx, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DX_IsEqualGUID(a0, a1, a2, a3, a4, a5) D3DX_IsEqualGUID((struct o_10001e70_v183 *)(uintptr_t)(a0), (struct o_10001e70_v183 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
#endif
