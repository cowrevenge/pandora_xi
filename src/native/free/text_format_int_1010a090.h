/* text_format_int_1010a090 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void text_format_int(uint32_t pnx_entry, struct o_10109160_4 *self, uintptr_t arg1, uintptr_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t machine_edi, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define text_format_int(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a8) text_format_int(((a0) == 0x1010a0a5u ? 1u : (a0) == 0x1010a0aau ? 2u : (a0) == 0x1010a0afu ? 3u : (a0) == 0x1010a0b4u ? 4u : (a0) == 0x1010a0b7u ? 5u : (a0) == 0x1010a0bdu ? 6u : (a0) == 0x1010a0bfu ? 7u : (a0) == 0x1010a0dau ? 8u : (a0) == 0x1010a0e4u ? 9u : (a0) == 0x1010a0eau ? 10u : (a0) == 0x1010a0eeu ? 11u : (a0) == 0x1010a0feu ? 12u : 0u), (struct o_10109160_4 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
#endif
