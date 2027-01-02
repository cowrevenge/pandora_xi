/* CBaseRenderer_ScheduleSample_1025eeb0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CBaseRenderer_ScheduleSample(uint32_t pnx_entry, struct o_1025eeb0_1 *self, uintptr_t arg1, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, struct o_1025eeb0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CBaseRenderer_ScheduleSample(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a10) CBaseRenderer_ScheduleSample(((a0) == 0x1025eebeu ? 1u : (a0) == 0x1025eec5u ? 2u : (a0) == 0x1025eedbu ? 3u : (a0) == 0x1025eee4u ? 4u : (a0) == 0x1025eee6u ? 5u : (a0) == 0x1025eefcu ? 6u : 0u), (struct o_1025eeb0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (struct o_1025eeb0_1 *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
#endif
