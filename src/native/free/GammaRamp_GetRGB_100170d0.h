/* GammaRamp_GetRGB_100170d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t GammaRamp_GetRGB(struct o_100170a0_0 *param_1, struct o_100013c0_t3 *param_2, struct o_100013c0_t3 *param_3, struct o_100013c0_t3 *param_4);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define GammaRamp_GetRGB(a0, a1, a2, a3) GammaRamp_GetRGB((struct o_100170a0_0 *)(uintptr_t)(a0), (struct o_100013c0_t3 *)(uintptr_t)(a1), (struct o_100013c0_t3 *)(uintptr_t)(a2), (struct o_100013c0_t3 *)(uintptr_t)(a3))
#endif
