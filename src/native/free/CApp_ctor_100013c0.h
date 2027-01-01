/* CApp_ctor_100013c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CApp_ctor(uint32_t pnx_entry, struct o_100013c0_1 *self, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t machine_edi, struct o_100013c0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CApp_ctor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a8) CApp_ctor(((a0) == 0x100013e1u ? 1u : (a0) == 0x100013edu ? 2u : (a0) == 0x100013f7u ? 3u : (a0) == 0x10001401u ? 4u : (a0) == 0x10001406u ? 5u : (a0) == 0x10001411u ? 6u : (a0) == 0x10001427u ? 7u : (a0) == 0x1000142fu ? 8u : (a0) == 0x1000143bu ? 9u : (a0) == 0x10001442u ? 10u : (a0) == 0x1000144eu ? 11u : (a0) == 0x10001455u ? 12u : (a0) == 0x10001461u ? 13u : (a0) == 0x1000146bu ? 14u : (a0) == 0x10001478u ? 15u : (a0) == 0x10001481u ? 16u : (a0) == 0x10001488u ? 17u : (a0) == 0x10001490u ? 18u : (a0) == 0x10001499u ? 19u : 0u), (struct o_100013c0_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (struct o_100013c0_1 *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
#endif
