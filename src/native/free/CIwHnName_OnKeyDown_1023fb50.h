/* CIwHnName_OnKeyDown_1023fb50 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CIwHnName_OnKeyDown(uint32_t pnx_entry, struct o_1023fb50_1 *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, struct o_1023fb50_1 *machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CIwHnName_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a10) CIwHnName_OnKeyDown(((a0) == 0x1023fb5au ? 1u : (a0) == 0x1023fb6cu ? 2u : (a0) == 0x1023fb73u ? 3u : (a0) == 0x1023fb7cu ? 4u : (a0) == 0x1023fb87u ? 5u : (a0) == 0x1023fb96u ? 6u : (a0) == 0x1023fba0u ? 7u : (a0) == 0x1023fbadu ? 8u : (a0) == 0x1023fbb4u ? 9u : (a0) == 0x1023fbd2u ? 10u : 0u), (struct o_1023fb50_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (struct o_1023fb50_1 *)(uintptr_t)(a8), (a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
#endif
