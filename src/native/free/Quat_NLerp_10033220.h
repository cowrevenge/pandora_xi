/* Quat_NLerp_10033220 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t Quat_NLerp(struct o_10032a80_0 *self, struct o_10019ee0_v359 *arg1, uintptr_t in_eax, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_fswx, uintptr_t arg_0x8, float arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Quat_NLerp(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a6) Quat_NLerp((struct o_10032a80_0 *)(uintptr_t)(a0), (struct o_10019ee0_v359 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (a11))))
#endif
