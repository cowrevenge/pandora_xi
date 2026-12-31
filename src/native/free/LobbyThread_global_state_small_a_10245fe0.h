/* LobbyThread_global_state_small_a_10245fe0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t LobbyThread_global_state_small_a(uint32_t arg1, struct o_10004760_2 *arg2, uint32_t in_edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define LobbyThread_global_state_small_a(a0, a1, a2, a3) LobbyThread_global_state_small_a((a0), (struct o_10004760_2 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3))
#endif
