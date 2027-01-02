/* XiActor_fn_100848c0_100848c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiActor_fn_100848c0(uint32_t param_1, uint32_t param_2, struct o_1004e8d0_v12432 *in_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiActor_fn_100848c0(a0, a1, a2, a3) XiActor_fn_100848c0((a0), (a1), (struct o_1004e8d0_v12432 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
#endif
