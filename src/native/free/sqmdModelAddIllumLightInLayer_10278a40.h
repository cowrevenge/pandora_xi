/* sqmdModelAddIllumLightInLayer_10278a40 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t sqmdModelAddIllumLightInLayer(void *self, uintptr_t arg4, uint32_t arg5, struct o_10278a40_3 *arg1, struct o_102789b0_3 *arg2, uint32_t arg3, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqmdModelAddIllumLightInLayer(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a7) sqmdModelAddIllumLightInLayer((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (struct o_10278a40_3 *)(uintptr_t)(a3), (struct o_102789b0_3 *)(uintptr_t)(a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
#endif
