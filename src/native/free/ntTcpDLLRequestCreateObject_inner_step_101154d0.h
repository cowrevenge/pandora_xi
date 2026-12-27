/* ntTcpDLLRequestCreateObject_inner_step_101154d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void ntTcpDLLRequestCreateObject_inner_step(uintptr_t param_1, uint32_t in_ebp, uint32_t in_ebx, struct x_menu_conf1 *in_edi, struct o_101154d0_4 *in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define ntTcpDLLRequestCreateObject_inner_step(a0, a1, a2, a3, a4, a5, a6, a7, a8) ntTcpDLLRequestCreateObject_inner_step((uintptr_t)(uintptr_t)(a0), (a1), (a2), (struct x_menu_conf1 *)(uintptr_t)(a3), (struct o_101154d0_4 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))
#endif
