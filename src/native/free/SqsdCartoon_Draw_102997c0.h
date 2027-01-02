/* SqsdCartoon_Draw_102997c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void SqsdCartoon_Draw(uint32_t pnx_entry, struct o_102997c0_1 *arg1, struct o_10288e80_v346 **arg2, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqsdCartoon_Draw(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a6) SqsdCartoon_Draw(((a0) == 0x102997d1u ? 1u : (a0) == 0x102997d9u ? 2u : (a0) == 0x102997e2u ? 3u : (a0) == 0x102997e6u ? 4u : (a0) == 0x102997efu ? 5u : (a0) == 0x102997f8u ? 6u : (a0) == 0x10299804u ? 7u : (a0) == 0x1029980eu ? 8u : (a0) == 0x10299815u ? 9u : (a0) == 0x1029981fu ? 10u : (a0) == 0x10299828u ? 11u : (a0) == 0x10299834u ? 12u : (a0) == 0x1029983eu ? 13u : (a0) == 0x10299845u ? 14u : (a0) == 0x1029984fu ? 15u : 0u), (struct o_102997c0_1 *)(uintptr_t)(a1), (struct o_10288e80_v346 **)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
#endif
