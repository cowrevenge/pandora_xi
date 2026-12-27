/* rand_thunk_a_wrapper_10116d10 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t rand_thunk_a_wrapper(struct o_10116d10_0 *param, uint32_t eax, uint32_t edx, uint32_t in_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define rand_thunk_a_wrapper(a0, a1, a2, a3) rand_thunk_a_wrapper((struct o_10116d10_0 *)(uintptr_t)(a0), (a1), (a2), (a3))
#endif
