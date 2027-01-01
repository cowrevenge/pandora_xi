/* map_global_state_routine_a_101fa7c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t map_global_state_routine_a(struct o_101fa7c0_0 *arg1, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define map_global_state_routine_a(a0, a1) ((uint32_t)(uintptr_t)map_global_state_routine_a((struct o_101fa7c0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1)))
#endif
