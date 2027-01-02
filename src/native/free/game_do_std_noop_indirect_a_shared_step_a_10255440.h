/* game_do_std_noop_indirect_a_shared_step_a_10255440 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
struct o_10001520_v178 *game_do_std_noop_indirect_a_shared_step_a(uintptr_t param_1, uintptr_t param_2, uintptr_t param_3);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define game_do_std_noop_indirect_a_shared_step_a(a0, a1, a2) ((uint32_t)(uintptr_t)game_do_std_noop_indirect_a_shared_step_a((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2)))
#endif
