/* KaHelpMes_ResetLoadMes_wrapper_shared_step_1022fb10 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t KaHelpMes_ResetLoadMes_wrapper_shared_step(struct o_102212e0_0 *param_1, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, struct o_1022fb10_4 *in_esi, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KaHelpMes_ResetLoadMes_wrapper_shared_step(a0, a1, a2, a3, a4, a5, a6, a7) KaHelpMes_ResetLoadMes_wrapper_shared_step((struct o_102212e0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (struct o_1022fb10_4 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
#endif
