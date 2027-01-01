/* SqgxContext_global_state_small_b_10297330 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t SqgxContext_global_state_small_b(float arg_0x4);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqgxContext_global_state_small_b(a0, a1) ((uint32_t)(uintptr_t)SqgxContext_global_state_small_b((a1)))
#endif
