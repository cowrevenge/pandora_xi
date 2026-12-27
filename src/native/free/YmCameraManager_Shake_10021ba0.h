/* YmCameraManager_Shake_10021ba0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YmCameraManager_Shake(struct o_10021ba0_0 *self, uint32_t arg1, uint32_t in_eax, uint32_t in_fswx, float arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmCameraManager_Shake(a0, a1, a2, a3, a4, a5, a6, a7, a8) YmCameraManager_Shake((struct o_10021ba0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a5), (a6), (a7), (a8))
#endif
