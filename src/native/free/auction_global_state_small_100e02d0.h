/* auction_global_state_small_100e02d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t auction_global_state_small(uint32_t arg1, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define auction_global_state_small(a0, a1) auction_global_state_small((a0), (uintptr_t *)(uintptr_t)(a1))
#endif
