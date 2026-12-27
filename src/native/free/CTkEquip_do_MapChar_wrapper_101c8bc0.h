/* CTkEquip_do_MapChar_wrapper_101c8bc0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CTkEquip_do_MapChar_wrapper(void *self, struct x_menu_conf1 *arg1, uintptr_t arg2, struct x_menu_conf1 *arg3, uint32_t in_ebx, struct x_menu_conf1 *in_edi, uint32_t in_edx, struct x_menu_conf1 *in_esi, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkEquip_do_MapChar_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) CTkEquip_do_MapChar_wrapper((void *)(uintptr_t)(a0), (struct x_menu_conf1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct x_menu_conf1 *)(uintptr_t)(a3), (a4), (struct x_menu_conf1 *)(uintptr_t)(a5), (a6), (struct x_menu_conf1 *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))
#endif
