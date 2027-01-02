/* FFWCaBuildQueryExInfo2_10106fd0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FFWCaBuildQueryExInfo2(struct o_10054f80_0 *arg4, uintptr_t arg5, uint32_t arg6, uintptr_t arg7, uintptr_t arg8, struct o_10106f40_7 *arg1, struct o_100e3070_v95 **arg2, uintptr_t arg3, uintptr_t in_edi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FFWCaBuildQueryExInfo2(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a9) FFWCaBuildQueryExInfo2((struct o_10054f80_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_10106f40_7 *)(uintptr_t)(a5), (struct o_100e3070_v95 **)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
#endif
