/* D3DX_make_funny_pointers_103029bc - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t D3DX_make_funny_pointers(uint32_t pnx_entry, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_ecx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, struct o_103029bc_7 *machine_edi, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DX_make_funny_pointers(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)D3DX_make_funny_pointers(((a0) == 0x103029e9u ? 1u : (a0) == 0x103029f8u ? 2u : (a0) == 0x103029fbu ? 3u : (a0) == 0x10302a32u ? 4u : (a0) == 0x10302a42u ? 5u : (a0) == 0x10302a55u ? 6u : (a0) == 0x10302a5bu ? 7u : (a0) == 0x10302a62u ? 8u : (a0) == 0x10302a94u ? 9u : (a0) == 0x10302ab6u ? 10u : (a0) == 0x10302abau ? 11u : (a0) == 0x10302ac8u ? 12u : (a0) == 0x10302ad2u ? 13u : (a0) == 0x10302ae9u ? 14u : (a0) == 0x10302aeau ? 15u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (struct o_103029bc_7 *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
#endif
