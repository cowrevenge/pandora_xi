/* SqQuatMul_RotateVec_1027b0a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void SqQuatMul_RotateVec(uint32_t pnx_entry, uintptr_t in_edx, uintptr_t in_esi, struct o_100be760_v3108 *machine_esi, struct o_1004e360_1 *arg_0x4, struct o_100be760_v3108 *arg_0x8, struct o_1004e360_1 *arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqQuatMul_RotateVec(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a4) SqQuatMul_RotateVec(((a0) == 0x1027b0b3u ? 1u : (a0) == 0x1027b0bdu ? 2u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_100be760_v3108 *)(uintptr_t)(a3), (struct o_1004e360_1 *)(uintptr_t)(a5), (struct o_100be760_v3108 *)(uintptr_t)(a6), (struct o_1004e360_1 *)(uintptr_t)(a7), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
#endif
