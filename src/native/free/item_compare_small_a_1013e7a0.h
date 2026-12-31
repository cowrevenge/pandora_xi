/* item_compare_small_a_1013e7a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t item_compare_small_a(uint32_t pnx_entry, uintptr_t self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define item_compare_small_a(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a5) item_compare_small_a(((a0) == 0x1013e7aau ? 1u : (a0) == 0x1013e7adu ? 2u : (a0) == 0x1013e7b5u ? 3u : (a0) == 0x1013e7beu ? 4u : (a0) == 0x1013e7c5u ? 5u : (a0) == 0x1013e7cfu ? 6u : (a0) == 0x1013e7d3u ? 7u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
#endif
