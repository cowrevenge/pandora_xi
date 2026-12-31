/* KaHelpMes_ResetLoadMes_wrapper_shared_step_1022fb10 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t KaHelpMes_ResetLoadMes_wrapper_shared_step(struct o_1022fb10_0 *param_1, uintptr_t in_eax, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KaHelpMes_ResetLoadMes_wrapper_shared_step(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) KaHelpMes_ResetLoadMes_wrapper_shared_step((struct o_1022fb10_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
#endif
