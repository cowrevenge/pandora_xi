/* ntUdpClose_return_true_helper_b_100e5ff0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void ntUdpClose_return_true_helper_b(uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define ntUdpClose_return_true_helper_b(a0) ntUdpClose_return_true_helper_b((uintptr_t *)(uintptr_t)(a0))
#endif
