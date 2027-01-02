/* FDtHist_ctor_1010d110 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t FDtHist_ctor(struct o_1010d110_0 *self, uintptr_t arg1, uintptr_t arg2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FDtHist_ctor(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a3) FDtHist_ctor((struct o_1010d110_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2))))
#endif
