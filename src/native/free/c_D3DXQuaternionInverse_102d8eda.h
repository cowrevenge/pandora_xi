/* c_D3DXQuaternionInverse_102d8eda - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t c_D3DXQuaternionInverse(struct o_1027b2e0_9 *arg1, uint32_t in_fswx, uintptr_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define c_D3DXQuaternionInverse(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)c_D3DXQuaternionInverse((struct o_1027b2e0_9 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
#endif
