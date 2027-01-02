/* CTkMenuMng_make_menu_key_10160760 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CTkMenuMng_make_menu_key(struct o_101606d0_0 *self, struct o_10160760_1 *arg1, struct o_10067de0_1 *arg2, uint32_t in_df, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkMenuMng_make_menu_key(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)CTkMenuMng_make_menu_key((struct o_101606d0_0 *)(uintptr_t)(a0), (struct o_10160760_1 *)(uintptr_t)(a1), (struct o_10067de0_1 *)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
#endif
