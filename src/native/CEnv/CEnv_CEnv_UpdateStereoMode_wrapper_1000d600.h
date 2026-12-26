/* CEnv_CEnv_UpdateStereoMode_wrapper_1000d600 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CEnv_CEnv_UpdateStereoMode_wrapper(struct x_CEnv *param_1, struct x_CEnv **out_eax, uint32_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CEnv_CEnv_UpdateStereoMode_wrapper(a0, a1, a2) CEnv_CEnv_UpdateStereoMode_wrapper((struct x_CEnv *)(uintptr_t)(a0), (struct x_CEnv **)(uintptr_t)(a1), (a2))
#endif
