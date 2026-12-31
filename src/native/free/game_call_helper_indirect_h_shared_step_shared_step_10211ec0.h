/* game_call_helper_indirect_h_shared_step_shared_step_10211ec0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void game_call_helper_indirect_h_shared_step_shared_step(uintptr_t param_1, struct o_10003640_1 *param_2, struct o_1010de90_v453 *param_3, struct o_100030c0_v14 *in_eax, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define game_call_helper_indirect_h_shared_step_shared_step(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) game_call_helper_indirect_h_shared_step_shared_step((uintptr_t)(uintptr_t)(a0), (struct o_10003640_1 *)(uintptr_t)(a1), (struct o_1010de90_v453 *)(uintptr_t)(a2), (struct o_100030c0_v14 *)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
#endif
