/* FsMemory_Constructor_101bc9e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FsMemory_Constructor(struct o_101bc9e0_0 *param_1, uint32_t param_2, uintptr_t in_df, struct o_1013b280_v1667 **in_ebx, uintptr_t in_edi, void *in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsMemory_Constructor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) FsMemory_Constructor((struct o_101bc9e0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (struct o_1013b280_v1667 **)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (void *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
#endif
