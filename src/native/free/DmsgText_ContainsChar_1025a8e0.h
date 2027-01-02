/* DmsgText_ContainsChar_1025a8e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t DmsgText_ContainsChar(uint32_t pnx_entry, struct o_1025a8e0_1 *arg1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebx, uintptr_t machine_edi, struct x_menu_conf1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define DmsgText_ContainsChar(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a10) DmsgText_ContainsChar(((a0) == 0x1025a8f9u ? 1u : (a0) == 0x1025a8fdu ? 2u : (a0) == 0x1025a90eu ? 3u : (a0) == 0x1025a917u ? 4u : (a0) == 0x1025a91au ? 5u : (a0) == 0x1025a923u ? 6u : (a0) == 0x1025a92eu ? 7u : (a0) == 0x1025a931u ? 8u : (a0) == 0x1025a937u ? 9u : (a0) == 0x1025a93eu ? 10u : 0u), (struct o_1025a8e0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (struct x_menu_conf1 *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
#endif
