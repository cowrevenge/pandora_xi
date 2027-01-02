/* FDtSelectionNode_AddSlot_10111a60 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t FDtSelectionNode_AddSlot(uint32_t pnx_entry, struct o_10111a60_1 *self, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, struct o_10111a60_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FDtSelectionNode_AddSlot(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a9) FDtSelectionNode_AddSlot(((a0) == 0x10111a7eu ? 1u : (a0) == 0x10111aa3u ? 2u : (a0) == 0x10111aa5u ? 3u : (a0) == 0x10111aaau ? 4u : (a0) == 0x10111ab3u ? 5u : (a0) == 0x10111ab7u ? 6u : (a0) == 0x10111ac5u ? 7u : (a0) == 0x10111ad7u ? 8u : (a0) == 0x10111ad9u ? 9u : (a0) == 0x10111aebu ? 10u : (a0) == 0x10111aeeu ? 11u : (a0) == 0x10111af5u ? 12u : (a0) == 0x10111af8u ? 13u : (a0) == 0x10111afcu ? 14u : 0u), (struct o_10111a60_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (struct o_10111a60_1 *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
#endif
