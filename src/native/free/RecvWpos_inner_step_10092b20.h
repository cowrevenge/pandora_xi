/* RecvWpos_inner_step_10092b20 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void RecvWpos_inner_step(uint32_t pnx_entry, struct o_10092b20_1 *self, uint32_t in_edi, uintptr_t in_esi, uintptr_t in_fswx, uint32_t machine_edi, uintptr_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define RecvWpos_inner_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a7) RecvWpos_inner_step(((a0) == 0x10092b30u ? 1u : (a0) == 0x10092b3au ? 2u : (a0) == 0x10092b3eu ? 3u : (a0) == 0x10092b42u ? 4u : (a0) == 0x10092b46u ? 5u : (a0) == 0x10092b4au ? 6u : (a0) == 0x10092b52u ? 7u : (a0) == 0x10092b7au ? 8u : (a0) == 0x10092b84u ? 9u : (a0) == 0x10092b93u ? 10u : (a0) == 0x10092b9du ? 11u : (a0) == 0x10092bb0u ? 12u : (a0) == 0x10092bbcu ? 13u : (a0) == 0x10092bccu ? 14u : (a0) == 0x10092bd8u ? 15u : (a0) == 0x10092beau ? 16u : (a0) == 0x10092bf6u ? 17u : (a0) == 0x10092c06u ? 18u : (a0) == 0x10092c12u ? 19u : 0u), (struct o_10092b20_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
#endif
