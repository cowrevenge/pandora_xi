/* fn_10311ef0_10311ef0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t fn_10311ef0(uint32_t pnx_entry, struct x_menu_conf1 *arg1, struct o_101cf110_v257 *arg2, uintptr_t in_eax, struct x_menu_conf1 *in_edi, uintptr_t in_edx, struct x_menu_conf1 *in_esi, uintptr_t machine_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define fn_10311ef0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a8) fn_10311ef0(((a0) == 0x10311f01u ? 1u : (a0) == 0x10311f08u ? 2u : (a0) == 0x10311f15u ? 3u : (a0) == 0x10311f19u ? 4u : (a0) == 0x10311f1cu ? 5u : (a0) == 0x10311f20u ? 6u : (a0) == 0x10311f24u ? 7u : (a0) == 0x10311f2au ? 8u : (a0) == 0x10311f31u ? 9u : (a0) == 0x10311f34u ? 10u : (a0) == 0x10311f3bu ? 11u : (a0) == 0x10311f44u ? 12u : (a0) == 0x10311f4bu ? 13u : (a0) == 0x10311f55u ? 14u : (a0) == 0x10311f57u ? 15u : (a0) == 0x10311f63u ? 16u : (a0) == 0x10311f6au ? 17u : 0u), (struct x_menu_conf1 *)(uintptr_t)(a1), (struct o_101cf110_v257 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct x_menu_conf1 *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct x_menu_conf1 *)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
#endif
