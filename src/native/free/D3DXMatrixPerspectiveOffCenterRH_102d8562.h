/* D3DXMatrixPerspectiveOffCenterRH_102d8562 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t D3DXMatrixPerspectiveOffCenterRH(struct o_102d830e_0 *arg1, float arg_0x8, float arg_0xc, float arg_0x10, float arg_0x14, float arg_0x18, float arg_0x1c, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DXMatrixPerspectiveOffCenterRH(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)D3DXMatrixPerspectiveOffCenterRH((struct o_102d830e_0 *)(uintptr_t)(a0), (a2), (a3), (a4), (a5), (a6), (a7), (a8), (a9), (a10)))
#endif
