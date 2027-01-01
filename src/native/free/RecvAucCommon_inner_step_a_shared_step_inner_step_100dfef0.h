/* RecvAucCommon_inner_step_a_shared_step_inner_step_100dfef0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t RecvAucCommon_inner_step_a_shared_step_inner_step(uintptr_t param_1, uint32_t in_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define RecvAucCommon_inner_step_a_shared_step_inner_step(a0, a1) ((uint32_t)(uintptr_t)RecvAucCommon_inner_step_a_shared_step_inner_step((uintptr_t)(uintptr_t)(a0), (a1)))
#endif
