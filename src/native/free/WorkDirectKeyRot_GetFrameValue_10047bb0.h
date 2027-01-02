/* WorkDirectKeyRot_GetFrameValue_10047bb0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t WorkDirectKeyRot_GetFrameValue(uint32_t pnx_entry, struct o_1003df10_1 *self, struct o_1003de80_9 *in_eax, uintptr_t in_edx, uintptr_t in_fswx, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define WorkDirectKeyRot_GetFrameValue(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a5) WorkDirectKeyRot_GetFrameValue(((a0) == 0x10047bb6u ? 1u : (a0) == 0x10047bc0u ? 2u : (a0) == 0x10047bccu ? 3u : (a0) == 0x10047bceu ? 4u : (a0) == 0x10047bdau ? 5u : (a0) == 0x10047bedu ? 6u : (a0) == 0x10047c02u ? 7u : (a0) == 0x10047c08u ? 8u : (a0) == 0x10047c15u ? 9u : (a0) == 0x10047c1eu ? 10u : (a0) == 0x10047c24u ? 11u : 0u), (struct o_1003df10_1 *)(uintptr_t)(a1), (struct o_1003de80_9 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
#endif
