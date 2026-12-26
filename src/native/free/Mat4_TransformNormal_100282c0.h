/* Mat4_TransformNormal_100282c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void Mat4_TransformNormal(struct o_100282c0_0 *self, struct o_100282c0_1 *arg1, struct o_100282c0_2 *arg2, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, struct o_100282c0_1 **out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Mat4_TransformNormal(a0, a1, a2, a3, a4, a5, a6) Mat4_TransformNormal((struct o_100282c0_0 *)(uintptr_t)(a0), (struct o_100282c0_1 *)(uintptr_t)(a1), (struct o_100282c0_2 *)(uintptr_t)(a2), (a3), (a4), (a5), (struct o_100282c0_1 **)(uintptr_t)(a6))
#endif
