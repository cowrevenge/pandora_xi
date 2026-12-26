/* c_D3DXVec2BaryCentric_102d6428 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void c_D3DXVec2BaryCentric(struct o_102d6428_0 *arg4, struct o_102d6428_1 *arg1, struct o_102d6428_2 *arg2, struct o_102d6428_3 *arg3, float arg_0x14, float arg_0x18, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, struct o_102d6428_3 **out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define c_D3DXVec2BaryCentric(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) c_D3DXVec2BaryCentric((struct o_102d6428_0 *)(uintptr_t)(a0), (struct o_102d6428_1 *)(uintptr_t)(a1), (struct o_102d6428_2 *)(uintptr_t)(a2), (struct o_102d6428_3 *)(uintptr_t)(a3), (a5), (a6), (a7), (a8), (a9), (struct o_102d6428_3 **)(uintptr_t)(a10))
#endif
