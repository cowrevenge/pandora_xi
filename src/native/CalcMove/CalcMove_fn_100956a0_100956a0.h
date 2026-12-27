/* CalcMove_fn_100956a0_100956a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CalcMove_fn_100956a0(struct o_10084370_v0 *self, uintptr_t arg);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CalcMove_fn_100956a0(a0, a1) ((uint32_t)(uintptr_t)CalcMove_fn_100956a0((struct o_10084370_v0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
#endif
