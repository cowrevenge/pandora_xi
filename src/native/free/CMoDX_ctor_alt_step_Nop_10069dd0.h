/* CMoDX_ctor_alt_step_Nop_10069dd0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CMoDX_ctor_alt_step_Nop(uint32_t pnx_entry, struct o_10069dd0_1 *self, struct o_10069dd0_2 *arg1, uintptr_t in_edx, uintptr_t in_esi, struct o_10069dd0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CMoDX_ctor_alt_step_Nop(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a6) CMoDX_ctor_alt_step_Nop(((a0) == 0x10069dedu ? 1u : (a0) == 0x10069df1u ? 2u : (a0) == 0x10069dfcu ? 3u : (a0) == 0x10069e01u ? 4u : (a0) == 0x10069e09u ? 5u : (a0) == 0x10069e0eu ? 6u : (a0) == 0x10069e15u ? 7u : (a0) == 0x10069e17u ? 8u : (a0) == 0x10069e1eu ? 9u : (a0) == 0x10069e24u ? 10u : (a0) == 0x10069e5au ? 11u : (a0) == 0x10069e7eu ? 12u : (a0) == 0x10069e85u ? 13u : 0u), (struct o_10069dd0_1 *)(uintptr_t)(a1), (struct o_10069dd0_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_10069dd0_1 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
#endif
