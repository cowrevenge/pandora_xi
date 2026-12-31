/* cmd_recruitlist_1007d910 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t cmd_recruitlist(uint32_t pnx_entry, struct x_YkWndSearchList *self, uint32_t arg3, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define cmd_recruitlist(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a9) cmd_recruitlist(((a0) == 0x1007d920u ? 1u : (a0) == 0x1007d932u ? 2u : (a0) == 0x1007d93bu ? 3u : (a0) == 0x1007d93eu ? 4u : (a0) == 0x1007d941u ? 5u : (a0) == 0x1007d94bu ? 6u : (a0) == 0x1007d955u ? 7u : (a0) == 0x1007d96bu ? 8u : (a0) == 0x1007d984u ? 9u : (a0) == 0x1007d98eu ? 10u : (a0) == 0x1007d9a1u ? 11u : (a0) == 0x1007d9abu ? 12u : (a0) == 0x1007d9b0u ? 13u : 0u), (struct x_YkWndSearchList *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
#endif
