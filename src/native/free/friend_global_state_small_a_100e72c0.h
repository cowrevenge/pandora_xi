/* friend_global_state_small_a_100e72c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t friend_global_state_small_a(uint32_t arg1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define friend_global_state_small_a(a0) ((uint32_t)(uintptr_t)friend_global_state_small_a((a0)))
#endif
