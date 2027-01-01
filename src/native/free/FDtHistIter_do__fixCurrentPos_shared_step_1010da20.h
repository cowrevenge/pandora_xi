/* FDtHistIter_do__fixCurrentPos_shared_step_1010da20 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t FDtHistIter_do__fixCurrentPos_shared_step(struct o_1010a420_v4 *self, struct o_1010da20_1 *arg1, struct o_1010da20_1 *arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FDtHistIter_do__fixCurrentPos_shared_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a7) FDtHistIter_do__fixCurrentPos_shared_step((struct o_1010a420_v4 *)(uintptr_t)(a0), (struct o_1010da20_1 *)(uintptr_t)(a1), (struct o_1010da20_1 *)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
#endif
