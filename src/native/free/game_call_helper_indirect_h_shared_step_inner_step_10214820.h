/* game_call_helper_indirect_h_shared_step_inner_step_10214820 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void game_call_helper_indirect_h_shared_step_inner_step(struct o_10214820_0 *param_1, uintptr_t in_eax, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define game_call_helper_indirect_h_shared_step_inner_step(a0, a1, a2, a3) game_call_helper_indirect_h_shared_step_inner_step((struct o_10214820_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
#endif
