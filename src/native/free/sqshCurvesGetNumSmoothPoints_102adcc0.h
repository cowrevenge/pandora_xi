/* sqshCurvesGetNumSmoothPoints_102adcc0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t sqshCurvesGetNumSmoothPoints(uint32_t pnx_entry, void *self, struct o_102adcc0_2 *arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqshCurvesGetNumSmoothPoints(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a8) sqshCurvesGetNumSmoothPoints(((a0) == 0x102adccdu ? 1u : (a0) == 0x102adcd4u ? 2u : (a0) == 0x102adcdcu ? 3u : (a0) == 0x102adce1u ? 4u : (a0) == 0x102adcf7u ? 5u : (a0) == 0x102add0bu ? 6u : (a0) == 0x102add1au ? 7u : (a0) == 0x102add22u ? 8u : (a0) == 0x102add36u ? 9u : (a0) == 0x102add45u ? 10u : 0u), (void *)(uintptr_t)(a1), (struct o_102adcc0_2 *)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
#endif
