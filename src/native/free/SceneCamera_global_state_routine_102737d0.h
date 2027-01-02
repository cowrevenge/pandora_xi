/* SceneCamera_global_state_routine_102737d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t SceneCamera_global_state_routine(uint32_t arg1, uint32_t arg2, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SceneCamera_global_state_routine(a0, a1, a2) ((uint32_t)(uintptr_t)SceneCamera_global_state_routine((a0), (a1), (uintptr_t *)(uintptr_t)(a2)))
#endif
