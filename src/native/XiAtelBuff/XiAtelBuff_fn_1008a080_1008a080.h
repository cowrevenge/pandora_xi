/* XiAtelBuff_fn_1008a080_1008a080 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiAtelBuff_fn_1008a080(struct o_1008a080_0 *self, uint32_t arg1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiAtelBuff_fn_1008a080(a0, a1, a2) (XI_SP(a2) XiAtelBuff_fn_1008a080((struct o_1008a080_0 *)(uintptr_t)(a0), (a1)))
#endif
