/* SqQuat_QuatFromEuler_1027ab00 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void SqQuat_QuatFromEuler(uintptr_t arg1, float arg_0x8, float arg_0xc, float arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqQuat_QuatFromEuler(a0, a1, a2, a3, a4, a5, a6, a7) SqQuat_QuatFromEuler((uintptr_t)(uintptr_t)(a0), (a2), (a3), (a4), (a5), (a6), (a7))
#endif
