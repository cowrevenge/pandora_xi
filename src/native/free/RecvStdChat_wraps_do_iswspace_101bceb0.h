/* RecvStdChat_wraps_do_iswspace_101bceb0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void RecvStdChat_wraps_do_iswspace(struct x_menu_conf1 *param_1, struct x_menu_conf1 *param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define RecvStdChat_wraps_do_iswspace(a0, a1, a2, a3, a4, a5) (XI_SP(a2) RecvStdChat_wraps_do_iswspace((struct x_menu_conf1 *)(uintptr_t)(a0), (struct x_menu_conf1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
#endif
