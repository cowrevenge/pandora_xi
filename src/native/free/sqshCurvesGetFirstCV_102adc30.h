/* sqshCurvesGetFirstCV_102adc30 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t sqshCurvesGetFirstCV(uint32_t pnx_entry, void *self, struct o_102adc30_2 *arg1, uint32_t arg2, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqshCurvesGetFirstCV(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a8) sqshCurvesGetFirstCV(((a0) == 0x102adc3du ? 1u : (a0) == 0x102adc44u ? 2u : (a0) == 0x102adc4cu ? 3u : (a0) == 0x102adc51u ? 4u : (a0) == 0x102adc57u ? 5u : (a0) == 0x102adc5au ? 6u : (a0) == 0x102adc64u ? 7u : (a0) == 0x102adc67u ? 8u : (a0) == 0x102adc7bu ? 9u : (a0) == 0x102adc8au ? 10u : (a0) == 0x102adc92u ? 11u : (a0) == 0x102adca6u ? 12u : (a0) == 0x102adcb5u ? 13u : (a0) == 0x102adcbau ? 14u : 0u), (void *)(uintptr_t)(a1), (struct o_102adc30_2 *)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
#endif
