/* XiEvent_XiEvent_actor_is_registered_100bab20 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t XiEvent_XiEvent_actor_is_registered(struct o_100a2160_v17 *param_1, uint32_t param_2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiEvent_XiEvent_actor_is_registered(a0, a1) ((uint32_t)(uintptr_t)XiEvent_XiEvent_actor_is_registered((struct o_100a2160_v17 *)(uintptr_t)(a0), (a1)))
#endif
