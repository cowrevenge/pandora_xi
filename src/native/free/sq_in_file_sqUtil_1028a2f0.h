/* sq_in_file_sqUtil_1028a2f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t sq_in_file_sqUtil(uintptr_t arg1, uintptr_t in_df, uint32_t in_ebp, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sq_in_file_sqUtil(a0, a1, a2, a3, a4, a5) (XI_SP(a3) sq_in_file_sqUtil((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
#endif
