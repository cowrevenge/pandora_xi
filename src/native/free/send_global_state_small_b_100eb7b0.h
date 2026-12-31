/* send_global_state_small_b_100eb7b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void send_global_state_small_b(uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define send_global_state_small_b(a0) send_global_state_small_b((uintptr_t *)(uintptr_t)(a0))
#endif
