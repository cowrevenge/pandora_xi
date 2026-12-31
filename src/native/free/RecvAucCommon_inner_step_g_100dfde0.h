/* RecvAucCommon_inner_step_g_100dfde0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void RecvAucCommon_inner_step_g(uint32_t param_1, uint32_t param_2, uint32_t in_edi, struct o_10002480_v50 *in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define RecvAucCommon_inner_step_g(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) RecvAucCommon_inner_step_g((a0), (a1), (a2), (struct o_10002480_v50 *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
#endif
