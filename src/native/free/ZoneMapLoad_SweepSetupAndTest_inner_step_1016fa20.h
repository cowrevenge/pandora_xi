/* ZoneMapLoad_SweepSetupAndTest_inner_step_1016fa20 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void ZoneMapLoad_SweepSetupAndTest_inner_step(struct o_10003890_v392 *arg4, struct x_YmKeyFrame *arg1, struct o_1000d950_0 *arg2, uintptr_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define ZoneMapLoad_SweepSetupAndTest_inner_step(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) ZoneMapLoad_SweepSetupAndTest_inner_step((struct o_10003890_v392 *)(uintptr_t)(a0), (struct x_YmKeyFrame *)(uintptr_t)(a1), (struct o_1000d950_0 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7)))
#endif
