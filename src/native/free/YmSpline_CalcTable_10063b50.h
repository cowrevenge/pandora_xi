/* YmSpline_CalcTable_10063b50 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
struct o_1004e8d0_v10615 *YmSpline_CalcTable(struct o_10063b50_0 *self, uintptr_t arg1, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmSpline_CalcTable(a0, a1, a2) ((uint32_t)(uintptr_t)YmSpline_CalcTable((struct o_10063b50_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
#endif
