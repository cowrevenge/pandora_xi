/* EquipSetMenu_get_set_entry_101a8960 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t EquipSetMenu_get_set_entry(struct o_101a8960_0 *self, uint32_t arg1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define EquipSetMenu_get_set_entry(a0, a1) EquipSetMenu_get_set_entry((struct o_101a8960_0 *)(uintptr_t)(a0), (a1))
#endif
