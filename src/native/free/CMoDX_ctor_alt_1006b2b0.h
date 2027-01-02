/* CMoDX_ctor_alt_1006b2b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CMoDX_ctor_alt(uint32_t pnx_entry, uintptr_t self, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CMoDX_ctor_alt(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) CMoDX_ctor_alt(((a0) == 0x1006b2c2u ? 1u : (a0) == 0x1006b2cau ? 2u : (a0) == 0x1006b2ccu ? 3u : (a0) == 0x1006b2f0u ? 4u : (a0) == 0x1006b2feu ? 5u : (a0) == 0x1006b308u ? 6u : (a0) == 0x1006b33cu ? 7u : (a0) == 0x1006b342u ? 8u : (a0) == 0x1006b348u ? 9u : (a0) == 0x1006b35bu ? 10u : (a0) == 0x1006b369u ? 11u : (a0) == 0x1006b373u ? 12u : (a0) == 0x1006b38bu ? 13u : (a0) == 0x1006b3a0u ? 14u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
#endif
