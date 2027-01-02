/* c_D3DXMatrixMultiply_102d6f29 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t c_D3DXMatrixMultiply(uint32_t pnx_entry, struct x_YmKeyFrame *arg1, struct o_10027e90_1 *arg2, struct o_10027e90_1 *arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ecx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_edi, struct x_YmKeyFrame *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ebp, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define c_D3DXMatrixMultiply(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) ((uint32_t)(uintptr_t)c_D3DXMatrixMultiply(((a0) == 0x102d6f3du ? 1u : (a0) == 0x102d6f43u ? 2u : (a0) == 0x102d6f46u ? 3u : (a0) == 0x102d7151u ? 4u : (a0) == 0x102d715au ? 5u : 0u), (struct x_YmKeyFrame *)(uintptr_t)(a1), (struct o_10027e90_1 *)(uintptr_t)(a2), (struct o_10027e90_1 *)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (a8), (a9), (struct x_YmKeyFrame *)(uintptr_t)(a10), (a12), (a13), (a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
#endif
