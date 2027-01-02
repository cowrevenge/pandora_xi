/* CIwTopMenu_menu_lobyhelp_10245310 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CIwTopMenu_menu_lobyhelp(uint32_t pnx_entry, uint32_t arg1, uint32_t in_df, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_zf, uint32_t machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CIwTopMenu_menu_lobyhelp(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a9) CIwTopMenu_menu_lobyhelp(((a0) == 0x10245390u ? 1u : (a0) == 0x102453a1u ? 2u : (a0) == 0x102453a7u ? 3u : (a0) == 0x102453c2u ? 4u : (a0) == 0x102453c6u ? 5u : (a0) == 0x102453cfu ? 6u : (a0) == 0x102453dau ? 7u : (a0) == 0x102453deu ? 8u : (a0) == 0x102453e6u ? 9u : (a0) == 0x102453f9u ? 10u : (a0) == 0x1024541du ? 11u : (a0) == 0x1024541fu ? 12u : (a0) == 0x1024542du ? 13u : (a0) == 0x10245459u ? 14u : 0u), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
#endif
