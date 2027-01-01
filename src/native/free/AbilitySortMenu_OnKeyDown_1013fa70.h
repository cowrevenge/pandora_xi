/* AbilitySortMenu_OnKeyDown_1013fa70 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t AbilitySortMenu_OnKeyDown(uint32_t pnx_entry, void *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define AbilitySortMenu_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a6) AbilitySortMenu_OnKeyDown(((a0) == 0x1013fa78u ? 1u : (a0) == 0x1013fa83u ? 2u : (a0) == 0x1013fa8au ? 3u : (a0) == 0x1013fa9bu ? 4u : (a0) == 0x1013faacu ? 5u : (a0) == 0x1013fabdu ? 6u : (a0) == 0x1013facdu ? 7u : (a0) == 0x1013fad5u ? 8u : (a0) == 0x1013fae6u ? 9u : (a0) == 0x1013faf2u ? 10u : 0u), (void *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
#endif
