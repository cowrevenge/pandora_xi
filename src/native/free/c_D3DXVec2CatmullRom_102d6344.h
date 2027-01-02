/* c_D3DXVec2CatmullRom_102d6344 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t c_D3DXVec2CatmullRom(struct o_10021280_v129 *arg4, struct o_10021280_v129 *arg5, struct o_10021280_v129 *arg1, struct o_10021280_v129 *arg2, struct o_10021280_v129 *arg3, float arg_0x18, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define c_D3DXVec2CatmullRom(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)c_D3DXVec2CatmullRom((struct o_10021280_v129 *)(uintptr_t)(a0), (struct o_10021280_v129 *)(uintptr_t)(a1), (struct o_10021280_v129 *)(uintptr_t)(a2), (struct o_10021280_v129 *)(uintptr_t)(a3), (struct o_10021280_v129 *)(uintptr_t)(a4), (a6), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a10)))
#endif
