/* c_D3DXVec3BaryCentric_102d66e3 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t c_D3DXVec3BaryCentric(struct o_10003890_v392 *arg4, struct o_10003890_v392 *arg1, struct o_10003890_v392 *arg2, struct o_10003890_v392 *arg3, float arg_0x14, float arg_0x18, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define c_D3DXVec3BaryCentric(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)c_D3DXVec3BaryCentric((struct o_10003890_v392 *)(uintptr_t)(a0), (struct o_10003890_v392 *)(uintptr_t)(a1), (struct o_10003890_v392 *)(uintptr_t)(a2), (struct o_10003890_v392 *)(uintptr_t)(a3), (a5), (a6), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a10)))
#endif
