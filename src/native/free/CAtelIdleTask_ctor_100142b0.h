/* CAtelIdleTask_ctor_100142b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CAtelIdleTask_ctor(uint32_t pnx_entry, uintptr_t in_edx, uint32_t in_esi, struct o_100142b0_3 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CAtelIdleTask_ctor(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a4) CAtelIdleTask_ctor(((a0) == 0x100142f2u ? 1u : (a0) == 0x1001431du ? 2u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (struct o_100142b0_3 *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
#endif
