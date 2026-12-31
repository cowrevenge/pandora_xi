/* c_D3DXMatrixRotationY_102d7b08 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t c_D3DXMatrixRotationY(struct o_10028170_0 *arg1, uint32_t in_ebp, float arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define c_D3DXMatrixRotationY(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)c_D3DXMatrixRotationY((struct o_10028170_0 *)(uintptr_t)(a0), (a1), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7)))
#endif
