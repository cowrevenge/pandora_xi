/* SelectMenuProc_menu_ptc_yesn_10243f10 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t SelectMenuProc_menu_ptc_yesn(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_esi, uint32_t in_zf, uint32_t machine_ebx, struct x_menu_conf1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SelectMenuProc_menu_ptc_yesn(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a9) SelectMenuProc_menu_ptc_yesn(((a0) == 0x10243f86u ? 1u : (a0) == 0x10243f90u ? 2u : (a0) == 0x10243fd6u ? 3u : (a0) == 0x10243fddu ? 4u : 0u), (a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (struct x_menu_conf1 *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
#endif
