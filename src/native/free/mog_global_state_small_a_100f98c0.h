/* mog_global_state_small_a_100f98c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t mog_global_state_small_a(struct o_100f98c0_0 *arg1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define mog_global_state_small_a(a0) mog_global_state_small_a((struct o_100f98c0_0 *)(uintptr_t)(a0))
#endif
