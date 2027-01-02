/* c_D3DXVec2TransformCoord_102d98bd - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t c_D3DXVec2TransformCoord(struct o_10021280_v129 *arg1, struct o_10021280_v129 *arg2, struct o_102d98bd_2 *arg3, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define c_D3DXVec2TransformCoord(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)c_D3DXVec2TransformCoord((struct o_10021280_v129 *)(uintptr_t)(a0), (struct o_10021280_v129 *)(uintptr_t)(a1), (struct o_102d98bd_2 *)(uintptr_t)(a2), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
#endif
