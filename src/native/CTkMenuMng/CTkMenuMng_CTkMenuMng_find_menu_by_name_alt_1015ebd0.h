/* CTkMenuMng_CTkMenuMng_find_menu_by_name_alt_1015ebd0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CTkMenuMng_CTkMenuMng_find_menu_by_name_alt(struct o_1015e910_0 *self, struct o_101336d0_v48 *arg1, uintptr_t in_esi, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkMenuMng_CTkMenuMng_find_menu_by_name_alt(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a3) CTkMenuMng_CTkMenuMng_find_menu_by_name_alt((struct o_1015e910_0 *)(uintptr_t)(a0), (struct o_101336d0_v48 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4))))
#endif
