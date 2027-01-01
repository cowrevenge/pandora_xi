/* XiActor_XiActor_set_sub_actor_position_10084910 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t XiActor_XiActor_set_sub_actor_position(struct o_10084910_0 *self, uint32_t arg1, uint32_t arg2, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiActor_XiActor_set_sub_actor_position(a0, a1, a2, a3) ((uint32_t)(uintptr_t)XiActor_XiActor_set_sub_actor_position((struct o_10084910_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3)))
#endif
