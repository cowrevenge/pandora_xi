/* TextInputFiles_CopyPathByMode_101c3f40 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void TextInputFiles_CopyPathByMode(struct o_100215c0_v96 *param_1, uintptr_t param_2, uint32_t param_3, struct x_menu_conf1 *param_4, uintptr_t in_ebp, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define TextInputFiles_CopyPathByMode(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) TextInputFiles_CopyPathByMode((struct o_100215c0_v96 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (struct x_menu_conf1 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
#endif
