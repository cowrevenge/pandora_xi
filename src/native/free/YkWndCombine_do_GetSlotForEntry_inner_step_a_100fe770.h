/* YkWndCombine_do_GetSlotForEntry_inner_step_a_100fe770 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YkWndCombine_do_GetSlotForEntry_inner_step_a(uint32_t param_1, uintptr_t param_2, uintptr_t param_3, struct x_menu_conf1 *in_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndCombine_do_GetSlotForEntry_inner_step_a(a0, a1, a2, a3, a4, a5) YkWndCombine_do_GetSlotForEntry_inner_step_a((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct x_menu_conf1 *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
#endif
