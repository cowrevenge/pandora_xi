/* sqinCluster_do_Multiply_thunk_inner_step_102800c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t sqinCluster_do_Multiply_thunk_inner_step(struct o_10027e90_1 *param_1, struct o_10280020_2 *param_2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqinCluster_do_Multiply_thunk_inner_step(a0, a1) ((uint32_t)(uintptr_t)sqinCluster_do_Multiply_thunk_inner_step((struct o_10027e90_1 *)(uintptr_t)(a0), (struct o_10280020_2 *)(uintptr_t)(a1)))
#endif
