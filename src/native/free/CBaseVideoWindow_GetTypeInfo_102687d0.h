/* CBaseVideoWindow_GetTypeInfo_102687d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CBaseVideoWindow_GetTypeInfo(uint32_t param_1, uint32_t param_2, void *param_3, struct o_10266bc0_v251 **param_4, uintptr_t in_ebp, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CBaseVideoWindow_GetTypeInfo(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a7) CBaseVideoWindow_GetTypeInfo((a0), (a1), (void *)(uintptr_t)(a2), (struct o_10266bc0_v251 **)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
#endif
