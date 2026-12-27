/* equip_slot_index_from_id_10131680 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t equip_slot_index_from_id(uint32_t arg1, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define equip_slot_index_from_id(a0, a1) equip_slot_index_from_id((a0), (uintptr_t *)(uintptr_t)(a1))
#endif
