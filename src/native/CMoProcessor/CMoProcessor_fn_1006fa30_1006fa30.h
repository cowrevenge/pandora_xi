/* CMoProcessor_fn_1006fa30_1006fa30 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CMoProcessor_fn_1006fa30(struct o_10019250_0 *param_1, struct x_menu_lnowin *param_2, struct x_menu_lnowin *param_3, uint32_t param_4, uint32_t arg_0x4, uint32_t arg_0x10, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CMoProcessor_fn_1006fa30(a0, a1, a2, a3, a4, a5, a6, a7, a8) CMoProcessor_fn_1006fa30((struct o_10019250_0 *)(uintptr_t)(a0), (struct x_menu_lnowin *)(uintptr_t)(a1), (struct x_menu_lnowin *)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))
#endif
