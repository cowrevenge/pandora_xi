/* CD3DXRenderToEnvMap_BeginHemisphere_102e8ceb - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CD3DXRenderToEnvMap_BeginHemisphere(struct o_102e8ceb_0 *arg1, struct o_n22843 **arg2, struct o_1000b460_v72 **arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CD3DXRenderToEnvMap_BeginHemisphere(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a8) CD3DXRenderToEnvMap_BeginHemisphere((struct o_102e8ceb_0 *)(uintptr_t)(a0), (struct o_n22843 **)(uintptr_t)(a1), (struct o_1000b460_v72 **)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
#endif
