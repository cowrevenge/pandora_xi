/* CXiActor_Init_10081ba0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CXiActor_Init(uint32_t pnx_entry, struct o_10081ba0_1 *self, uint32_t in_ebx, uintptr_t in_edx, uintptr_t in_esi, struct o_10081ba0_1 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CXiActor_Init(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a6) CXiActor_Init(((a0) == 0x10081bf0u ? 1u : (a0) == 0x10081bf7u ? 2u : (a0) == 0x10081c01u ? 3u : (a0) == 0x10081c03u ? 4u : (a0) == 0x10081c0au ? 5u : (a0) == 0x10081c14u ? 6u : (a0) == 0x10081cd3u ? 7u : (a0) == 0x10081cdbu ? 8u : 0u), (struct o_10081ba0_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_10081ba0_1 *)(uintptr_t)(a5), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
#endif
