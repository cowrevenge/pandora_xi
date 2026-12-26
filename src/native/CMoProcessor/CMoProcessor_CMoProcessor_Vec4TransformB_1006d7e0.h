/* CMoProcessor_CMoProcessor_Vec4TransformB_1006d7e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CMoProcessor_CMoProcessor_Vec4TransformB(struct o_1006d7e0_0 *arg1, struct o_1006d7e0_1 *arg2, struct o_1006d7e0_2 *arg3, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CMoProcessor_CMoProcessor_Vec4TransformB(a0, a1, a2, a3, a4, a5) CMoProcessor_CMoProcessor_Vec4TransformB((struct o_1006d7e0_0 *)(uintptr_t)(a0), (struct o_1006d7e0_1 *)(uintptr_t)(a1), (struct o_1006d7e0_2 *)(uintptr_t)(a2), (a3), (a4), (a5))
#endif
