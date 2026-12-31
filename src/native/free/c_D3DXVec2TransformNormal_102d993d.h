/* c_D3DXVec2TransformNormal_102d993d - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t c_D3DXVec2TransformNormal(struct o_1000da80_t3 *arg1, struct o_10026f50_0 *arg2, struct o_102d993d_2 *arg3, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define c_D3DXVec2TransformNormal(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)c_D3DXVec2TransformNormal((struct o_1000da80_t3 *)(uintptr_t)(a0), (struct o_10026f50_0 *)(uintptr_t)(a1), (struct o_102d993d_2 *)(uintptr_t)(a2), (a3), (a4), (a5)))
#endif
