/* XiDoorActor_SetDoorMatrix_shared_step_10171130 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiDoorActor_SetDoorMatrix_shared_step(struct o_10171130_0 *self, uintptr_t arg1, struct o_1016fb80_0 *arg2, uintptr_t arg3, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiDoorActor_SetDoorMatrix_shared_step(a0, a1, a2, a3, a4, a5, a6, a7) XiDoorActor_SetDoorMatrix_shared_step((struct o_10171130_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_1016fb80_0 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a5), (a6), (a7))
#endif
