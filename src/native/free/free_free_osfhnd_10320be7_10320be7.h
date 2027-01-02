/* free_free_osfhnd_10320be7_10320be7 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t free_free_osfhnd_10320be7(uint32_t pnx_entry, uintptr_t arg1, uintptr_t in_eax, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define free_free_osfhnd_10320be7(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a6) free_free_osfhnd_10320be7(((a0) == 0x10320bf5u ? 1u : (a0) == 0x10320c16u ? 2u : (a0) == 0x10320c1bu ? 3u : (a0) == 0x10320c24u ? 4u : (a0) == 0x10320c2au ? 5u : (a0) == 0x10320c2du ? 6u : (a0) == 0x10320c30u ? 7u : (a0) == 0x10320c35u ? 8u : (a0) == 0x10320c3au ? 9u : (a0) == 0x10320c3du ? 10u : (a0) == 0x10320c43u ? 11u : (a0) == 0x10320c4du ? 12u : (a0) == 0x10320c63u ? 13u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
#endif
