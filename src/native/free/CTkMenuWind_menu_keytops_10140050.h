/* CTkMenuWind_menu_keytops_10140050 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CTkMenuWind_menu_keytops(uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkMenuWind_menu_keytops(a0, a1, a2) (XI_SP(a0) CTkMenuWind_menu_keytops((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
#endif
