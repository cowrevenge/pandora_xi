/* game_do_std_noop_indirect_a_a_inner_step_10255240 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t game_do_std_noop_indirect_a_a_inner_step(struct o_10255240_0 *self);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define game_do_std_noop_indirect_a_a_inner_step(a0) ((uint32_t)(uintptr_t)game_do_std_noop_indirect_a_a_inner_step((struct o_10255240_0 *)(uintptr_t)(a0)))
#endif
