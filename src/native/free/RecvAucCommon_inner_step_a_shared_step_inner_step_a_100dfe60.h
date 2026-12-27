/* RecvAucCommon_inner_step_a_shared_step_inner_step_a_100dfe60 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void RecvAucCommon_inner_step_a_shared_step_inner_step_a(struct o_100dfe60_0 *arg1, uint32_t arg2, struct o_100dfe60_2 *arg3);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define RecvAucCommon_inner_step_a_shared_step_inner_step_a(a0, a1, a2) RecvAucCommon_inner_step_a_shared_step_inner_step_a((struct o_100dfe60_0 *)(uintptr_t)(a0), (a1), (struct o_100dfe60_2 *)(uintptr_t)(a2))
#endif
