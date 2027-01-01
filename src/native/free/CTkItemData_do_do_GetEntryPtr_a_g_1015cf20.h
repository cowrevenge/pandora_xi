/* CTkItemData_do_do_GetEntryPtr_a_g_1015cf20 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CTkItemData_do_do_GetEntryPtr_a_g(uintptr_t arg1, uint32_t in_cf, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkItemData_do_do_GetEntryPtr_a_g(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a7) CTkItemData_do_do_GetEntryPtr_a_g((uintptr_t)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
#endif
