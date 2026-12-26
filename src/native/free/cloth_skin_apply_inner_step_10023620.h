/* cloth_skin_apply_inner_step_10023620 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void cloth_skin_apply_inner_step(struct o_10023620_0 *arg4, struct o_10023620_1 *arg1, struct o_10023620_2 *arg2, struct o_10023620_3 *arg3, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define cloth_skin_apply_inner_step(a0, a1, a2, a3, a4, a5, a6) cloth_skin_apply_inner_step((struct o_10023620_0 *)(uintptr_t)(a0), (struct o_10023620_1 *)(uintptr_t)(a1), (struct o_10023620_2 *)(uintptr_t)(a2), (struct o_10023620_3 *)(uintptr_t)(a3), (a4), (a5), (a6))
#endif
