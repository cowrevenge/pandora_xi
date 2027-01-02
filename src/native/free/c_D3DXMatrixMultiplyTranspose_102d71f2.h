/* c_D3DXMatrixMultiplyTranspose_102d71f2 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t c_D3DXMatrixMultiplyTranspose(struct x_YmKeyFrame *arg1, struct o_10027e90_1 *arg2, struct o_10027e90_1 *arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_edi, uint32_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define c_D3DXMatrixMultiplyTranspose(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)c_D3DXMatrixMultiplyTranspose((struct x_YmKeyFrame *)(uintptr_t)(a0), (struct o_10027e90_1 *)(uintptr_t)(a1), (struct o_10027e90_1 *)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a11)))
#endif
