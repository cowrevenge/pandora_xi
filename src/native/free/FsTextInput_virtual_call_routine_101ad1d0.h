/* FsTextInput_virtual_call_routine_101ad1d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t FsTextInput_virtual_call_routine(uint32_t pnx_entry, uint32_t arg1, struct o_100083d0_v160 **arg2, uint32_t arg3, uint32_t in_esi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsTextInput_virtual_call_routine(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) FsTextInput_virtual_call_routine(((a0) == 0x101ad1e2u ? 1u : (a0) == 0x101ad1e7u ? 2u : (a0) == 0x101ad1e8u ? 3u : (a0) == 0x101ad1f0u ? 4u : 0u), (a1), (struct o_100083d0_v160 **)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
#endif
