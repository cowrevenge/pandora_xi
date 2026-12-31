/* send_global_state_small_c_100eb7e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void send_global_state_small_c(uintptr_t *out_eax, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define send_global_state_small_c(a0, a1) send_global_state_small_c((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif
