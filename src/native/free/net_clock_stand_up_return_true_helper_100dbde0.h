/* net_clock_stand_up_return_true_helper_100dbde0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void net_clock_stand_up_return_true_helper(uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define net_clock_stand_up_return_true_helper(a0) net_clock_stand_up_return_true_helper((uintptr_t *)(uintptr_t)(a0))
#endif
