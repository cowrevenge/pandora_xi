/* FDtHist_free_head_node_1010e370 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t FDtHist_free_head_node(uint32_t pnx_entry, struct o_1010e370_1 *self, uint32_t arg1, uintptr_t in_eax, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, void *machine_edi, struct o_1010e370_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FDtHist_free_head_node(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a9) FDtHist_free_head_node(((a0) == 0x1010e37au ? 1u : (a0) == 0x1010e38bu ? 2u : (a0) == 0x1010e398u ? 3u : (a0) == 0x1010e39fu ? 4u : (a0) == 0x1010e3a6u ? 5u : (a0) == 0x1010e3afu ? 6u : 0u), (struct o_1010e370_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (void *)(uintptr_t)(a7), (struct o_1010e370_1 *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
#endif
