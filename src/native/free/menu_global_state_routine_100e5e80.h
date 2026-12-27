/* menu_global_state_routine_100e5e80 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t menu_global_state_routine(uint32_t pnx_entry, struct o_100e5e80_1 *arg3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t machine_eax, uint32_t machine_ebp, uint32_t machine_ebx, struct o_100e5e80_8 *machine_esi, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define menu_global_state_routine(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a12) menu_global_state_routine(((a0) == 0x100e5e8fu ? 1u : (a0) == 0x100e5e94u ? 2u : (a0) == 0x100e5e99u ? 3u : (a0) == 0x100e5ea1u ? 4u : (a0) == 0x100e5ea6u ? 5u : (a0) == 0x100e5eacu ? 6u : (a0) == 0x100e5eb4u ? 7u : (a0) == 0x100e5ebdu ? 8u : (a0) == 0x100e5ebfu ? 9u : (a0) == 0x100e5ec4u ? 10u : (a0) == 0x100e5ecdu ? 11u : (a0) == 0x100e5ed3u ? 12u : (a0) == 0x100e5ee0u ? 13u : (a0) == 0x100e5ee2u ? 14u : 0u), (struct o_100e5e80_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (struct o_100e5e80_8 *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
#endif
