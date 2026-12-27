/* StAvatar_SetStateTeardown_102516d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void StAvatar_SetStateTeardown(struct o_102516d0_0 *param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t in_ebx, uintptr_t in_edi, struct o_1007e220_1 *in_esi, uintptr_t *out_eax, struct o_10251710_pnx_callee_edx **out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define StAvatar_SetStateTeardown(a0, a1, a2, a3, a4, a5, a6, a7, a8) StAvatar_SetStateTeardown((struct o_102516d0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_1007e220_1 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (struct o_10251710_pnx_callee_edx **)(uintptr_t)(a8))
#endif
