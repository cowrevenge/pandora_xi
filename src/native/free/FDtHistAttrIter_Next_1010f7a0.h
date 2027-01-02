/* FDtHistAttrIter_Next_1010f7a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t FDtHistAttrIter_Next(uint32_t pnx_entry, uintptr_t self, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_ecx, struct o_10002760_0 *in_edi, uintptr_t in_edx, struct o_10001520_v178 *in_esi, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FDtHistAttrIter_Next(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) FDtHistAttrIter_Next(((a0) == 0x1010f7b0u ? 1u : (a0) == 0x1010f7b7u ? 2u : (a0) == 0x1010f7c1u ? 3u : (a0) == 0x1010f7c8u ? 4u : (a0) == 0x1010f7cbu ? 5u : (a0) == 0x1010f7d1u ? 6u : (a0) == 0x1010f7d8u ? 7u : (a0) == 0x1010f7e1u ? 8u : (a0) == 0x1010f7e9u ? 9u : (a0) == 0x1010f7efu ? 10u : (a0) == 0x1010f7fbu ? 11u : (a0) == 0x1010f807u ? 12u : (a0) == 0x1010f80eu ? 13u : (a0) == 0x1010f82du ? 14u : (a0) == 0x1010f836u ? 15u : (a0) == 0x1010f83fu ? 16u : (a0) == 0x1010f84au ? 17u : (a0) == 0x1010f859u ? 18u : (a0) == 0x1010f860u ? 19u : (a0) == 0x1010f86bu ? 20u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_10002760_0 *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct o_10001520_v178 *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))
#endif
