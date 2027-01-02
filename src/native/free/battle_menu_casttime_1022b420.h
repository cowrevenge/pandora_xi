/* battle_menu_casttime_1022b420 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void battle_menu_casttime(uintptr_t in_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define battle_menu_casttime(a0, a1, a2) (XI_SP(a1) battle_menu_casttime((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2)))
#endif
