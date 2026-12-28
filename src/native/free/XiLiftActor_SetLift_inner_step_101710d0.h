/* XiLiftActor_SetLift_inner_step_101710d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t XiLiftActor_SetLift_inner_step(struct o_101710d0_0 *self, uint32_t arg1, float arg_0x8, float arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiLiftActor_SetLift_inner_step(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)XiLiftActor_SetLift_inner_step((struct o_101710d0_0 *)(uintptr_t)(a0), (a1), (a3), (a4), (a5), (a6), (a7)))
#endif
