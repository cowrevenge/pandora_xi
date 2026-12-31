/* CXiMovie_ctor_alt_1021d880 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CXiMovie_ctor_alt(uint32_t pnx_entry, struct o_1021d880_1 *self, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_1021d880_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CXiMovie_ctor_alt(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a6) CXiMovie_ctor_alt(((a0) == 0x1021d893u ? 1u : (a0) == 0x1021d899u ? 2u : (a0) == 0x1021d8a0u ? 3u : (a0) == 0x1021d8a4u ? 4u : (a0) == 0x1021d8adu ? 5u : (a0) == 0x1021d8b4u ? 6u : (a0) == 0x1021d8b8u ? 7u : (a0) == 0x1021d8c1u ? 8u : (a0) == 0x1021d8c8u ? 9u : (a0) == 0x1021d8ccu ? 10u : (a0) == 0x1021d8d5u ? 11u : (a0) == 0x1021d8dcu ? 12u : (a0) == 0x1021d8e0u ? 13u : (a0) == 0x1021d8e9u ? 14u : (a0) == 0x1021d8f6u ? 15u : (a0) == 0x1021d8fcu ? 16u : (a0) == 0x1021d903u ? 17u : (a0) == 0x1021d909u ? 18u : (a0) == 0x1021d910u ? 19u : (a0) == 0x1021d916u ? 20u : (a0) == 0x1021d91du ? 21u : (a0) == 0x1021d923u ? 22u : 0u), (struct o_1021d880_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_1021d880_1 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
#endif
