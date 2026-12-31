/* XiControlActor_fn_100a91a0_100a91a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiControlActor_fn_100a91a0(uint32_t pnx_entry, struct o_100a91a0_1 *self, uintptr_t in_eax, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_100a91a0_1 *machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiControlActor_fn_100a91a0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a8) XiControlActor_fn_100a91a0(((a0) == 0x100a91abu ? 1u : (a0) == 0x100a91b4u ? 2u : (a0) == 0x100a91bbu ? 3u : (a0) == 0x100a91bdu ? 4u : (a0) == 0x100a91c4u ? 5u : (a0) == 0x100a91cdu ? 6u : (a0) == 0x100a91d1u ? 7u : (a0) == 0x100a91d5u ? 8u : (a0) == 0x100a91dfu ? 9u : (a0) == 0x100a91e6u ? 10u : (a0) == 0x100a91e9u ? 11u : 0u), (struct o_100a91a0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_100a91a0_1 *)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
#endif
