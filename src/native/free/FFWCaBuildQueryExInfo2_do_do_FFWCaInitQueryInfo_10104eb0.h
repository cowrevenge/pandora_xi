/* FFWCaBuildQueryExInfo2_do_do_FFWCaInitQueryInfo_10104eb0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t FFWCaBuildQueryExInfo2_do_do_FFWCaInitQueryInfo(struct o_10007ef0_v99 *arg1, uintptr_t arg2, uint8_t *arg3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FFWCaBuildQueryExInfo2_do_do_FFWCaInitQueryInfo(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) FFWCaBuildQueryExInfo2_do_do_FFWCaInitQueryInfo((struct o_10007ef0_v99 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uint8_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
#endif
