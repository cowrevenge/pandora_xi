/* RecvBazarShop_101dcd80 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t RecvBazarShop(uint32_t pnx_entry, void *self, struct o_101dcd80_2 *arg3, uint32_t in_ebp, uintptr_t in_edx, uintptr_t in_esi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define RecvBazarShop(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a7) RecvBazarShop(((a0) == 0x101dcd95u ? 1u : (a0) == 0x101dcdc0u ? 2u : (a0) == 0x101dcdebu ? 3u : (a0) == 0x101dcdf5u ? 4u : (a0) == 0x101dcdfdu ? 5u : (a0) == 0x101dce06u ? 6u : (a0) == 0x101dce16u ? 7u : 0u), (void *)(uintptr_t)(a1), (struct o_101dcd80_2 *)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
#endif
