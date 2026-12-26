/* game_call_helper_indirect_i_inner_step_10215a20 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void game_call_helper_indirect_i_inner_step(struct o_10215a20_0 *self, uint32_t arg1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define game_call_helper_indirect_i_inner_step(a0, a1) game_call_helper_indirect_i_inner_step((struct o_10215a20_0 *)(uintptr_t)(a0), (a1))
#endif
