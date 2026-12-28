/* XiLiftActor_GetLiftMatrix_100c3c00 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t XiLiftActor_GetLiftMatrix(struct o_100c3c00_0 *param_1, struct x_YmKeyFrame *in_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiLiftActor_GetLiftMatrix(a0, a1, a2, a3) ((uint32_t)(uintptr_t)XiLiftActor_GetLiftMatrix((struct o_100c3c00_0 *)(uintptr_t)(a0), (struct x_YmKeyFrame *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
#endif
