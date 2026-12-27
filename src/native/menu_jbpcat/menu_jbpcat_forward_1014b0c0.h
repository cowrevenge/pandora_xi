/* menu_jbpcat_forward_1014b0c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void menu_jbpcat_forward(uintptr_t param_1, uint32_t in_ebp, struct o_1014afa0_3 *in_ebx, struct o_1014afa0_4 *in_edi, struct o_1014afa0_3 *in_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define menu_jbpcat_forward(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) menu_jbpcat_forward((uintptr_t)(uintptr_t)(a0), (a1), (struct o_1014afa0_3 *)(uintptr_t)(a2), (struct o_1014afa0_4 *)(uintptr_t)(a3), (struct o_1014afa0_3 *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))
#endif
