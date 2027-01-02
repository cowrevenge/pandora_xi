/* net_global_state_routine_100d8ee0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t net_global_state_routine(uint32_t pnx_entry, void *self, struct o_100d8ee0_2 *arg1, struct o_1007fcc0_v751 *arg2, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define net_global_state_routine(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a8) net_global_state_routine(((a0) == 0x100d8ef3u ? 1u : (a0) == 0x100d8f02u ? 2u : (a0) == 0x100d8f0au ? 3u : (a0) == 0x100d8f14u ? 4u : (a0) == 0x100d8f3eu ? 5u : (a0) == 0x100d8f46u ? 6u : (a0) == 0x100d8f4du ? 7u : (a0) == 0x100d8f67u ? 8u : (a0) == 0x100d8f70u ? 9u : (a0) == 0x100d8f75u ? 10u : (a0) == 0x100d8f90u ? 11u : (a0) == 0x100d8f92u ? 12u : (a0) == 0x100d8f9fu ? 13u : 0u), (void *)(uintptr_t)(a1), (struct o_100d8ee0_2 *)(uintptr_t)(a2), (struct o_1007fcc0_v751 *)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
#endif
