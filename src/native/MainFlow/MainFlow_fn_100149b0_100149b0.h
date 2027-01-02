/* MainFlow_fn_100149b0_100149b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t MainFlow_fn_100149b0(struct o_100149b0_0 *self, uintptr_t in_edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define MainFlow_fn_100149b0(a0, a1, a2, a3) (XI_SP(a2) MainFlow_fn_100149b0((struct o_100149b0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))
#endif
