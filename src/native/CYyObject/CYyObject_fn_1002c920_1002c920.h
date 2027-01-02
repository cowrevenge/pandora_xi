/* CYyObject_fn_1002c920_1002c920 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CYyObject_fn_1002c920(struct o_100196e0_v1 *param_1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CYyObject_fn_1002c920(a0, a1) CYyObject_fn_1002c920((struct o_100196e0_v1 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif
