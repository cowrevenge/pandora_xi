/* map_global_state_routine_101fa6f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t map_global_state_routine(struct o_1003f8a0_v79 *arg1, uint32_t in_edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define map_global_state_routine(a0, a1, a2) ((uint32_t)(uintptr_t)map_global_state_routine((struct o_1003f8a0_v79 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2)))
#endif
