/* diary_set_slot_value_100f0c20 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void diary_set_slot_value(uint32_t param_1, uint32_t param_2, uintptr_t eax, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define diary_set_slot_value(a0, a1, a2, a3) diary_set_slot_value((a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
#endif
