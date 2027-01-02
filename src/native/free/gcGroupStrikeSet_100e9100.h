/* gcGroupStrikeSet_100e9100 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t gcGroupStrikeSet(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, struct o_100e9100_8 *machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define gcGroupStrikeSet(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a10) gcGroupStrikeSet(((a0) == 0x100e910au ? 1u : (a0) == 0x100e911eu ? 2u : (a0) == 0x100e9122u ? 3u : (a0) == 0x100e912eu ? 4u : (a0) == 0x100e9132u ? 5u : (a0) == 0x100e9139u ? 6u : (a0) == 0x100e9184u ? 7u : (a0) == 0x100e9188u ? 8u : (a0) == 0x100e9190u ? 9u : (a0) == 0x100e91cdu ? 10u : (a0) == 0x100e91d1u ? 11u : (a0) == 0x100e91d7u ? 12u : 0u), (a1), (a2), (a3), (a4), (a5), (a6), (a7), (struct o_100e9100_8 *)(uintptr_t)(a8), (a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16)))
#endif
