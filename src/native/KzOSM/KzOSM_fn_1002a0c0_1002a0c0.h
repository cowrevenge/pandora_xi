/* KzOSM_fn_1002a0c0_1002a0c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void KzOSM_fn_1002a0c0(struct o_1002a0c0_0 *self, uintptr_t in_edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KzOSM_fn_1002a0c0(a0, a1, a2, a3) (XI_SP(a2) KzOSM_fn_1002a0c0((struct o_1002a0c0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))
#endif
