/* player_call_helper_indirect_inner_step_100fd860 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t player_call_helper_indirect_inner_step(struct o_100fd860_0 *arg1, uint32_t in_eax, uint32_t in_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define player_call_helper_indirect_inner_step(a0, a1, a2) player_call_helper_indirect_inner_step((struct o_100fd860_0 *)(uintptr_t)(a0), (a1), (a2))
#endif
