/* KaListBoxSubA_OnDrawCalc_10233cf0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t KaListBoxSubA_OnDrawCalc(uint32_t pnx_entry, struct o_10233cf0_1 *self, uintptr_t arg1, uint32_t in_eax, uintptr_t in_edx, uint32_t in_esi, struct o_10233cf0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KaListBoxSubA_OnDrawCalc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a7) KaListBoxSubA_OnDrawCalc(((a0) == 0x10233cfdu ? 1u : (a0) == 0x10233d0bu ? 2u : (a0) == 0x10233d19u ? 3u : (a0) == 0x10233d37u ? 4u : (a0) == 0x10233d40u ? 5u : (a0) == 0x10233d5du ? 6u : (a0) == 0x10233d6fu ? 7u : (a0) == 0x10233d73u ? 8u : (a0) == 0x10233d9bu ? 9u : (a0) == 0x10233dacu ? 10u : (a0) == 0x10233db1u ? 11u : (a0) == 0x10233dbbu ? 12u : 0u), (struct o_10233cf0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (struct o_10233cf0_1 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
#endif
