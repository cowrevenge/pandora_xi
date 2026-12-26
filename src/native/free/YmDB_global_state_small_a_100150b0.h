/* YmDB_global_state_small_a_100150b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t YmDB_global_state_small_a(float arg_0x4);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmDB_global_state_small_a(a0, a1) ((uint32_t)(uintptr_t)YmDB_global_state_small_a((a1)))
#endif
