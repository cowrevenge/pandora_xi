/* player_actor_get_ground_flags_read_members_helper_1009ab20 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void player_actor_get_ground_flags_read_members_helper(struct o_1009ab20_0 *param_1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define player_actor_get_ground_flags_read_members_helper(a0, a1) player_actor_get_ground_flags_read_members_helper((struct o_1009ab20_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif
