/* FFWCaClrQueryRank_wrapper_inner_step_shared_step_wrapper_a_10107980 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FFWCaClrQueryRank_wrapper_inner_step_shared_step_wrapper_a(struct o_10107860_1 *param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FFWCaClrQueryRank_wrapper_inner_step_shared_step_wrapper_a(a0, a1, a2, a3, a4) FFWCaClrQueryRank_wrapper_inner_step_shared_step_wrapper_a((struct o_10107860_1 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
#endif
