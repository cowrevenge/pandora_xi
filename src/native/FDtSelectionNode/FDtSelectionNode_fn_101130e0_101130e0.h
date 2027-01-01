/* FDtSelectionNode_fn_101130e0_101130e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t FDtSelectionNode_fn_101130e0(uint32_t pnx_entry, struct o_101130e0_1 *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uintptr_t machine_edi, struct o_101130e0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FDtSelectionNode_fn_101130e0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a11) FDtSelectionNode_fn_101130e0(((a0) == 0x101130f7u ? 1u : (a0) == 0x10113102u ? 2u : (a0) == 0x1011310au ? 3u : (a0) == 0x1011310fu ? 4u : (a0) == 0x1011311bu ? 5u : (a0) == 0x10113133u ? 6u : (a0) == 0x1011313eu ? 7u : (a0) == 0x10113181u ? 8u : (a0) == 0x10113189u ? 9u : 0u), (struct o_101130e0_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8), (uintptr_t)(uintptr_t)(a9), (struct o_101130e0_1 *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16)))
#endif
