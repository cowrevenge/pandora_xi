/* ntTcpDLLRequestMakeMD5_101159b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void ntTcpDLLRequestMakeMD5(struct o_101158a0_0 *param_1, struct o_100be760_v3108 *param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define ntTcpDLLRequestMakeMD5(a0, a1, a2, a3, a4, a5) (XI_SP(a2) ntTcpDLLRequestMakeMD5((struct o_101158a0_0 *)(uintptr_t)(a0), (struct o_100be760_v3108 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
#endif
