/* FFWCaClrQueryRank_wrapper_10107a20 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t FFWCaClrQueryRank_wrapper(uint32_t arg4, struct o_10107a20_1 *arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FFWCaClrQueryRank_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8) FFWCaClrQueryRank_wrapper((a0), (struct o_10107a20_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))
#endif
