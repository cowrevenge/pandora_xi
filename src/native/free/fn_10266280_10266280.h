/* fn_10266280_10266280 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t fn_10266280(uint32_t pnx_entry, uintptr_t arg1, uintptr_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_ecx, struct x_menu_conf1 *in_edi, struct x_menu_conf1 *in_esi, uintptr_t *out_df, uintptr_t *out_ebp, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define fn_10266280(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)fn_10266280(((a0) == 0x1026628fu ? 1u : (a0) == 0x10266298u ? 2u : (a0) == 0x102662b1u ? 3u : (a0) == 0x102662c9u ? 4u : (a0) == 0x102662cbu ? 5u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (struct x_menu_conf1 *)(uintptr_t)(a6), (struct x_menu_conf1 *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
#endif
