/* LobbyThread_forward_indirect_a_wrapper_10246990 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void LobbyThread_forward_indirect_a_wrapper(struct x_XiDateTime *param_1, uint32_t param_2, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, struct o_10003710_v50 *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define LobbyThread_forward_indirect_a_wrapper(a0, a1, a2, a3, a4, a5, a6, a7) LobbyThread_forward_indirect_a_wrapper((struct x_XiDateTime *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (struct o_10003710_v50 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
#endif
