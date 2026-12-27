/* FsWordCompletion_SetupActive_101bb740 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FsWordCompletion_SetupActive(struct o_101bb740_0 *param_1, uint32_t in_ebp, uint32_t in_ebx, struct o_101bb740_3 *in_ecx, struct o_10155ea0_1 *in_edi, struct o_101bb740_5 *in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsWordCompletion_SetupActive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) FsWordCompletion_SetupActive((struct o_101bb740_0 *)(uintptr_t)(a0), (a1), (a2), (struct o_101bb740_3 *)(uintptr_t)(a3), (struct o_10155ea0_1 *)(uintptr_t)(a4), (struct o_101bb740_5 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))
#endif
