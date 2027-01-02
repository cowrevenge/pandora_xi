/* FsSleeper_sleep_101b95d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t FsSleeper_sleep(uint32_t pnx_entry, struct o_1004e8d0_v14007 *self, uint32_t arg1, uintptr_t in_edx, uintptr_t in_esi, struct o_1004e8d0_v14007 *machine_esi, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsSleeper_sleep(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) FsSleeper_sleep(((a0) == 0x101b95e1u ? 1u : (a0) == 0x101b95e8u ? 2u : 0u), (struct o_1004e8d0_v14007 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_1004e8d0_v14007 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
#endif
