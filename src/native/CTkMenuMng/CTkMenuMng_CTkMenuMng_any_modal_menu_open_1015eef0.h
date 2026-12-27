/* CTkMenuMng_CTkMenuMng_any_modal_menu_open_1015eef0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CTkMenuMng_CTkMenuMng_any_modal_menu_open(uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkMenuMng_CTkMenuMng_any_modal_menu_open(a0, a1) (XI_SP(a0) CTkMenuMng_CTkMenuMng_any_modal_menu_open((uintptr_t *)(uintptr_t)(a1)))
#endif
