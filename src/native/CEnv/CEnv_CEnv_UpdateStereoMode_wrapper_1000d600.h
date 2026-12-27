/* CEnv_CEnv_UpdateStereoMode_wrapper_1000d600 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CEnv_CEnv_UpdateStereoMode_wrapper(struct o_1000d600_0 *param_1, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CEnv_CEnv_UpdateStereoMode_wrapper(a0, a1, a2) CEnv_CEnv_UpdateStereoMode_wrapper((struct o_1000d600_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
#endif
