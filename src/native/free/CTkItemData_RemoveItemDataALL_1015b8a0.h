/* CTkItemData_RemoveItemDataALL_1015b8a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CTkItemData_RemoveItemDataALL(uint32_t pnx_entry, struct o_100013c0_t3 *self, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_100013c0_t3 *machine_ebx, uintptr_t machine_edi, struct o_1015b8a0_8 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkItemData_RemoveItemDataALL(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a9) CTkItemData_RemoveItemDataALL(((a0) == 0x1015b8b1u ? 1u : (a0) == 0x1015b8b3u ? 2u : (a0) == 0x1015b8d5u ? 3u : (a0) == 0x1015b8e6u ? 4u : (a0) == 0x1015b8f5u ? 5u : (a0) == 0x1015b8f7u ? 6u : 0u), (struct o_100013c0_t3 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_100013c0_t3 *)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_1015b8a0_8 *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
#endif
