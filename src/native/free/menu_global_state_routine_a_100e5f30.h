/* menu_global_state_routine_a_100e5f30 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t menu_global_state_routine_a(uint32_t pnx_entry, uintptr_t self, struct o_100e5f30_2 *arg3, uint32_t in_eax, uint32_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_eax, struct o_10065250_v108 *machine_edi, uint32_t machine_esi, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define menu_global_state_routine_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a11) menu_global_state_routine_a(((a0) == 0x100e5f3fu ? 1u : (a0) == 0x100e5f48u ? 2u : (a0) == 0x100e5f4cu ? 3u : (a0) == 0x100e5f5au ? 4u : (a0) == 0x100e5f67u ? 5u : (a0) == 0x100e5f68u ? 6u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_100e5f30_2 *)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (struct o_10065250_v108 *)(uintptr_t)(a9), (a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16)))
#endif
