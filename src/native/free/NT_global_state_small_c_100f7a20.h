/* NT_global_state_small_c_100f7a20 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void NT_global_state_small_c(uintptr_t param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define NT_global_state_small_c(a0) NT_global_state_small_c((uintptr_t)(uintptr_t)(a0))
#endif
