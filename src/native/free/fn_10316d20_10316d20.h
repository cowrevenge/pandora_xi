/* fn_10316d20_10316d20 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void fn_10316d20(uint32_t pnx_entry, uint8_t *arg1, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define fn_10316d20(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a7) fn_10316d20(((a0) == 0x10316d2bu ? 1u : (a0) == 0x10316d34u ? 2u : (a0) == 0x10316d39u ? 3u : (a0) == 0x10316d3fu ? 4u : (a0) == 0x10316d47u ? 5u : (a0) == 0x10316d53u ? 6u : (a0) == 0x10316d56u ? 7u : (a0) == 0x10316d5bu ? 8u : (a0) == 0x10316d60u ? 9u : (a0) == 0x10316d65u ? 10u : (a0) == 0x10316d6fu ? 11u : (a0) == 0x10316d74u ? 12u : (a0) == 0x10316d78u ? 13u : (a0) == 0x10316d7du ? 14u : (a0) == 0x10316d8au ? 15u : (a0) == 0x10316d92u ? 16u : (a0) == 0x10316d9fu ? 17u : (a0) == 0x10316da5u ? 18u : 0u), (uint8_t *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
#endif
