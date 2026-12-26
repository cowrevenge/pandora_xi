/* M3fInverse_inner_step_1027fe90 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t M3fInverse_inner_step(struct o_1027fe90_0 *arg1, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define M3fInverse_inner_step(a0, a1, a2, a3) M3fInverse_inner_step((struct o_1027fe90_0 *)(uintptr_t)(a0), (a1), (a2), (a3))
#endif
