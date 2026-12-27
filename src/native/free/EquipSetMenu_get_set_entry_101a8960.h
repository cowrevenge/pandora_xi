/* EquipSetMenu_get_set_entry_101a8960 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t EquipSetMenu_get_set_entry(struct o_1001b0f0_v29 *self, uintptr_t arg1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define EquipSetMenu_get_set_entry(a0, a1) ((uint32_t)(uintptr_t)EquipSetMenu_get_set_entry((struct o_1001b0f0_v29 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
#endif
