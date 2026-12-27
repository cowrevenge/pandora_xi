/* CD3DXRenderToEnvMap_GetDesc_102e8bd4 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CD3DXRenderToEnvMap_GetDesc(struct o_102e8bd4_0 *param_1, struct o_10026de0_0 *param_2, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CD3DXRenderToEnvMap_GetDesc(a0, a1, a2) CD3DXRenderToEnvMap_GetDesc((struct o_102e8bd4_0 *)(uintptr_t)(a0), (struct o_10026de0_0 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
#endif
