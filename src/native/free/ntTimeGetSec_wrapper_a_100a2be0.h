/* ntTimeGetSec_wrapper_a_100a2be0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t ntTimeGetSec_wrapper_a(struct o_100a2be0_0 *self, uint32_t arg1, uint32_t arg2, uintptr_t arg3);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define ntTimeGetSec_wrapper_a(a0, a1, a2, a3) ((uint32_t)(uintptr_t)ntTimeGetSec_wrapper_a((struct o_100a2be0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3)))
#endif
