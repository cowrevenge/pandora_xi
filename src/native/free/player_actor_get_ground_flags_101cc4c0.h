/* player_actor_get_ground_flags_101cc4c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t player_actor_get_ground_flags(uintptr_t in_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define player_actor_get_ground_flags(a0, a1, a2) ((uint32_t)(uintptr_t)player_actor_get_ground_flags((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2)))
#endif
