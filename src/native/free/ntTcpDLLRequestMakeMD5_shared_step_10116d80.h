/* ntTcpDLLRequestMakeMD5_shared_step_10116d80 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void ntTcpDLLRequestMakeMD5_shared_step(struct o_10116d80_0 *param_1, uintptr_t param_2, struct o_1000f790_1 *param_3, struct o_1000f790_1 *param_4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define ntTcpDLLRequestMakeMD5_shared_step(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) ntTcpDLLRequestMakeMD5_shared_step((struct o_10116d80_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_1000f790_1 *)(uintptr_t)(a2), (struct o_1000f790_1 *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
#endif
