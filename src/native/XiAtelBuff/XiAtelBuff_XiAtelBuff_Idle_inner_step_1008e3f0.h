/* XiAtelBuff_XiAtelBuff_Idle_inner_step_1008e3f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t XiAtelBuff_XiAtelBuff_Idle_inner_step(struct o_1008e3f0_0 *self, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiAtelBuff_XiAtelBuff_Idle_inner_step(a0, a1, a2, a3, a4) (XI_SP(a1) XiAtelBuff_XiAtelBuff_Idle_inner_step((struct o_1008e3f0_0 *)(uintptr_t)(a0), (a2), (a3), (a4)))
#endif
