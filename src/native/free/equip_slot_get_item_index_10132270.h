/* equip_slot_get_item_index_10132270 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t equip_slot_get_item_index(uintptr_t arg1, uintptr_t in_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define equip_slot_get_item_index(a0, a1) ((uint32_t)(uintptr_t)equip_slot_get_item_index((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
#endif
