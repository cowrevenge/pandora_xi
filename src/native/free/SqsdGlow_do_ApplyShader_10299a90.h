/* SqsdGlow_do_ApplyShader_10299a90 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void SqsdGlow_do_ApplyShader(uint32_t pnx_entry, struct o_10288e80_v401 *arg1, struct o_10288e80_v346 **arg2, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqsdGlow_do_ApplyShader(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) SqsdGlow_do_ApplyShader(((a0) == 0x10299aa2u ? 1u : (a0) == 0x10299aa9u ? 2u : (a0) == 0x10299ab3u ? 3u : (a0) == 0x10299abdu ? 4u : (a0) == 0x10299ac2u ? 5u : (a0) == 0x10299ac9u ? 6u : (a0) == 0x10299accu ? 7u : 0u), (struct o_10288e80_v401 *)(uintptr_t)(a1), (struct o_10288e80_v346 **)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
#endif
