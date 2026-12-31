/* YkBitmap_YkBitmap_Free_101c7220 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YkBitmap_YkBitmap_Free(struct o_1010c990_v323 *param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkBitmap_YkBitmap_Free(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) YkBitmap_YkBitmap_Free((struct o_1010c990_v323 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
#endif
