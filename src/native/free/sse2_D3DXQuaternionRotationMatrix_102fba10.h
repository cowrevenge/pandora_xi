/* sse2_D3DXQuaternionRotationMatrix_102fba10 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t sse2_D3DXQuaternionRotationMatrix(struct o_1027a780_1 *arg1, struct o_102fba10_1 *arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sse2_D3DXQuaternionRotationMatrix(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)sse2_D3DXQuaternionRotationMatrix((struct o_1027a780_1 *)(uintptr_t)(a0), (struct o_102fba10_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a10)))
#endif
