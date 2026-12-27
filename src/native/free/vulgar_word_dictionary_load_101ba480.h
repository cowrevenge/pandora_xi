/* vulgar_word_dictionary_load_101ba480 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t vulgar_word_dictionary_load(uint32_t pnx_entry, struct o_101ba480_1 *self, uintptr_t in_df, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_101ba480_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define vulgar_word_dictionary_load(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a7) vulgar_word_dictionary_load(((a0) == 0x101ba48eu ? 1u : (a0) == 0x101ba494u ? 2u : (a0) == 0x101ba4adu ? 3u : (a0) == 0x101ba4b3u ? 4u : (a0) == 0x101ba4e1u ? 5u : (a0) == 0x101ba4eeu ? 6u : (a0) == 0x101ba504u ? 7u : (a0) == 0x101ba511u ? 8u : 0u), (struct o_101ba480_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_101ba480_1 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
#endif
