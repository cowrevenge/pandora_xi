/* RecvAucCommon_inner_step_a_shared_step_a_100dfda0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t RecvAucCommon_inner_step_a_shared_step_a(uintptr_t param_1, struct o_100dfda0_1 *param_2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define RecvAucCommon_inner_step_a_shared_step_a(a0, a1) ((uint32_t)(uintptr_t)RecvAucCommon_inner_step_a_shared_step_a((uintptr_t)(uintptr_t)(a0), (struct o_100dfda0_1 *)(uintptr_t)(a1)))
#endif
