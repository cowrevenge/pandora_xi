/* YkWndNetStat_wraps_YmSePlayGetMessage_a_102010a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YkWndNetStat_wraps_YmSePlayGetMessage_a(struct o_102010a0_0 *self, uintptr_t arg1, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndNetStat_wraps_YmSePlayGetMessage_a(a0, a1, a2, a3, a4, a5) (XI_SP(a3) YkWndNetStat_wraps_YmSePlayGetMessage_a((struct o_102010a0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
#endif
