/* YmCameraManager_float_math_small_10027640 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
struct o_10027640_0 *YmCameraManager_float_math_small(struct o_10027640_0 *arg1, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmCameraManager_float_math_small(a0, a1, a2, a3) ((uint32_t)(uintptr_t)YmCameraManager_float_math_small((struct o_10027640_0 *)(uintptr_t)(a0), (a1), (a2), (a3)))
#endif
