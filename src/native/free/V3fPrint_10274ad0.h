/* V3fPrint_10274ad0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void V3fPrint(uint32_t pnx_entry, void *self, struct o_10274ad0_2 *arg1, uintptr_t arg3, uintptr_t in_eax, uint32_t in_edx, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define V3fPrint(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a7) V3fPrint(((a0) == 0x10274adau ? 1u : (a0) == 0x10274afeu ? 2u : 0u), (void *)(uintptr_t)(a1), (struct o_10274ad0_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
#endif
