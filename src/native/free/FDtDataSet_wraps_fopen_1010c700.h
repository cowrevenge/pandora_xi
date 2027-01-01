/* FDtDataSet_wraps_fopen_1010c700 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FDtDataSet_wraps_fopen(struct o_100013c0_t3 *param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FDtDataSet_wraps_fopen(a0, a1, a2, a3, a4) (XI_SP(a2) FDtDataSet_wraps_fopen((struct o_100013c0_t3 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
#endif
