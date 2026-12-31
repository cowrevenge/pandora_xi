/* FaqWndMainW_OpenWindow_step_ctor_10112bd0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FaqWndMainW_OpenWindow_step_ctor(struct o_10112bd0_0 *param_1, uintptr_t param_2, uint32_t param_3, struct x_menu_conf1 *param_4, struct o_1010a270_0 *in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FaqWndMainW_OpenWindow_step_ctor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) FaqWndMainW_OpenWindow_step_ctor((struct o_10112bd0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (struct x_menu_conf1 *)(uintptr_t)(a3), (struct o_1010a270_0 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
#endif
