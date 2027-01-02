/* main_forward_helper_10001e00 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t main_forward_helper(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, struct x_menu_conf1 *arg_0x4);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define main_forward_helper(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a1) main_forward_helper((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (struct x_menu_conf1 *)(uintptr_t)(a4))))
#endif
