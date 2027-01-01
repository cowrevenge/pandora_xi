/* XiActor_XiActor_set_sub_actor_motion_10084780 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t XiActor_XiActor_set_sub_actor_motion(struct o_10084780_0 *self, uintptr_t arg1, uint32_t in_edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiActor_XiActor_set_sub_actor_motion(a0, a1, a2, a3) ((uint32_t)(uintptr_t)XiActor_XiActor_set_sub_actor_motion((struct o_10084780_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3)))
#endif
