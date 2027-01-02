/* SqMatrixConnect_Advance_1027e4b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void SqMatrixConnect_Advance(uint32_t pnx_entry, void *self, struct o_1027e4b0_2 *arg1, uintptr_t arg2, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqMatrixConnect_Advance(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a8) SqMatrixConnect_Advance(((a0) == 0x1027e4c7u ? 1u : (a0) == 0x1027e4dbu ? 2u : (a0) == 0x1027e4fau ? 3u : (a0) == 0x1027e51au ? 4u : (a0) == 0x1027e524u ? 5u : (a0) == 0x1027e540u ? 6u : (a0) == 0x1027e559u ? 7u : (a0) == 0x1027e563u ? 8u : (a0) == 0x1027e574u ? 9u : 0u), (void *)(uintptr_t)(a1), (struct o_1027e4b0_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16)))
#endif
