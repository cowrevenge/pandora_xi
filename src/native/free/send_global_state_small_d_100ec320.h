/* send_global_state_small_d_100ec320 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t send_global_state_small_d(uint32_t pnx_entry, uint32_t arg3, uintptr_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define send_global_state_small_d(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) send_global_state_small_d(((a0) == 0x100ec32au ? 1u : (a0) == 0x100ec334u ? 2u : (a0) == 0x100ec345u ? 3u : 0u), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
#endif
