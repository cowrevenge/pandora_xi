/* getMOTDSigForLang_100a29f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t getMOTDSigForLang(uint32_t pnx_entry, struct o_100a29f0_1 *self, uintptr_t in_eax, uintptr_t in_esi, struct o_100a29f0_1 *machine_esi, uintptr_t *out_ecx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define getMOTDSigForLang(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) getMOTDSigForLang(((a0) == 0x100a29fau ? 1u : (a0) == 0x100a2a01u ? 2u : (a0) == 0x100a2a05u ? 3u : (a0) == 0x100a2a0cu ? 4u : (a0) == 0x100a2a15u ? 5u : 0u), (struct o_100a29f0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct o_100a29f0_1 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
#endif
