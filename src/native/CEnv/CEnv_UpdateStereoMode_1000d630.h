/* CEnv_UpdateStereoMode_1000d630 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CEnv_UpdateStereoMode(struct x_CEnv *param_1, uint32_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CEnv_UpdateStereoMode(a0, a1) CEnv_UpdateStereoMode((struct x_CEnv *)(uintptr_t)(a0), (a1))
#endif
