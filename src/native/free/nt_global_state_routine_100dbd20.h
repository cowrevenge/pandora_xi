/* nt_global_state_routine_100dbd20 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t nt_global_state_routine(uint32_t pnx_entry, uint32_t arg2, uint32_t arg3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define nt_global_state_routine(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) nt_global_state_routine(((a0) == 0x100dbd29u ? 1u : (a0) == 0x100dbd2cu ? 2u : (a0) == 0x100dbd3cu ? 3u : (a0) == 0x100dbd3fu ? 4u : (a0) == 0x100dbd85u ? 5u : (a0) == 0x100dbd88u ? 6u : 0u), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
#endif
