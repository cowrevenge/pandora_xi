/* CMoResource_ReleaseChain_10071ec0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CMoResource_ReleaseChain(uint32_t pnx_entry, struct o_10071ec0_1 *self, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_10071ec0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CMoResource_ReleaseChain(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a6) CMoResource_ReleaseChain(((a0) == 0x10071ec9u ? 1u : (a0) == 0x10071edcu ? 2u : (a0) == 0x10071eefu ? 3u : (a0) == 0x10071ef6u ? 4u : (a0) == 0x10071efau ? 5u : (a0) == 0x10071efcu ? 6u : (a0) == 0x10071f00u ? 7u : (a0) == 0x10071f06u ? 8u : (a0) == 0x10071f0au ? 9u : (a0) == 0x10071f0eu ? 10u : (a0) == 0x10071f10u ? 11u : (a0) == 0x10071f14u ? 12u : (a0) == 0x10071f2cu ? 13u : (a0) == 0x10071f30u ? 14u : (a0) == 0x10071f32u ? 15u : (a0) == 0x10071f36u ? 16u : (a0) == 0x10071f3au ? 17u : (a0) == 0x10071f40u ? 18u : (a0) == 0x10071f44u ? 19u : 0u), (struct o_10071ec0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_10071ec0_1 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
#endif
