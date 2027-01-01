/* XiAtelBuff_fn_10097500_10097500 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t XiAtelBuff_fn_10097500(struct o_10097500_0 *self, uint32_t arg1, uintptr_t arg2, uintptr_t in_edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiAtelBuff_fn_10097500(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)XiAtelBuff_fn_10097500((struct o_10097500_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
#endif
