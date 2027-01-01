/* CTkMenuMng_CTkMenuMng_call_helper_for_OpenDrawMenu_1015f960 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
struct o_1015f790_9 **CTkMenuMng_CTkMenuMng_call_helper_for_OpenDrawMenu(struct o_1015f960_0 *self, uintptr_t arg, uintptr_t esi, uintptr_t saved_esi, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkMenuMng_CTkMenuMng_call_helper_for_OpenDrawMenu(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a4) CTkMenuMng_CTkMenuMng_call_helper_for_OpenDrawMenu((struct o_1015f960_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5))))
#endif
