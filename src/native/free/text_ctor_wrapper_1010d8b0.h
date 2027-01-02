/* text_ctor_wrapper_1010d8b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void text_ctor_wrapper(struct o_10022fd0_0 *param_1, uintptr_t in_esi, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define text_ctor_wrapper(a0, a1, a2) text_ctor_wrapper((struct o_10022fd0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
#endif
