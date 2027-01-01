/* FDtDataSet_fn_1010c950_1010c950 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t FDtDataSet_fn_1010c950(struct o_1010c950_0 *self, uintptr_t in_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FDtDataSet_fn_1010c950(a0, a1, a2) ((uint32_t)(uintptr_t)(XI_SP(a1) FDtDataSet_fn_1010c950((struct o_1010c950_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2))))
#endif
