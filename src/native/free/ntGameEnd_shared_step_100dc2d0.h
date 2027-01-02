/* ntGameEnd_shared_step_100dc2d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t ntGameEnd_shared_step(uint32_t pnx_entry, uintptr_t in_eax, uint32_t in_ebp, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t machine_ebp, struct o_10057fb0_v29323 *machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define ntGameEnd_shared_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a9) ntGameEnd_shared_step(((a0) == 0x100dc2dau ? 1u : (a0) == 0x100dc2ddu ? 2u : (a0) == 0x100dc2f1u ? 3u : (a0) == 0x100dc2f6u ? 4u : (a0) == 0x100dc2fau ? 5u : (a0) == 0x100dc302u ? 6u : (a0) == 0x100dc31bu ? 7u : (a0) == 0x100dc32au ? 8u : (a0) == 0x100dc333u ? 9u : (a0) == 0x100dc338u ? 10u : (a0) == 0x100dc344u ? 11u : (a0) == 0x100dc346u ? 12u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (struct o_10057fb0_v29323 *)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
#endif
