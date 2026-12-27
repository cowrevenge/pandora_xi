/* ZoneMapLoad_SweepSetupAndTest_inner_step_inner_step_1016fb80 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void ZoneMapLoad_SweepSetupAndTest_inner_step_inner_step(struct o_1016fb80_0 *arg1, struct o_1016fb80_1 *arg2, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define ZoneMapLoad_SweepSetupAndTest_inner_step_inner_step(a0, a1, a2, a3, a4) ZoneMapLoad_SweepSetupAndTest_inner_step_inner_step((struct o_1016fb80_0 *)(uintptr_t)(a0), (struct o_1016fb80_1 *)(uintptr_t)(a1), (a2), (a3), (a4))
#endif
