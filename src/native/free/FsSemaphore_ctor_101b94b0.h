/* FsSemaphore_ctor_101b94b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
struct o_101a07e0_v58 *FsSemaphore_ctor(uint32_t pnx_entry, struct o_1001b4e0_0 *self, uint32_t arg1, uint32_t arg2, uintptr_t in_edx, uintptr_t in_esi, struct o_1001b4e0_0 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsSemaphore_ctor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a7) FsSemaphore_ctor(((a0) == 0x101b94d4u ? 1u : (a0) == 0x101b94dau ? 2u : 0u), (struct o_1001b4e0_0 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_1001b4e0_0 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
#endif
