/* FDtDataSet_fn_1010c950_1010c950 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FDtDataSet_fn_1010c950(struct o_1010c950_0 *self);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FDtDataSet_fn_1010c950(a0, a1) (XI_SP(a1) FDtDataSet_fn_1010c950((struct o_1010c950_0 *)(uintptr_t)(a0)))
#endif
