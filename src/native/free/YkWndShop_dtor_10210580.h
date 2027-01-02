/* YkWndShop_dtor_10210580 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YkWndShop_dtor(uint32_t pnx_entry, struct o_10210310_0 *self, uint32_t in_eax, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_10210310_0 *machine_ebx, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndShop_dtor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a9) YkWndShop_dtor(((a0) == 0x10210596u ? 1u : (a0) == 0x102105a2u ? 2u : (a0) == 0x102105adu ? 3u : (a0) == 0x102105bau ? 4u : (a0) == 0x102105c6u ? 5u : (a0) == 0x102105d5u ? 6u : (a0) == 0x102105dfu ? 7u : (a0) == 0x102105ecu ? 8u : (a0) == 0x102105f8u ? 9u : (a0) == 0x102105ffu ? 10u : (a0) == 0x1021060bu ? 11u : (a0) == 0x1021061au ? 12u : (a0) == 0x10210625u ? 13u : (a0) == 0x10210631u ? 14u : (a0) == 0x1021063bu ? 15u : (a0) == 0x10210647u ? 16u : 0u), (struct o_10210310_0 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (struct o_10210310_0 *)(uintptr_t)(a7), (a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
#endif
