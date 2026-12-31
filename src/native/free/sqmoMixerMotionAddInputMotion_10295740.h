/* sqmoMixerMotionAddInputMotion_10295740 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void sqmoMixerMotionAddInputMotion(uint32_t pnx_entry, struct o_1027e1f0_v402 *arg1, struct o_1000b3f0_v38 *arg2, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_edi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqmoMixerMotionAddInputMotion(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a8) sqmoMixerMotionAddInputMotion(((a0) == 0x10295760u ? 1u : (a0) == 0x1029576du ? 2u : (a0) == 0x1029579au ? 3u : (a0) == 0x102957a1u ? 4u : (a0) == 0x102957b0u ? 5u : 0u), (struct o_1027e1f0_v402 *)(uintptr_t)(a1), (struct o_1000b3f0_v38 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
#endif
