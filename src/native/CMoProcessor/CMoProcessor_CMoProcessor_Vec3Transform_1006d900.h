/* CMoProcessor_CMoProcessor_Vec3Transform_1006d900 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CMoProcessor_CMoProcessor_Vec3Transform(struct o_10026ef0_0 *arg1, struct o_10027e90_1 *arg2, struct o_10003890_v392 *arg3, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CMoProcessor_CMoProcessor_Vec3Transform(a0, a1, a2, a3, a4, a5) CMoProcessor_CMoProcessor_Vec3Transform((struct o_10026ef0_0 *)(uintptr_t)(a0), (struct o_10027e90_1 *)(uintptr_t)(a1), (struct o_10003890_v392 *)(uintptr_t)(a2), (a3), (a4), (a5))
#endif
