/* ZoneMap_IsBoxHeightHitByRadius_101819b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t ZoneMap_IsBoxHeightHitByRadius(struct o_10181300_0 *self, struct x_XiDateTime *arg4, uintptr_t arg1, uintptr_t arg3, float arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define ZoneMap_IsBoxHeightHitByRadius(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a4) ZoneMap_IsBoxHeightHitByRadius((struct o_10181300_0 *)(uintptr_t)(a0), (struct x_XiDateTime *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9)))
#endif
