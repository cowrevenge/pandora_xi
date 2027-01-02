/* script_value_less_10068ef0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t script_value_less(uint32_t pnx_entry, struct o_10068ef0_1 *self, struct o_100556e0_1 *arg1, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_10068ef0_1 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define script_value_less(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a7) script_value_less(((a0) == 0x10068efdu ? 1u : (a0) == 0x10068f00u ? 2u : (a0) == 0x10068f03u ? 3u : (a0) == 0x10068f0bu ? 4u : (a0) == 0x10068f2au ? 5u : (a0) == 0x10068f35u ? 6u : (a0) == 0x10068f3du ? 7u : (a0) == 0x10068f5eu ? 8u : 0u), (struct o_10068ef0_1 *)(uintptr_t)(a1), (struct o_100556e0_1 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_10068ef0_1 *)(uintptr_t)(a6), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
#endif
