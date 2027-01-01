/* SqMatrixConnect_Zero_1027eb20 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t SqMatrixConnect_Zero(struct o_10001e70_v187 *dst, uintptr_t edx, uint32_t in_df, uintptr_t in_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqMatrixConnect_Zero(a0, a1, a2, a3) SqMatrixConnect_Zero((struct o_10001e70_v187 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3))
#endif
