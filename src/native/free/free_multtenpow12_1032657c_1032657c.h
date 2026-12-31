/* free_multtenpow12_1032657c_1032657c - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void free_multtenpow12_1032657c(uint16_t *arg1, uint32_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t arg_0x8, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define free_multtenpow12_1032657c(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a8) free_multtenpow12_1032657c((uint16_t *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (a6), (a7), (a9), (uintptr_t *)(uintptr_t)(a10)))
#endif
