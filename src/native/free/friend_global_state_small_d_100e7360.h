/* friend_global_state_small_d_100e7360 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t friend_global_state_small_d(uint32_t param_1, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define friend_global_state_small_d(a0, a1) ((uint32_t)(uintptr_t)friend_global_state_small_d((a0), (uintptr_t *)(uintptr_t)(a1)))
#endif
