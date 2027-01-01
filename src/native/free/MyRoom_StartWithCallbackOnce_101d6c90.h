/* MyRoom_StartWithCallbackOnce_101d6c90 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t MyRoom_StartWithCallbackOnce(uint32_t pnx_entry, struct o_101d6c90_1 *self, uintptr_t arg1, uintptr_t in_esi, struct o_101d6c90_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define MyRoom_StartWithCallbackOnce(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a5) MyRoom_StartWithCallbackOnce(((a0) == 0x101d6c9au ? 1u : (a0) == 0x101d6ca0u ? 2u : (a0) == 0x101d6ca7u ? 3u : (a0) == 0x101d6cb5u ? 4u : 0u), (struct o_101d6c90_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct o_101d6c90_1 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
#endif
