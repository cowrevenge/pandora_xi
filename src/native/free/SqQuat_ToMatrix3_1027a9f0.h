/* SqQuat_ToMatrix3_1027a9f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void SqQuat_ToMatrix3(struct o_1027a9f0_0 *arg1, uintptr_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqQuat_ToMatrix3(a0, a1, a2, a3, a4, a5) SqQuat_ToMatrix3((struct o_1027a9f0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5))
#endif
