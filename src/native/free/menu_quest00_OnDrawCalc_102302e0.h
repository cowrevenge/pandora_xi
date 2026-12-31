/* menu_quest00_OnDrawCalc_102302e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t menu_quest00_OnDrawCalc(uint32_t pnx_entry, struct o_102302e0_1 *self, uintptr_t arg1, uint32_t in_edx, uint32_t in_esi, struct o_102302e0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define menu_quest00_OnDrawCalc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a6) menu_quest00_OnDrawCalc(((a0) == 0x102302f5u ? 1u : (a0) == 0x102302f8u ? 2u : (a0) == 0x10230303u ? 3u : (a0) == 0x1023030au ? 4u : 0u), (struct o_102302e0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (struct o_102302e0_1 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
#endif
