/* CMoD3bElem_RebuildBlendWeights_1003fbb0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CMoD3bElem_RebuildBlendWeights(uint32_t pnx_entry, uintptr_t self, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uintptr_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CMoD3bElem_RebuildBlendWeights(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) ((uint32_t)(uintptr_t)(XI_SP(a13) CMoD3bElem_RebuildBlendWeights(((a0) == 0x1003fbbdu ? 1u : (a0) == 0x1003fbc1u ? 2u : (a0) == 0x1003fbc3u ? 3u : (a0) == 0x1003fbcdu ? 4u : (a0) == 0x1003fbdfu ? 5u : (a0) == 0x1003fbe9u ? 6u : (a0) == 0x1003fbedu ? 7u : (a0) == 0x1003fbf1u ? 8u : (a0) == 0x1003fbf3u ? 9u : (a0) == 0x1003fc2au ? 10u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (a14), (a15), (a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21))))
#endif
