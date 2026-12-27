/* battle_calc_open_casttime_menu_1022b3d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void battle_calc_open_casttime_menu(void *self, uint32_t arg1, uint32_t in_eax, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define battle_calc_open_casttime_menu(a0, a1, a2, a3, a4) (XI_SP(a3) battle_calc_open_casttime_menu((void *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4)))
#endif
