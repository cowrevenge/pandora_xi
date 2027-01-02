/* CTkEquip_CTkEquip_is_item_menu_open_10131b40 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CTkEquip_CTkEquip_is_item_menu_open(struct o_10074e60_v26 *self, uintptr_t in_edx, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkEquip_CTkEquip_is_item_menu_open(a0, a1, a2, a3) (XI_SP(a2) CTkEquip_CTkEquip_is_item_menu_open((struct o_10074e60_v26 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))
#endif
