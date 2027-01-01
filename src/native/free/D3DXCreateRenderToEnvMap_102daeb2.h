/* D3DXCreateRenderToEnvMap_102daeb2 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t D3DXCreateRenderToEnvMap(void *self, uint32_t arg4, uint32_t arg5, struct o_10010020_4 *arg6, struct o_n18867 **arg1, uint32_t arg2, void *arg3, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DXCreateRenderToEnvMap(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a11) D3DXCreateRenderToEnvMap((void *)(uintptr_t)(a0), (a1), (a2), (struct o_10010020_4 *)(uintptr_t)(a3), (struct o_n18867 **)(uintptr_t)(a4), (a5), (void *)(uintptr_t)(a6), (a7), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a12)))
#endif
