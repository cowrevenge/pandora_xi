/* CMoTask_Clone_shared_step_10074850 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CMoTask_Clone_shared_step(struct o_10074850_0 *param_1, struct o_100747f0_v28 *param_2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CMoTask_Clone_shared_step(a0, a1) ((uint32_t)(uintptr_t)CMoTask_Clone_shared_step((struct o_10074850_0 *)(uintptr_t)(a0), (struct o_100747f0_v28 *)(uintptr_t)(a1)))
#endif
