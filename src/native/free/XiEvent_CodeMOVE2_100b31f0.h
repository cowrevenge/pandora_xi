/* XiEvent_CodeMOVE2_100b31f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiEvent_CodeMOVE2(uint32_t pnx_entry, struct o_100b31f0_1 *self, uintptr_t in_esi, uintptr_t in_fswx, struct o_100b31f0_1 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiEvent_CodeMOVE2(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a5) XiEvent_CodeMOVE2(((a0) == 0x100b3213u ? 1u : (a0) == 0x100b321au ? 2u : (a0) == 0x100b3298u ? 3u : (a0) == 0x100b32c8u ? 4u : (a0) == 0x100b33a1u ? 5u : (a0) == 0x100b33fdu ? 6u : (a0) == 0x100b3428u ? 7u : (a0) == 0x100b34b7u ? 8u : 0u), (struct o_100b31f0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct o_100b31f0_1 *)(uintptr_t)(a4), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
#endif
