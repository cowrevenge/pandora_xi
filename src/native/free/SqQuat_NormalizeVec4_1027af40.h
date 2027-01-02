/* SqQuat_NormalizeVec4_1027af40 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t SqQuat_NormalizeVec4(struct o_10026ef0_0 *arg1, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqQuat_NormalizeVec4(a0, a1, a2, a3, a4) SqQuat_NormalizeVec4((struct o_10026ef0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4))
#endif
