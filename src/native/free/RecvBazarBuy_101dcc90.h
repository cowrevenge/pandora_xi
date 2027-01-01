/* RecvBazarBuy_101dcc90 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t RecvBazarBuy(uint32_t pnx_entry, struct o_101dcc90_1 *arg3, uint32_t in_ebp, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define RecvBazarBuy(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) RecvBazarBuy(((a0) == 0x101dcc9fu ? 1u : (a0) == 0x101dccadu ? 2u : (a0) == 0x101dcce4u ? 3u : (a0) == 0x101dccf1u ? 4u : 0u), (struct o_101dcc90_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
#endif
