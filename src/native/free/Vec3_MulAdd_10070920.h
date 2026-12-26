/* Vec3_MulAdd_10070920 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void Vec3_MulAdd(struct o_10070920_0 *arg4, struct o_10070920_1 *arg1, struct o_10070920_2 *arg2, struct o_10070920_3 *arg3, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, struct o_10070920_0 **out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Vec3_MulAdd(a0, a1, a2, a3, a4, a5, a6, a7) Vec3_MulAdd((struct o_10070920_0 *)(uintptr_t)(a0), (struct o_10070920_1 *)(uintptr_t)(a1), (struct o_10070920_2 *)(uintptr_t)(a2), (struct o_10070920_3 *)(uintptr_t)(a3), (a4), (a5), (a6), (struct o_10070920_0 **)(uintptr_t)(a7))
#endif
