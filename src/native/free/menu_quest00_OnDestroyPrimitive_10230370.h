/* menu_quest00_OnDestroyPrimitive_10230370 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t menu_quest00_OnDestroyPrimitive(uint32_t pnx_entry, struct o_10230370_1 *self, uint32_t in_eax, uintptr_t in_edx, uint32_t in_esi, struct o_10230370_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define menu_quest00_OnDestroyPrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a6) menu_quest00_OnDestroyPrimitive(((a0) == 0x10230379u ? 1u : (a0) == 0x1023037eu ? 2u : (a0) == 0x1023038du ? 3u : 0u), (struct o_10230370_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (struct o_10230370_1 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
#endif
