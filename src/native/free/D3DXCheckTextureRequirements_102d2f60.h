/* D3DXCheckTextureRequirements_102d2f60 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void D3DXCheckTextureRequirements(uintptr_t param_1, struct o_10002760_0 *param_2, struct o_10002760_0 *param_3, struct o_10002760_0 *param_4, uintptr_t param_5, struct o_10002760_0 *param_6, uintptr_t param_7, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DXCheckTextureRequirements(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a11) D3DXCheckTextureRequirements((uintptr_t)(uintptr_t)(a0), (struct o_10002760_0 *)(uintptr_t)(a1), (struct o_10002760_0 *)(uintptr_t)(a2), (struct o_10002760_0 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_10002760_0 *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
#endif
