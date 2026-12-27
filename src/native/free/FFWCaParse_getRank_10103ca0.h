/* FFWCaParse_getRank_10103ca0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t FFWCaParse_getRank(uint32_t pnx_entry, uint32_t arg4, uint16_t *arg1, uint8_t *arg2, uintptr_t arg3, uintptr_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_esi, uint32_t in_zf, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FFWCaParse_getRank(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) FFWCaParse_getRank(((a0) == 0x10103cb0u ? 1u : (a0) == 0x10103cb9u ? 2u : (a0) == 0x10103cbeu ? 3u : (a0) == 0x10103cc0u ? 4u : (a0) == 0x10103cceu ? 5u : (a0) == 0x10103cdcu ? 6u : (a0) == 0x10103ce0u ? 7u : (a0) == 0x10103ce5u ? 8u : (a0) == 0x10103cf3u ? 9u : (a0) == 0x10103d05u ? 10u : (a0) == 0x10103d0au ? 11u : (a0) == 0x10103d0cu ? 12u : (a0) == 0x10103d1au ? 13u : (a0) == 0x10103d28u ? 14u : (a0) == 0x10103d2cu ? 15u : (a0) == 0x10103d31u ? 16u : (a0) == 0x10103d3cu ? 17u : (a0) == 0x10103d4au ? 18u : (a0) == 0x10103d58u ? 19u : (a0) == 0x10103d5cu ? 20u : (a0) == 0x10103d61u ? 21u : (a0) == 0x10103d67u ? 22u : (a0) == 0x10103d72u ? 23u : (a0) == 0x10103d7eu ? 24u : 0u), (a1), (uint16_t *)(uintptr_t)(a2), (uint8_t *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))
#endif
