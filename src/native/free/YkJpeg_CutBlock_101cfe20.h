/* YkJpeg_CutBlock_101cfe20 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YkJpeg_CutBlock(uint32_t param_1, struct o_100013c0_t3 *param_2, struct o_100013c0_t3 *param_3, uint32_t param_4, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkJpeg_CutBlock(a0, a1, a2, a3, a4, a5, a6, a7) YkJpeg_CutBlock((a0), (struct o_100013c0_t3 *)(uintptr_t)(a1), (struct o_100013c0_t3 *)(uintptr_t)(a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
#endif
