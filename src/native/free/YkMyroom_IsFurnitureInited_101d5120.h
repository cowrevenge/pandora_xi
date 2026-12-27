/* YkMyroom_IsFurnitureInited_101d5120 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YkMyroom_IsFurnitureInited(uintptr_t param_1, struct o_101d5120_4 **in_ebp, uint32_t in_ebx, uint32_t in_edi, struct o_101d5120_4 *in_esi, uint32_t in_fswx, uint32_t in_zf, uint32_t *out_eax, uint32_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkMyroom_IsFurnitureInited(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) YkMyroom_IsFurnitureInited((uintptr_t)(uintptr_t)(a0), (struct o_101d5120_4 **)(uintptr_t)(a1), (a2), (a3), (struct o_101d5120_4 *)(uintptr_t)(a4), (a5), (a6), (a8), (a9))
#endif
