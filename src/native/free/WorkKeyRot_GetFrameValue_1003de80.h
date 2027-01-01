/* WorkKeyRot_GetFrameValue_1003de80 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t WorkKeyRot_GetFrameValue(uint32_t pnx_entry, struct o_1003de80_1 *self, uint32_t in_esi, uintptr_t in_fswx, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define WorkKeyRot_GetFrameValue(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a4) WorkKeyRot_GetFrameValue(((a0) == 0x1003de87u ? 1u : (a0) == 0x1003de91u ? 2u : (a0) == 0x1003dea7u ? 3u : (a0) == 0x1003dea9u ? 4u : (a0) == 0x1003debfu ? 5u : (a0) == 0x1003ded2u ? 6u : (a0) == 0x1003dee7u ? 7u : (a0) == 0x1003deedu ? 8u : (a0) == 0x1003defau ? 9u : (a0) == 0x1003df04u ? 10u : (a0) == 0x1003df0au ? 11u : 0u), (struct o_1003de80_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
#endif
