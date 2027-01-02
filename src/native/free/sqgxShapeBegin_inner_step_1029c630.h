/* sqgxShapeBegin_inner_step_1029c630 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void sqgxShapeBegin_inner_step(struct o_1028b000_v1064 *arg4, struct o_10003640_1 *arg2, struct o_1026e110_v1 *arg3, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqgxShapeBegin_inner_step(a0, a1, a2, a3, a4, a5, a6, a7) sqgxShapeBegin_inner_step((struct o_1028b000_v1064 *)(uintptr_t)(a0), (struct o_10003640_1 *)(uintptr_t)(a1), (struct o_1026e110_v1 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7))
#endif
