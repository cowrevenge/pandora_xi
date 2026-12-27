/* ntGameInit_start_winsock_return_false_helper_100d9460 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void ntGameInit_start_winsock_return_false_helper(uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define ntGameInit_start_winsock_return_false_helper(a0) ntGameInit_start_winsock_return_false_helper((uintptr_t *)(uintptr_t)(a0))
#endif
