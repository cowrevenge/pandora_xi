/* CollisionDetect_shared_step_1016d520 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CollisionDetect_shared_step(struct o_10003890_v392 *arg1, struct o_100235c0_2 *arg2, struct o_10003890_v392 *arg3, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CollisionDetect_shared_step(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)CollisionDetect_shared_step((struct o_10003890_v392 *)(uintptr_t)(a0), (struct o_100235c0_2 *)(uintptr_t)(a1), (struct o_10003890_v392 *)(uintptr_t)(a2), (a3), (a4), (a5)))
#endif
