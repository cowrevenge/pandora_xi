/* ntTcpDLLRequestCreateObject_10115500 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void ntTcpDLLRequestCreateObject(struct o_10002780_0 *param_1, struct o_100ed7e0_v1083 *param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define ntTcpDLLRequestCreateObject(a0, a1, a2, a3, a4, a5) (XI_SP(a2) ntTcpDLLRequestCreateObject((struct o_10002780_0 *)(uintptr_t)(a0), (struct o_100ed7e0_v1083 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
#endif
