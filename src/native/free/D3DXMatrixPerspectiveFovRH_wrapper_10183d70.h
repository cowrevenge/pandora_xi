/* D3DXMatrixPerspectiveFovRH_wrapper_10183d70 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t D3DXMatrixPerspectiveFovRH_wrapper(uint32_t arg4, uint32_t arg9, uint32_t arg10, struct x_YmKeyFrame *arg1, float arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DXMatrixPerspectiveFovRH_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)D3DXMatrixPerspectiveFovRH_wrapper((a0), (a1), (a2), (struct x_YmKeyFrame *)(uintptr_t)(a3), (a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
#endif
