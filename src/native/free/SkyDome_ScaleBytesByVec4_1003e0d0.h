/* SkyDome_ScaleBytesByVec4_1003e0d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void SkyDome_ScaleBytesByVec4(struct o_1000c900_v111 *self, struct o_100013c0_t3 *arg1, uint32_t in_edx, uint32_t in_fswx, uintptr_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SkyDome_ScaleBytesByVec4(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) SkyDome_ScaleBytesByVec4((struct o_1000c900_v111 *)(uintptr_t)(a0), (struct o_100013c0_t3 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))
#endif
