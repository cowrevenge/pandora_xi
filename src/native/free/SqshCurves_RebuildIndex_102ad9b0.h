/* SqshCurves_RebuildIndex_102ad9b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void SqshCurves_RebuildIndex(uint32_t pnx_entry, struct o_10299f00_v289 *self, struct o_102ad9b0_2 *arg1, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqshCurves_RebuildIndex(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a7) SqshCurves_RebuildIndex(((a0) == 0x102ad9c0u ? 1u : (a0) == 0x102ad9cau ? 2u : (a0) == 0x102ad9cfu ? 3u : (a0) == 0x102ad9d5u ? 4u : (a0) == 0x102ad9d7u ? 5u : (a0) == 0x102ad9ddu ? 6u : (a0) == 0x102ad9e4u ? 7u : (a0) == 0x102ad9f7u ? 8u : (a0) == 0x102ada15u ? 9u : (a0) == 0x102ada20u ? 10u : (a0) == 0x102ada49u ? 11u : 0u), (struct o_10299f00_v289 *)(uintptr_t)(a1), (struct o_102ad9b0_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
#endif
