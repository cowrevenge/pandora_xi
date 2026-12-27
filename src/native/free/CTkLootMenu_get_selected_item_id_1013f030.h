/* CTkLootMenu_get_selected_item_id_1013f030 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CTkLootMenu_get_selected_item_id(struct o_1013f030_0 *self, uintptr_t in_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkLootMenu_get_selected_item_id(a0, a1) CTkLootMenu_get_selected_item_id((struct o_1013f030_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
#endif
