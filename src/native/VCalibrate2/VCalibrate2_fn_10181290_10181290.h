/* VCalibrate2_fn_10181290_10181290 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t VCalibrate2_fn_10181290(struct o_10181290_0 *self, uintptr_t arg4, float *arg5, uintptr_t *arg1, uintptr_t arg3, float arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define VCalibrate2_fn_10181290(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a5) VCalibrate2_fn_10181290((struct o_10181290_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (float *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a6), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a10))))
#endif
