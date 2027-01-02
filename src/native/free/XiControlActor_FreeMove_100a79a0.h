/* XiControlActor_FreeMove_100a79a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t XiControlActor_FreeMove(uint32_t pnx_entry, struct o_100a79a0_1 *self, uintptr_t arg1, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, struct o_100a79a0_1 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiControlActor_FreeMove(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a9) XiControlActor_FreeMove(((a0) == 0x100a7a0bu ? 1u : (a0) == 0x100a7a1eu ? 2u : (a0) == 0x100a7a35u ? 3u : (a0) == 0x100a7a50u ? 4u : (a0) == 0x100a7a94u ? 5u : (a0) == 0x100a7aa5u ? 6u : (a0) == 0x100a7aaeu ? 7u : (a0) == 0x100a7aceu ? 8u : (a0) == 0x100a7b52u ? 9u : (a0) == 0x100a7b60u ? 10u : 0u), (struct o_100a79a0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a7), (struct o_100a79a0_1 *)(uintptr_t)(a8), (a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
#endif
