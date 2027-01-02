/* AbilitySortMenuSubI_menu_dead_1012e130 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t AbilitySortMenuSubI_menu_dead(uint32_t pnx_entry, struct o_100087d0_v7 *self, uint32_t arg1, uintptr_t in_eax, uintptr_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, uint32_t in_zf, uint32_t machine_edi, struct o_100087d0_v7 *machine_esi, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define AbilitySortMenuSubI_menu_dead(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a12) AbilitySortMenuSubI_menu_dead(((a0) == 0x1012e139u ? 1u : (a0) == 0x1012e14au ? 2u : (a0) == 0x1012e15du ? 3u : 0u), (struct o_100087d0_v7 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (struct o_100087d0_v7 *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
#endif
