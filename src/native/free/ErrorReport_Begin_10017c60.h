/* ErrorReport_Begin_10017c60 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void ErrorReport_Begin(uint32_t pnx_entry, struct o_10017c60_1 *self, uintptr_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edi, uintptr_t in_esi, struct o_10017c60_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define ErrorReport_Begin(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a8) ErrorReport_Begin(((a0) == 0x10017c92u ? 1u : (a0) == 0x10017ca4u ? 2u : (a0) == 0x10017cdbu ? 3u : (a0) == 0x10017cdfu ? 4u : (a0) == 0x10017cf5u ? 5u : (a0) == 0x10017cfdu ? 6u : (a0) == 0x10017d03u ? 7u : (a0) == 0x10017d07u ? 8u : (a0) == 0x10017d0eu ? 9u : (a0) == 0x10017d14u ? 10u : (a0) == 0x10017d17u ? 11u : 0u), (struct o_10017c60_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (struct o_10017c60_1 *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
#endif
