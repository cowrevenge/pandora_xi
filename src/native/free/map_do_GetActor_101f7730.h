/* map_do_GetActor_101f7730 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t map_do_GetActor(uint32_t pnx_entry, struct o_1002d9a0_2 *arg1, uint32_t in_edx, uint32_t in_esi, struct o_10014390_v526 **machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define map_do_GetActor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) map_do_GetActor(((a0) == 0x101f773du ? 1u : (a0) == 0x101f7744u ? 2u : (a0) == 0x101f7754u ? 3u : (a0) == 0x101f775bu ? 4u : (a0) == 0x101f77ccu ? 5u : (a0) == 0x101f77ddu ? 6u : (a0) == 0x101f77e5u ? 7u : (a0) == 0x101f77edu ? 8u : (a0) == 0x101f77f4u ? 9u : (a0) == 0x101f7800u ? 10u : (a0) == 0x101f7807u ? 11u : 0u), (struct o_1002d9a0_2 *)(uintptr_t)(a1), (a2), (a3), (struct o_10014390_v526 **)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
#endif
