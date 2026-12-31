/* zone_collision_get_bounds_10168f40 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t zone_collision_get_bounds(struct o_10168f40_0 *self, struct o_10168f40_1 *arg1, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define zone_collision_get_bounds(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)zone_collision_get_bounds((struct o_10168f40_0 *)(uintptr_t)(a0), (struct o_10168f40_1 *)(uintptr_t)(a1), (a2), (a3), (a4)))
#endif
