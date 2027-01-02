/* menu_maplist_fn_101fcd90_101fcd90 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t menu_maplist_fn_101fcd90(uint32_t pnx_entry, uintptr_t self, uint32_t arg1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define menu_maplist_fn_101fcd90(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a9) menu_maplist_fn_101fcd90(((a0) == 0x101fcda0u ? 1u : (a0) == 0x101fcdadu ? 2u : (a0) == 0x101fcdbau ? 3u : (a0) == 0x101fcdc4u ? 4u : (a0) == 0x101fcdcbu ? 5u : (a0) == 0x101fcdd4u ? 6u : (a0) == 0x101fcdfbu ? 7u : (a0) == 0x101fce02u ? 8u : (a0) == 0x101fce0du ? 9u : (a0) == 0x101fce32u ? 10u : (a0) == 0x101fce3cu ? 11u : (a0) == 0x101fce4eu ? 12u : (a0) == 0x101fce52u ? 13u : (a0) == 0x101fce59u ? 14u : (a0) == 0x101fce5fu ? 15u : (a0) == 0x101fce71u ? 16u : (a0) == 0x101fceadu ? 17u : (a0) == 0x101fceb3u ? 18u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
#endif
